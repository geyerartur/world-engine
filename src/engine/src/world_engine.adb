package body World_Engine is
   function Abi_Version return Interfaces.C.int is
   begin
      return 1;
   end Abi_Version;

   function Initialize return Interfaces.C.int is
   begin
      --  Placeholder until engine state initialization is implemented.
      return 0;
   end Initialize;

   function Shutdown return Interfaces.C.int is
   begin
      --  Placeholder until engine state cleanup is implemented.
      return 0;
   end Shutdown;
end World_Engine;
