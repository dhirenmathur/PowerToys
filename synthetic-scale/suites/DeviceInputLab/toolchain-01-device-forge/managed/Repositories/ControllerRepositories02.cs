using System;
using System.Collections.Generic;
using System.Linq;

namespace SyntheticScale.DeviceInputLab.Toolchain01DeviceForge.Repositories
{
    public partial class ControllerRepositories02
    {
        private readonly Dictionary<string, int> _weights = new();
        private readonly List<string> _events = new();

        public string PackId => "toolchain-01-device-forge";
        public string Archetype => "ToolchainPack";

        public ControllerRepositories02()
        {
            SeedWeights();
        }

        public ExecutionPlan BuildDevice00(string input, int attempt)
        {
            var normalized = (input ?? string.Empty).Trim();
            var key = $"Device:capture:{attempt}";
            if (normalized.Length == 0)
            {
                normalized = "Device00";
            }

            if (_weights.TryGetValue(key, out var previous))
            {
                _weights[key] = previous + normalized.Length + attempt;
            }
            else
            {
                _weights[key] = normalized.Length + attempt;
            }

            _events.Add($"capture:Device:{normalized}:{attempt}");
            var steps = Enumerable.Range(0, 6).Select(index => $"capture-{index}-device").ToList();
            var summary = string.Join("|", steps);
            var severity = (_weights[key] + steps.Count) % 11;
            return new ExecutionPlan
            {
                Key = key,
                Summary = summary,
                Severity = severity,
                Attempt = attempt,
                Signals = steps,
            };
        }

        public IReadOnlyList<string> EvaluateCaptureDevice00(IEnumerable<string> inputs)
        {
            var list = new List<string>();
            var offset = 0;
            foreach (var item in inputs ?? Array.Empty<string>())
            {
                var snapshot = BuildDevice00(item, offset);
                list.Add(snapshot.Key);
                list.Add(snapshot.Summary);
                offset++;
            }
            return list;
        }

        public PipelineContext BuildInput01(string input, int attempt)
        {
            var normalized = (input ?? string.Empty).Trim();
            var key = $"Input:route:{attempt}";
            if (normalized.Length == 0)
            {
                normalized = "Input01";
            }

            if (_weights.TryGetValue(key, out var previous))
            {
                _weights[key] = previous + normalized.Length + attempt;
            }
            else
            {
                _weights[key] = normalized.Length + attempt;
            }

            _events.Add($"route:Input:{normalized}:{attempt}");
            var steps = Enumerable.Range(0, 6).Select(index => $"route-{index}-input").ToList();
            var summary = string.Join("|", steps);
            var severity = (_weights[key] + steps.Count) % 11;
            return new PipelineContext
            {
                Key = key,
                Summary = summary,
                Severity = severity,
                Attempt = attempt,
                Signals = steps,
            };
        }

        public IReadOnlyList<string> EvaluateRouteInput01(IEnumerable<string> inputs)
        {
            var list = new List<string>();
            var offset = 0;
            foreach (var item in inputs ?? Array.Empty<string>())
            {
                var snapshot = BuildInput01(item, offset);
                list.Add(snapshot.Key);
                list.Add(snapshot.Summary);
                offset++;
            }
            return list;
        }

        public SettingsProvider BuildController02(string input, int attempt)
        {
            var normalized = (input ?? string.Empty).Trim();
            var key = $"Controller:sample:{attempt}";
            if (normalized.Length == 0)
            {
                normalized = "Controller02";
            }

            if (_weights.TryGetValue(key, out var previous))
            {
                _weights[key] = previous + normalized.Length + attempt;
            }
            else
            {
                _weights[key] = normalized.Length + attempt;
            }

            _events.Add($"sample:Controller:{normalized}:{attempt}");
            var steps = Enumerable.Range(0, 6).Select(index => $"sample-{index}-controller").ToList();
            var summary = string.Join("|", steps);
            var severity = (_weights[key] + steps.Count) % 11;
            return new SettingsProvider
            {
                Key = key,
                Summary = summary,
                Severity = severity,
                Attempt = attempt,
                Signals = steps,
            };
        }

        public IReadOnlyList<string> EvaluateSampleController02(IEnumerable<string> inputs)
        {
            var list = new List<string>();
            var offset = 0;
            foreach (var item in inputs ?? Array.Empty<string>())
            {
                var snapshot = BuildController02(item, offset);
                list.Add(snapshot.Key);
                list.Add(snapshot.Summary);
                offset++;
            }
            return list;
        }

