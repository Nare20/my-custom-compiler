#pragma once
#include <string>
#include <vector>
#include <memory>

struct Expr;
struct Stmt;
using ExprPtr = std::unique_ptr<Expr>;
using StmtPtr = std::unique_ptr<Stmt>;

struct NumberExpr { double value; };
struct StringExpr { std::string value; };
struct VarExpr    { std::string name; };
struct AssignExpr { std::string name; ExprPtr value; };
struct BinaryExpr { std::string op; ExprPtr left, right; };
struct UnaryExpr  { std::string op; ExprPtr operand; };
struct CallExpr   { std::string callee; std::vector<ExprPtr> args; };

struct Expr {
    enum class Kind { Number, String, Var, Assign, Binary, Unary, Call } kind;
    NumberExpr number;
    StringExpr string;
    VarExpr    var;
    AssignExpr assign;
    BinaryExpr binary;
    UnaryExpr  unary;
    CallExpr   call;
};

struct BlockStmt;

struct ExprStmt    { ExprPtr expr; };
struct VarDeclStmt { std::string name; ExprPtr init; };
struct ReturnStmt  { ExprPtr value; };
struct PrintStmt   { ExprPtr value; };
struct BlockStmt   { std::vector<StmtPtr> stmts; };

struct IfStmt {
    ExprPtr cond;
    std::unique_ptr<BlockStmt> thenBranch;
    std::unique_ptr<BlockStmt> elseBranch;
};
struct WhileStmt {
    ExprPtr cond;
    std::unique_ptr<BlockStmt> body;
};
struct FuncDecl {
    std::string name;
    std::vector<std::string> params;
    std::unique_ptr<BlockStmt> body;
};

struct Stmt {
    enum class Kind { Expr, VarDecl, Return, Print, Block, If, While, FuncDecl } kind;
    ExprStmt    expr;
    VarDeclStmt varDecl;
    ReturnStmt  ret;
    PrintStmt   print;
    BlockStmt   block;
    IfStmt      ifStmt;
    WhileStmt   whileStmt;
    FuncDecl    funcDecl;
};

struct Program {
    std::vector<StmtPtr> stmts;
};