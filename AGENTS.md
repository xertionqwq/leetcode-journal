# AGENTS.md — leetcode-journal 仓库约定

> 面向在本仓库里工作的 AI agent（也写给未来的自己）。
> 只写「看代码看不出来」的约定；项目介绍见 README.md。

## 1. 项目定位

以知识点为主线练习 C++ 算法，交替学习新知识与复习旧知识。使用 VS Code 的
`labuladong-leetcode-helper` 插件生成题目文件，保留 Hot 100 二刷、三刷归档。

仓库里有 5 个语言模板目录（cpp / go / java / js / python），**目前只有 `cpp-template` 在用**。

## 2. 目录边界（最重要）

| 路径 | 规则 |
|---|---|
| `cpp-template/leetcode/editor/cn/` | **二刷归档，100 道，只读。禁止修改，也禁止把新题写进来** |
| `cpp-template/leetcode/editor/cn-r3/` | 三刷归档，只读，保留原路径 |
| `cpp-template/leetcode/editor/cn-practice/` | 中国站新题和重练题的唯一写入目录 |
| `cpp-template/leetcode/editor/common/` | 插件辅助文件（`ListNode.cpp` / `TreeNode.cpp`），不要改 |
| `cpp-template/doc/三刷计划书.md` | 三刷历史记录，原复习规则已停用 |
| [算法学习路线](cpp-template/doc/算法学习路线.md) | 统一维护当前练习、候选专题、已完成专题和待复习项 |
| `cpp-template/.lcpr_data/` | 插件的记忆曲线数据，已 gitignore |

OneDrive 的 `Hot100二刷追踪.xlsx` 保留为历史资料，日常练习不再维护到期队列。

### 练习与复盘

- 算法练习为次要任务，每天总计 45～60 分钟，包含讲解、编码、测试与复盘。默认只安排一道题或一个知识点，时间到就记录卡点，下次续做。
- 选题前读学习路线。旧知识先白纸尝试，再按遗忘点复习。新知识先讲原理和推导，再让用户独立实现。盲测时隐藏专题与解法。
- 用户直接贴代码时独立判断对错，先说明结论和依据。有问题时优先给最小反例和出错位置。用户只要提示时分步提示，保留独立实现的机会。
- 完成练习后按证据更新路线，记录题号、结果和最值得复习的一点。区分本地验证、用户反馈的在线通过和独立完成情况，不凭文件存在推断掌握度。
- 达到 L3 可归档，后续通过陌生题检验 L4。只把实际暴露的问题加入待复习项，解决后移除。速查更新单独记录。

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
- VS Code 推荐打开 `cpp-template/`，插件工作目录也指向它。配置仅保存在本机，换机后检查工作区 `.vscode/settings.json`。
- 在 `labuladong-leetcode.filePath` 对象下将 `cpp.folder` 设为 `leetcode/editor/${endpointType}-practice`，文件名使用 `${kebab-case-name}.${ext}`。中国站生成到 `cn-practice/`，保证 `../common/` 可用。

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

- 按用户指令提交或推送。提交练习时先核对代码、学习路线及暂存差异，只纳入本次相关改动。
- 分支：**只用 `main`**（单主干）。不 force push，不重写历史
- commit message：英文短句，如 `solve three problems`、`solve "xxx" and "yyy"`
- 历史里有 `slove` 拼写错误，**不要为此 rebase**

## 7. 禁止项

- ❌ 修改二刷 `cn/` 或三刷 `cn-r3/` 中的归档题解
- ❌ 提交 `.lcpr_data` / `.vscode` / `*.json` / `build/`
- ❌ 改 `common/ListNode.cpp`、`common/TreeNode.cpp`
- ❌ 新建长期分支
- ❌ 把追踪表（xlsx）拷进仓库

## 8. 忽略规则备忘

- 根 `.gitignore`：`*.md`（例外 `!README.md`、`!cpp-template/doc/*.md`、`!AGENTS.md`）、
  `*.json`、`.vscode`、`.idea`、`.lcpr_data`、`build`、`.dsh-verify`
- `cpp-template/.gitignore`：另有 `*.md`（例外 `!doc/*.md`）—— **嵌套规则优先**，
  改忽略规则前先确认是哪一层在拦
