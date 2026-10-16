// sub_800A9E20
int __fastcall sub_800A9E20(int a1, int a2, int a3)
{
  int result; // $v0

  result = 41;
  if ( *(_BYTE *)(a2 + 513) == 0 )
    result = *(unsigned __int8 *)(a3 + 5);
  *(_BYTE *)(a2 + 7) = result;
  return result;
}

