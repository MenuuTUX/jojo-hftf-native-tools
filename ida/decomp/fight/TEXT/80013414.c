// sub_80013414
int __fastcall sub_80013414(int a1)
{
  int result; // $v0
  int v3; // $v0

  result = sub_800154D4(a1);
  if ( result != 0 )
  {
    v3 = *(unsigned __int8 *)(a1 + 2);
    *(_BYTE *)(a1 + 6) = 0;
    result = v3 + 1;
    *(_BYTE *)(a1 + 2) = result;
  }
  return result;
}

