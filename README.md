<p align="center"><img src="screenshots/logo.png" alt="Arize Phoenix 2026 logo" width="96"></p>
<h1 align="center">Arize Phoenix 2026</h1>
<p align="center">Self-hosted platform to trace, evaluate and improve AI agents: OpenTelemetry traces, live evaluators, datasets, experiments and a prompt playground</p>
<p align="center"><b>Arize Phoenix 2026 23.5.0 — free download for Windows 10 and Windows 11 (full version, offline installer, x64)</b></p>
<p align="center">
  <img alt="License" src="https://img.shields.io/badge/license-Elastic%20License%202.0-blue">
  <img alt="Windows" src="https://img.shields.io/badge/Windows-10%20%7C%2011-0078D6">
  <img alt="Version" src="https://img.shields.io/badge/version-23.5.0-informational">
</p>

<p align="center"><a href="#screenshots">Screenshots</a> · <a href="#features">Features</a> · <a href="#how-to-install">How to install</a> · <a href="#requirements">Requirements</a> · <a href="#faq">FAQ</a></p>

<p align="center">
  <a href="https://software-expert.cc/download_arize-phoenix-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

Phoenix is an open-source platform from Arize AI for tracing, evaluating and improving AI agents and LLM applications. The repository at github.com/Arize-ai/phoenix had 12,884 stars, 1,465 forks and a last commit on 30 December 2026, was created on 9 November 2022, and its latest release is arize-phoenix v23.5.0, published on 29 December 2026. It is distributed under the Elastic License 2.0, which permits use, copying, distribution and derivative works but forbids offering the software itself as a hosted or managed service.

You install the server with pip or run it without an install through uvx, and the UI opens at localhost:6006. Your application then sends OpenTelemetry traces through one of the OpenInference instrumentors, which cover OpenAI, Anthropic, Gemini, Bedrock, Ollama, LangChain, LangGraph, LlamaIndex, CrewAI, DSPy, the OpenAI Agents SDK, Mastra, the Claude Agent SDK and the MCP SDK across Python, TypeScript, Java and Go. Phoenix stores each span, groups conversation turns into sessions, adds up token cost per trace, and shows the whole tree with inputs, outputs and timings.

On top of tracing, project evaluators score new spans, traces and sessions as they arrive, using an LLM judge, code, a built-in evaluator or a decision model. Reviewers annotate traces in the UI and your app can log user feedback on the span that produced an answer. Failed traces get turned into dataset examples, then experiments compare two versions of an agent over that dataset and the playground runs prompt versions side by side. PXI, the in-app agent, answers questions about your own traces, and an MCP server and the px CLI expose the same data to coding agents such as Claude Code and Cursor. This page covers the Windows setup, requirements, features, screenshots from the official README and a short FAQ.

## Screenshots

![A trace of a support agent in Phoenix with the span tree, a failed tool call and evaluator scores for each span](screenshots/arize-phoenix-2026-3.jpg)

![The Evaluators tab of a Phoenix project listing five project evaluators with mean result, queue, lag and failure rate](screenshots/arize-phoenix-2026-1.jpg)

![PXI open beside traces of a Phoenix project filtered to answers that failed the policy evaluator](screenshots/arize-phoenix-2026-2.jpg)

<p align="center">
  <a href="https://software-expert.cc/download_arize-phoenix-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Features

- **Trace every agent run:** A trace records one run step by step: model calls, retrievals, tool calls and your own code. Open one and the span tree shows which step failed, where the time went and how many tokens it cost.
- **Sessions and cost tracking:** Phoenix groups the traces of one conversation into a session and totals cost per trace, session and project, so multi-turn conversations can be followed from first message to last.
- **Project evaluators on live traffic:** An evaluator scores new spans, traces or sessions as they arrive instead of running a batch job. It can be an LLM judge, code, a built-in evaluator or a decision evaluator, and its filter and sampling rate decide what gets scored.
- **Human annotation and user feedback:** Reviewers label traces in the UI, and your application logs user feedback such as a thumbs-down on the exact span that produced the answer. Results are stored as annotations: a label, a score, or both.
- **Datasets and experiments:** A dataset holds the examples the agent must handle, including traces that failed in production. An experiment runs one version over every example and evaluates each output, and the compare view shows which examples a change fixed or broke.
- **Prompt playground and versions:** The playground runs prompt versions side by side over a dataset and scores each answer. Every saved change is a new version, and a tag such as production marks the version the agent loads.
- **Decision models:** A decision asks a model typed questions and gets back the probability of each answer instead of free-form text. Decisions work as evaluators, appear in traces as spans, and are supported across OpenAI, Azure OpenAI, Gemini, Fireworks, Ollama and custom providers.
- **Evaluations in CI:** Write evaluations as pytest, Vitest or Jest tests and run them on a laptop, on a schedule or in CI before shipping. Each run is recorded as an experiment with a pass rate, and a failure or a rate below your threshold fails the job.
- **PXI in-app agent and MCP server:** PXI reads the page you are on and queries your traces, datasets and experiments, asking for approval before it changes anything. The built-in MCP server and the px CLI give the same access to Claude Code, Cursor and other coding agents.
- **OpenInference integrations:** Instrumentation packages exist for Python, TypeScript, Java and Go, covering OpenAI, Anthropic, Google GenAI, Bedrock, Ollama, Groq, Mistral, Cohere, LangChain, LangGraph, LlamaIndex, CrewAI, DSPy, Agno, Pydantic AI, Mastra, the OpenAI Agents SDK, the Claude Agent SDK and more.
- **OpenTelemetry underneath:** Phoenix is built on OpenTelemetry and is framework agnostic. If an agent already exports OTLP traces, such as Microsoft Agent Framework for .NET, pointing its exporter at Phoenix is enough.
- **Runs anywhere:** Install with pip and phoenix serve, run uvx arize-phoenix serve with no install, or deploy for a team with Docker, Kubernetes Helm or a one-click cloud template. The data stays in your own database.

