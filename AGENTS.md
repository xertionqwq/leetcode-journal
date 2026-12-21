# AGENTS.md — leetcode-journal 仓库约定

> 面向在本仓库里工作的 AI agent（也写给未来的自己）。
> 只写「看代码看不出来」的约定；项目介绍见 README.md。

## 1. 项目定位

Hot 100 第二遍 / 第三遍的题解归档仓库，C++ 为主，由 VS Code 的
`labuladong-leetcode-helper` 插件驱动。

仓库里有 5 个语言模板目录（cpp / go / java / js / python），**目前只有 `cpp-template` 在用**。

## 2. 目录边界（最重要）

| 路径 | 规则 |
|---|---|
| `cpp-template/leetcode/editor/cn/` | **二刷归档，100 道，只读。禁止修改，也禁止把新题写进来** |
| `cpp-template/leetcode/editor/cn-r3/` | **三刷题解，新题一律写这里** |
| `cpp-template/leetcode/editor/common/` | 插件辅助文件（`ListNode.cpp` / `TreeNode.cpp`），不要改 |
| `cpp-template/doc/三刷计划书.md` | 三刷规划（给人看的）；规则变了要同步它 |
| `cpp-template/.lcpr_data/` | 插件的记忆曲线数据，已 gitignore |

追踪表 `Hot100二刷追踪.xlsx` 在 **OneDrive**，不在仓库里。

### 算法知识沉淀

- 题解、验证和学习进度由本仓库管理。通用算法知识统一维护在 `C:\Users\xertion\Desktop\vault\数据结构与算法\算法速查.md`。
- 完成一个知识点后，检查速查中是否已有相同内容。优先提炼判断依据、模板变种和易错点，避免复制整道题解。
- 补充前先阅读 Vault 中该目录的 `AGENTS.md`，说明插入位置、草稿和影响范围，用户确认后再局部修改。
- 保持单文件维护，不在本仓库复制正文，不回写 Grind Through 中的历史归档。

## 3. 技术约定

- **C++17**：`common/TreeNode.cpp` 用了 `std::optional`，降到 C++14 会编译失败
- 编译：`g++ -std=c++17 -O2`
- 文件由插件生成，**不要手改头部**：
  `@lc app=leetcode.cn id=N lang=cpp`、`@lcpr version=...`、`// @lc code=start` / `// @lc code=end`
- 新题必须落到 `cn-r3/`，靠 `cpp-template/.vscode/settings.json` 里的
  `labuladong-leetcode.filePath.cpp.folder = "leetcode/editor/${endpointType}-r3"`
  **注意**：VS Code 只读「工作区目录」内的 `.vscode`，所以要用 `cpp-template` 作为工作区打开，
  配置写在仓库根是无效的。

## 4. 编码习惯（沿用作者偏好，不要"纠正"）

- 递归优先写**普通成员函数**；`std::function` 只在确实需要捕获时才用
  —— 实测 `std::function` 递归约 **2.5 万层**爆栈，普通递归 ≥ **12 万**
- **不要修改入参**：链表题要复原指针，数组题用额外空间
- 省略 `const`、用 `&` 避免拷贝（作者有意为之）
- 注释用中文，讲清"为什么"和核心坑，不复述代码

## 5. 验证约定（本仓库最有价值的部分）

给解法做验证时，默认按这个套路：

1. **独立参考实现** —— 换个思路重写一遍，不是把原解法复制一份
2. **随机对拍** —— 几万组，值域/字母表要小，才能制造重复与边界
3. **边界用例** —— 空、单元素、全同、极端值、官方样例
4. **复杂度要实测** —— 用计数器/计时验证声明，不能只写 `O()`
5. **对照组** —— 想证明某个写法"必需"，就写个故意写错的版本对比失败率
6. **一句话总结思路** —— 正确解法验证后，给出一句话总结思路

产物放 `.dsh-verify/`（已 gitignore），**不要提交测试代码**。

## 6. 提交约定

- 分支：**只用 `main`**（单主干）。不 force push，不重写历史
- commit message：英文短句，如 `solve three problems`、`solve "xxx" and "yyy"`
- 历史里有 `slove` 拼写错误，**不要为此 rebase**

## 7. 禁止项

- ❌ 修改 `cpp-template/leetcode/editor/cn/` 里的任何题解
- ❌ 提交 `.lcpr_data` / `.vscode` / `*.json` / `build/`
- ❌ 改 `common/ListNode.cpp`、`common/TreeNode.cpp`
- ❌ 新建长期分支
- ❌ 把追踪表（xlsx）拷进仓库

## 8. 忽略规则备忘

- 根 `.gitignore`：`*.md`（例外 `!README.md`、`!cpp-template/doc/*.md`、`!AGENTS.md`）、
  `*.json`、`.vscode`、`.idea`、`.lcpr_data`、`build`、`.dsh-verify`
- `cpp-template/.gitignore`：另有 `*.md`（例外 `!doc/*.md`）—— **嵌套规则优先**，
  改忽略规则前先确认是哪一层在拦
