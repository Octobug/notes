# Agents

## Agentic Loop

An agentic loop is a computational pattern where an agent continuously
interacts with its environment through a cycle of **perception**, **planning**, and
**action**.

The continuous agentic loop moves through four primary phases: **Explore**, **Plan**, **Implement**, and **Verify**. It begins by indexing your local codebase and reading persistent instructions from your `AGENT.md` file to align with your project's specific standards. When you issue a prompt, It uses its suite of built-in tools to research the files (Explore), proposes a detailed step-by-step strategy for the change (Plan), and—upon your approval—executes the modifications using file-editing and shell tools (Implement). The cycle concludes by running your defined test suites or linters (Verify) to ensure no regressions were introduced, often utilizing MCP servers to sync the final results with external platforms like GitHub or Jira.

### Interactive mode

REPL (Read-Eval-Print Loop)

## MCP

The Model Context Protocol (MCP) is an open-source standard that enables an
agent to connect securely to a vast ecosystem of external tools, databases,
and third-party services. By acting like a "universal connector" for AI, MCP
allows you to extend the agent's core capabilities beyond simple file editing,
giving it the power to interact with APIs like GitHub to manage pull requests,
query live databases such as PostgreSQL or Snowflake, and much more.

## Subagents

`.claude/agents/`, sample: <https://github.com/anthropics/claude-cookbooks/tree/main/.claude/agents>