## What's new in 23.5.0

- **Trace every agent run**
- **Sessions and cost tracking**
- **Project evaluators on live traffic**
- **Human annotation and user feedback**

## How to install

1. Install Python 3.11 or newer, open PowerShell and create a virtual environment: py -3.12 -m venv phoenix-env; phoenix-env\Scripts\Activate.ps1
2. Install and start the server: pip install arize-phoenix, then phoenix serve. With uv installed, uvx arize-phoenix serve does the same without a manual environment. Docker Desktop users can pull the arizephoenix/phoenix image instead.
3. Open the UI at http://localhost:6006 and note the base URL, which is the OTLP endpoint your app will export to.
4. From your project directory run npx @arizeai/phoenix-cli setup, or px setup if Phoenix is installed. Setup detects your framework and LLM provider and installs the right OpenInference instrumentation.
5. Or wire tracing by hand: pip install openinference-instrumentation-openai and arize-phoenix-otel, then register the instrumentor before the client is created and point the exporter at http://localhost:6006.
6. Run the agent and watch traces appear in the project. Open one to read the span tree, check token cost and follow sessions across turns.
7. Add a project evaluator to score incoming traces, review the annotations in the UI, then promote failed traces into a dataset and run experiments against a changed prompt or agent version.
8. Connect PXI or a coding agent through the MCP server or the px CLI when you want questions answered or traces pulled without leaving the editor.

## Requirements

| Component | Supported | Preferred |
|---|---|---|
| Operating System | Windows 10 or Windows 11 x64; Python install works natively, Docker Desktop and Kubernetes are documented deployment options | Windows 11 x64 with WSL2 for the Docker image |
| Python | Python 3.11 or newer, below 3.16, for pip install; uvx bundles its own environment | Python 3.12 or 3.13 in a virtual environment |
| Processor | Any x64 CPU; the server is a Python process and FastAPI backend | 2 or more cores when evaluators run alongside the UI |
| Memory (RAM) | 4 GB for the server and browser | 8 GB or more for large trace exports and experiment runs |
| Disk Space | About 1.5 GB for the Python package and its dependencies | SSD with extra room for the local SQLite database of traces |
| Browser | Any modern browser for the UI at localhost:6006 | Current Chrome, Edge, Firefox or Safari |
| LLM Access | Only needed for LLM-as-judge evaluators, the playground and PXI; tracing works without it | An OpenAI, Anthropic, Gemini or Ollama endpoint; tracing alone needs no key |

## Compatibility

- Windows 10 and Windows 11 x64 through Python 3.11 or newer; Linux and macOS run the same packages, and Docker or Kubernetes is recommended for shared deployments
- Latest release arize-phoenix v23.5.0 published on 29 December 2026, preceded by v23.4.0 on 28 December 2026 and v23.3.0 on 23 December 2026
- Elastic License 2.0: use, copying, distribution and derivative works are granted; offering the software as a hosted or managed service is not
- Source repository: github.com/Arize-ai/phoenix, 12,884 stars, 1,465 forks, created 9 November 2022, created by Arize AI
- Companion packages: arize-phoenix-otel, arize-phoenix-client, arize-phoenix-evals on PyPI; @arizeai/phoenix-otel, phoenix-client, phoenix-evals and phoenix-cli on npm
- Python requirement is >=3.11, <3.16; on older interpreters pip installs the last compatible release
- OpenInference instrumentors ship for Python, TypeScript, Java and Go, and any OpenTelemetry OTLP exporter can point at Phoenix directly

