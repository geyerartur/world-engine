with Interfaces.C;

package World_Engine is
   pragma Pure;

   function Abi_Version return Interfaces.C.int;
   pragma Export (C, Abi_Version, "world_engine_ada_abi_version");

   function Initialize return Interfaces.C.int;
   pragma Export (C, Initialize, "world_engine_ada_initialize");

   function Shutdown return Interfaces.C.int;
   pragma Export (C, Shutdown, "world_engine_ada_shutdown");
end World_Engine;
