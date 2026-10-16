// sub_800EA1E0
int __fastcall sub_800EA1E0(int (*a1)(void))
{
  int v1; // $v1
  int v2; // $s0

  if ( v1 >= v2 )
    __trap(0x3FEu);
  return a1();
}

