// sub_800F7E38
int __fastcall sub_800F7E38(int a1)
{
  int v2; // $s1
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  sub_80026A04(a1);
  if ( *(_BYTE *)(v2 + 78) == 85 )
  {
    if ( *(_BYTE *)(a1 + 77) != 0 )
      sub_800BB2A4(a1, 47);
  }
  else
  {
    sub_800C33D4(a1);
    *(_BYTE *)(a1 + 1) = 0;
    *(_BYTE *)a1 = 0;
    *(_BYTE *)(a1 + 507) = 0;
    *(_BYTE *)(a1 + 517) = 0;
    *(_BYTE *)(v2 + 507) = 0;
    *(_BYTE *)(v2 + 517) = 0;
  }
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  result = *(unsigned __int16 *)(v2 + 110);
  *(_WORD *)(a1 + 110) = result;
  return result;
}

