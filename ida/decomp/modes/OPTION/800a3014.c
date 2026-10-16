// sub_800A3014
int __fastcall sub_800A3014(int a1, int a2)
{
  int result; // $v0

  result = sub_800280B0();
  if ( result != 0 )
  {
    result = *(unsigned __int8 *)(a2 + 1) + 1;
    *(_BYTE *)(a2 + 1) = result;
  }
  return result;
}

