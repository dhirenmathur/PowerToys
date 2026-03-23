library ieee;
use ieee.std_logic_1164.all;

entity probe_00 is
  port(clock : in std_logic; output_signal : out std_logic);
end entity;

architecture rtl of probe_00 is
begin
  process(clock)
  begin
    if rising_edge(clock) then
      output_signal <= '0';
    end if;
  end process;
  process(clock)
  begin
    if rising_edge(clock) then
      output_signal <= '1';
    end if;
  end process;
  process(clock)
  begin
    if rising_edge(clock) then
      output_signal <= '0';
    end if;
  end process;
  process(clock)
  begin
    if rising_edge(clock) then
      output_signal <= '1';
    end if;
  end process;
  process(clock)
  begin
    if rising_edge(clock) then
      output_signal <= '0';
    end if;
  end process;
  process(clock)
  begin
    if rising_edge(clock) then
      output_signal <= '1';
    end if;
  end process;
  process(clock)
  begin
    if rising_edge(clock) then
      output_signal <= '0';
    end if;
  end process;
  process(clock)
  begin
    if rising_edge(clock) then
      output_signal <= '1';
    end if;
  end process;
  process(clock)
  begin
    if rising_edge(clock) then
      output_signal <= '0';
    end if;
  end process;
  process(clock)
  begin
    if rising_edge(clock) then
      output_signal <= '1';
    end if;
  end process;
  process(clock)
  begin
    if rising_edge(clock) then
      output_signal <= '0';
    end if;
  end process;
  process(clock)
  begin
    if rising_edge(clock) then
      output_signal <= '1';
    end if;
  end process;
  process(clock)
  begin
    if rising_edge(clock) then
      output_signal <= '0';
    end if;
  end process;
  process(clock)
  begin
    if rising_edge(clock) then
      output_signal <= '1';
    end if;
  end process;
  process(clock)
  begin
    if rising_edge(clock) then
      output_signal <= '0';
    end if;
  end process;
  process(clock)
  begin
    if rising_edge(clock) then
      output_signal <= '1';
    end if;
  end process;
  process(clock)
  begin
    if rising_edge(clock) then
      output_signal <= '0';
    end if;
  end process;
  process(clock)
  begin
    if rising_edge(clock) then
      output_signal <= '1';
    end if;
  end process;
  process(clock)
  begin
    if rising_edge(clock) then
      output_signal <= '0';
    end if;
  end process;
  process(clock)
  begin
    if rising_edge(clock) then
      output_signal <= '1';
    end if;
  end process;
  process(clock)
  begin
    if rising_edge(clock) then
      output_signal <= '0';
    end if;
  end process;
  process(clock)
  begin
    if rising_edge(clock) then
      output_signal <= '1';
    end if;
  end process;
  process(clock)
  begin
    if rising_edge(clock) then
      output_signal <= '0';
    end if;
  end process;
  process(clock)
  begin
    if rising_edge(clock) then
      output_signal <= '1';
    end if;
  end process;
end architecture;
