// sub_800E1BA8
int __fastcall sub_800E1BA8(int a1)
{
  int v2; // $v0
  int v3; // $s0
  bool v4; // dc
  char v5; // $v0
  int result; // $v0
  __int16 v7; // $v0

  v2 = *(unsigned __int8 *)(a1 + 7);
  v3 = *(_DWORD *)(a1 + 368);
  v4 = v2 != 0;
  v5 = v2 + 1;
  if ( v4 )
  {
    sub_80026A04(a1);
    result = 1;
    if ( *(char *)(a1 + 77) == -1 )
    {
      *(_BYTE *)(a1 + 1) = 1;
      *(_BYTE *)(a1 + 507) = 0;
      *(_BYTE *)(a1 + 517) = 0;
      v7 = *(_WORD *)(v3 + 106);
      *(_BYTE *)(v3 + 507) = 0;
      *(_BYTE *)(v3 + 517) = 0;
      *(_WORD *)(a1 + 106) = v7;
      *(_WORD *)(a1 + 110) = *(_WORD *)(v3 + 110);
      *(_BYTE *)(v3 + 508) = 0;
      return sub_800AF7EC(a1);
    }
  }
  else
  {
    *(_BYTE *)(a1 + 7) = v5;
    *(_WORD *)(a1 + 106) = *(_WORD *)(v3 + 106);
    result = *(unsigned __int16 *)(v3 + 110);
    *(_WORD *)(a1 + 110) = result;
  }
  return result;
}