## FAQ

<details>
<summary>Is Arize Phoenix free to use?</summary>

Yes, with conditions. The source is public on GitHub under the Elastic License 2.0, which grants use, copying, distribution and derivative works for you and your company. It does not allow offering Phoenix itself to third parties as a hosted or managed service, and the license, copyright and trademark notices must stay in place. Arize also sells a commercial hosted platform, which is a separate product.

</details>

<details>
<summary>What do I need to run Phoenix on Windows?</summary>

Python 3.11 or newer and a virtual environment. pip install arize-phoenix followed by phoenix serve is the whole install, and the UI opens at localhost:6006. If you prefer containers, Docker Desktop with WSL2 runs the arizephoenix/phoenix image, and Kubernetes Helm charts are published for team deployments.

</details>

<details>
<summary>Do I need an OpenAI or Anthropic API key just to try it?</summary>

No. Tracing, sessions and cost tracking work without any key as long as you only send spans. A key is needed for LLM-as-judge evaluators, the playground and PXI, and those providers can also be pointed at a local Ollama server.

</details>

<details>
<summary>What is the difference between a project evaluator and an SDK evaluator?</summary>

A project evaluator lives in the Phoenix server and scores spans, traces or sessions as they arrive, with its own filter and sampling rate. An SDK evaluator is code that runs in your process on the data you already hold, for example inside pytest, Vitest or Jest for CI. Both write annotations back to the project.

</details>

<details>
<summary>Which frameworks and providers are instrumented?</summary>

The OpenInference packages cover most of the field: OpenAI, Anthropic, Google GenAI and Google ADK, AWS Bedrock, Ollama, Groq, Mistral, Cohere, Together, LiteLLM, LangChain and LangGraph, LlamaIndex, CrewAI, DSPy, Agno, Pydantic AI, smolagents, the OpenAI Agents SDK, the Claude Agent SDK, MCP, Mastra and Vercel AI SDK, plus Java and Go integrations. Anything that speaks OpenTelemetry can export to Phoenix without an instrumentor.

</details>

<details>
<summary>Where is my trace data stored?</summary>

In the server you run, by default in a local SQLite database managed by Phoenix. Nothing leaves the machine unless you configure an evaluator that calls a hosted model. Override the database path and the port with the usual PHOENIX_DATABASE_URL and PHOENIX_PORT environment variables when self-hosting.

</details>

<details>
<summary>What is new in 23.5.0?</summary>

The 23.x line added project evaluators with filters and sampling, decision models as evaluators and as trace spans, session-level evaluation and cost rollups, comparison of experiments with per-example diffs, evaluation tests run through pytest, Vitest, Jest and Harbor CI, PXI, the in-app agent, the bundled MCP server, and the px CLI for coding agents. Release notes for each patch are published at arize.com/docs/phoenix/release-notes.

</details>

<details>
<summary>Is Phoenix the same as Arize AX?</summary>

No. Phoenix is the self-hosted project on GitHub, and Arize AX is the commercial cloud platform. The tracing data model and OpenInference instrumentation are shared, so code written for one translates to the other, but the licensing, hosting and feature set differ.

</details>

<details>
<summary>Can I use it without internet access?</summary>

Yes. Server and UI are local, and with a local Ollama or vLLM server as the judge, everything runs offline. Only the LLM providers you choose and any playground calls can reach the network, and an offline install still needs the pip packages fetched once.

</details>

<details>
<summary>Where did the screenshots come from?</summary>

All three come from the project's own README assets in the Arize-ai/phoenix repository. The first is a trace of a support agent showing the span tree, a failed tool call and its evaluation scores; the second is the Evaluators tab with queue, lag and per-evaluator results; the third shows PXI open beside traces filtered to failed answers.

</details>

<details>
<summary>Where can I download Arize Phoenix 2026 for Windows 11/10?</summary>

Use the download button on this page — it opens the Arize Phoenix 2026 23.5.0 offline installer guide for Windows 10 and Windows 11 (x64) with system requirements, screenshots and FAQ. Keywords: arize phoenix 2026 free download, arize phoenix 2026 download for Windows.

</details>


## Notes

Independent build. This Windows package was assembled by independent maintainers and is not an official release from the vendor named above. Product names and logos belong to their owners, and nothing here implies endorsement. The build is provided as is, without warranty of any kind.

<p align="center">
  <a href="https://software-expert.cc/download_arize-phoenix-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Credits

This guide and its screenshots were prepared by independent maintainers. Windows is a trademark of Microsoft Corporation. All product names, logos, and brands are property of their respective owners.

## License

Released under the Elastic License 2.0 License. Copyright (c) 2026 Arize AI, Inc..