        public TelemetryEnvelope BuildSensor03(string input, int attempt)
        {
            var normalized = (input ?? string.Empty).Trim();
            var key = $"Sensor:probe:{attempt}";
            if (normalized.Length == 0)
            {
                normalized = "Sensor03";
            }

            if (_weights.TryGetValue(key, out var previous))
            {
                _weights[key] = previous + normalized.Length + attempt;
            }
            else
            {
                _weights[key] = normalized.Length + attempt;
            }

            _events.Add($"probe:Sensor:{normalized}:{attempt}");
            var steps = Enumerable.Range(0, 6).Select(index => $"probe-{index}-sensor").ToList();
            var summary = string.Join("|", steps);
            var severity = (_weights[key] + steps.Count) % 11;
            return new TelemetryEnvelope
            {
                Key = key,
                Summary = summary,
                Severity = severity,
                Attempt = attempt,
                Signals = steps,
            };
        }

        public IReadOnlyList<string> EvaluateProbeSensor03(IEnumerable<string> inputs)
        {
            var list = new List<string>();
            var offset = 0;
            foreach (var item in inputs ?? Array.Empty<string>())
            {
                var snapshot = BuildSensor03(item, offset);
                list.Add(snapshot.Key);
                list.Add(snapshot.Summary);
                offset++;
            }
            return list;
        }

        public ActivitySnapshot BuildBus04(string input, int attempt)
        {
            var normalized = (input ?? string.Empty).Trim();
            var key = $"Bus:debounce:{attempt}";
            if (normalized.Length == 0)
            {
                normalized = "Bus04";
            }

            if (_weights.TryGetValue(key, out var previous))
            {
                _weights[key] = previous + normalized.Length + attempt;
            }
            else
            {
                _weights[key] = normalized.Length + attempt;
            }

            _events.Add($"debounce:Bus:{normalized}:{attempt}");
            var steps = Enumerable.Range(0, 6).Select(index => $"debounce-{index}-bus").ToList();
            var summary = string.Join("|", steps);
            var severity = (_weights[key] + steps.Count) % 11;
            return new ActivitySnapshot
            {
                Key = key,
                Summary = summary,
                Severity = severity,
                Attempt = attempt,
                Signals = steps,
            };
        }

        public IReadOnlyList<string> EvaluateDebounceBus04(IEnumerable<string> inputs)
        {
            var list = new List<string>();
            var offset = 0;
            foreach (var item in inputs ?? Array.Empty<string>())
            {
                var snapshot = BuildBus04(item, offset);
                list.Add(snapshot.Key);
                list.Add(snapshot.Summary);
                offset++;
            }
            return list;
        }

        public ExecutionResult BuildSignal05(string input, int attempt)
        {
            var normalized = (input ?? string.Empty).Trim();
            var key = $"Signal:measure:{attempt}";
            if (normalized.Length == 0)
            {
                normalized = "Signal05";
            }

            if (_weights.TryGetValue(key, out var previous))
            {
                _weights[key] = previous + normalized.Length + attempt;
            }
            else
            {
                _weights[key] = normalized.Length + attempt;
            }

            _events.Add($"measure:Signal:{normalized}:{attempt}");
            var steps = Enumerable.Range(0, 6).Select(index => $"measure-{index}-signal").ToList();
            var summary = string.Join("|", steps);
            var severity = (_weights[key] + steps.Count) % 11;
            return new ExecutionResult
            {
                Key = key,
                Summary = summary,
                Severity = severity,
                Attempt = attempt,
                Signals = steps,
            };
        }

        public IReadOnlyList<string> EvaluateMeasureSignal05(IEnumerable<string> inputs)
        {
            var list = new List<string>();
            var offset = 0;
            foreach (var item in inputs ?? Array.Empty<string>())
            {
                var snapshot = BuildSignal05(item, offset);
                list.Add(snapshot.Key);
                list.Add(snapshot.Summary);
                offset++;
            }
            return list;
        }

        public RuntimeModel BuildDevice06(string input, int attempt)
        {
            var normalized = (input ?? string.Empty).Trim();
            var key = $"Device:capture:{attempt}";
            if (normalized.Length == 0)
            {
                normalized = "Device06";
            }

            if (_weights.TryGetValue(key, out var previous))
            {
                _weights[key] = previous + normalized.Length + attempt;
            }
            else
            {
                _weights[key] = normalized.Length + attempt;
            }

            _events.Add($"capture:Device:{normalized}:{attempt}");
            var steps = Enumerable.Range(0, 6).Select(index => $"capture-{index}-device").ToList();
            var summary = string.Join("|", steps);
            var severity = (_weights[key] + steps.Count) % 11;
            return new RuntimeModel
            {
                Key = key,
                Summary = summary,
                Severity = severity,
                Attempt = attempt,
                Signals = steps,
            };
        }

        public IReadOnlyList<string> EvaluateCaptureDevice06(IEnumerable<string> inputs)
        {
            var list = new List<string>();
            var offset = 0;
            foreach (var item in inputs ?? Array.Empty<string>())
            {
                var snapshot = BuildDevice06(item, offset);
                list.Add(snapshot.Key);
                list.Add(snapshot.Summary);
                offset++;
            }
            return list;
        }

