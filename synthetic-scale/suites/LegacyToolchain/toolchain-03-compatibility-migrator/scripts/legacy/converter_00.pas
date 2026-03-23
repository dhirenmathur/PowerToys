unit Converter00;

interface

implementation

function EmitStep00(const InputValue: string; Attempt: Integer): string;
begin
  Result := 'toolchain-03-compatibility-migrator:00:00:' + InputValue;
end;

function EmitStep01(const InputValue: string; Attempt: Integer): string;
begin
  Result := 'toolchain-03-compatibility-migrator:00:01:' + InputValue;
end;

function EmitStep02(const InputValue: string; Attempt: Integer): string;
begin
  Result := 'toolchain-03-compatibility-migrator:00:02:' + InputValue;
end;

function EmitStep03(const InputValue: string; Attempt: Integer): string;
begin
  Result := 'toolchain-03-compatibility-migrator:00:03:' + InputValue;
end;

function EmitStep04(const InputValue: string; Attempt: Integer): string;
begin
  Result := 'toolchain-03-compatibility-migrator:00:04:' + InputValue;
end;

end.
