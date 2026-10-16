// sub_800A6400
void __fastcall sub_800A6400(int a1, int a2)
{
  int v2; // $s0

  if ( a2 >= 0 )
    __trap(0);
  if ( a1 >= v2 )
    __trap(2u);
  JUMPOUT(0x800A6414);
}

