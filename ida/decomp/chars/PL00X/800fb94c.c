// sub_800FB94C
int __fastcall sub_800FB94C(int a1)
{
  int v2; // $v0
  int v3; // $s1
  bool v4; // dc
  char v5; // $v0
  int result; // $v0

  v2 = *(unsigned __int8 *)(a1 + 7);
  v3 = *(_DWORD *)(a1 + 368);
  v4 = v2 != 0;
  v5 = v2 + 1;
  if ( v4 )
  {
    sub_80026A04(a1);
    result = -1;
    if ( *(char *)(v3 + 77) == -1 )
      return sub_800C1F38(a1);
  }
  else
  {
    *(_BYTE *)(a1 + 7) = v5;
    *(_WORD *)(a1 + 12) = 60;
    return sub_800B4AD0(a1, 0);
  }
  return result;
}

