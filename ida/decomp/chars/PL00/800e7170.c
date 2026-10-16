// sub_800E7170
int __fastcall sub_800E7170(int a1)
{
  int v2; // $s0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
  result = sub_800BB784(v2);
  if ( result == 0 )
  {
    sub_80026A04(a1);
    result = 3;
    if ( *(char *)(a1 + 77) == -1 || (result = 3, *(_BYTE *)(v2 + 517) == 0) )
      *(_BYTE *)(a1 + 5) = 3;
  }
  return result;
}