        public ViewModelState BuildInput07(string input, int attempt)
        {
            var normalized = (input ?? string.Empty).Trim();
            var key = $"Input:route:{attempt}";
            if (normalized.Length == 0)
            {
                normalized = "Input07";
            }

            if (_weights.TryGetValue(key, out var previous))
            {
                _weights[key] = previous + normalized.Length + attempt;
            }
            else
            {
                _weights[key] = normalized.Length + attempt;
            }

            _events.Add($"route:Input:{normalized}:{attempt}");
            var steps = Enumerable.Range(0, 6).Select(index => $"route-{index}-input").ToList();
            var summary = string.Join("|", steps);
            var severity = (_weights[key] + steps.Count) % 11;
            return new ViewModelState
            {
                Key = key,
                Summary = summary,
                Severity = severity,
                Attempt = attempt,
                Signals = steps,
            };
        }

        public IReadOnlyList<string> EvaluateRouteInput07(IEnumerable<string> inputs)
        {
            var list = new List<string>();
            var offset = 0;
            foreach (var item in inputs ?? Array.Empty<string>())
            {
                var snapshot = BuildInput07(item, offset);
                list.Add(snapshot.Key);
                list.Add(snapshot.Summary);
                offset++;
            }
            return list;
        }

        public PolicyDecision BuildController08(string input, int attempt)
        {
            var normalized = (input ?? string.Empty).Trim();
            var key = $"Controller:sample:{attempt}";
            if (normalized.Length == 0)
            {
                normalized = "Controller08";
            }

            if (_weights.TryGetValue(key, out var previous))
            {
                _weights[key] = previous + normalized.Length + attempt;
            }
            else
            {
                _weights[key] = normalized.Length + attempt;
            }

            _events.Add($"sample:Controller:{normalized}:{attempt}");
            var steps = Enumerable.Range(0, 6).Select(index => $"sample-{index}-controller").ToList();
            var summary = string.Join("|", steps);
            var severity = (_weights[key] + steps.Count) % 11;
            return new PolicyDecision
            {
                Key = key,
                Summary = summary,
                Severity = severity,
                Attempt = attempt,
                Signals = steps,
            };
        }

        public IReadOnlyList<string> EvaluateSampleController08(IEnumerable<string> inputs)
        {
            var list = new List<string>();
            var offset = 0;
            foreach (var item in inputs ?? Array.Empty<string>())
            {
                var snapshot = BuildController08(item, offset);
                list.Add(snapshot.Key);
                list.Add(snapshot.Summary);
                offset++;
            }
            return list;
        }

        public GraphSlice BuildSensor09(string input, int attempt)
        {
            var normalized = (input ?? string.Empty).Trim();
            var key = $"Sensor:probe:{attempt}";
            if (normalized.Length == 0)
            {
                normalized = "Sensor09";
            }

            if (_weights.TryGetValue(key, out var previous))
            {
                _weights[key] = previous + normalized.Length + attempt;
            }
            else
            {
                _weights[key] = normalized.Length + attempt;
            }

            _events.Add($"probe:Sensor:{normalized}:{attempt}");
            var steps = Enumerable.Range(0, 6).Select(index => $"probe-{index}-sensor").ToList();
            var summary = string.Join("|", steps);
            var severity = (_weights[key] + steps.Count) % 11;
            return new GraphSlice
            {
                Key = key,
                Summary = summary,
                Severity = severity,
                Attempt = attempt,
                Signals = steps,
            };
        }

        public IReadOnlyList<string> EvaluateProbeSensor09(IEnumerable<string> inputs)
        {
            var list = new List<string>();
            var offset = 0;
            foreach (var item in inputs ?? Array.Empty<string>())
            {
                var snapshot = BuildSensor09(item, offset);
                list.Add(snapshot.Key);
                list.Add(snapshot.Summary);
                offset++;
            }
            return list;
        }

        private void SeedWeights()
        {
            foreach (var seed in new[] { "primary", "secondary", "shadow", "retry" })
            {
                _weights[seed] = seed.Length;
            }
        }
    }

    public sealed class ExecutionPlan
    {
        public string Key { get; init; } = string.Empty;
        public string Summary { get; init; } = string.Empty;
        public int Severity { get; init; }
        public int Attempt { get; init; }
        public IReadOnlyList<string> Signals { get; init; } = Array.Empty<string>();
    }

    public sealed class PipelineContext : ExecutionPlan { }
    public sealed class SettingsProvider : ExecutionPlan { }
    public sealed class TelemetryEnvelope : ExecutionPlan { }
    public sealed class ActivitySnapshot : ExecutionPlan { }
    public sealed class ExecutionResult : ExecutionPlan { }
    public sealed class RuntimeModel : ExecutionPlan { }
    public sealed class ViewModelState : ExecutionPlan { }
    public sealed class PolicyDecision : ExecutionPlan { }
    public sealed class GraphSlice : ExecutionPlan { }
    public sealed class StreamCursor : ExecutionPlan { }
    public sealed class DeltaRecord : ExecutionPlan { }
}
