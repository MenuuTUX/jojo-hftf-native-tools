// sub_800F8E24
int __fastcall sub_800F8E24(int a1)
{
  int v2; // $s0
  bool v3; // dc
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = sub_800F93CC() != 0;
  result = 3;
  if ( v3
    || (result = 3, *(_BYTE *)(v2 + 506) != 8)
    || (result = sub_800BB784(v2)) == 0 && (sub_80026A04(a1), result = 3, *(char *)(a1 + 77) == -1) )
  {
    *(_BYTE *)(a1 + 5) = 3;
  }
  return result;
}

