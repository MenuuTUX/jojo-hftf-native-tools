// sub_800E3CBC
int __fastcall sub_800E3CBC(int a1)
{
  unsigned int v1; // $a1
  int v2; // $v1
  __int16 v3; // $v1
  __int16 v4; // $v0
  __int16 v5; // $v1
  int result; // $v0

  v1 = *(unsigned __int16 *)(a1 + 238);
  v2 = *(_DWORD *)(a1 + 368);
  if ( v1 < 6 )
  {
    *(_WORD *)(a1 + 238) = 63;
    *(_WORD *)(a1 + 240) = 63;
    *(_BYTE *)(v2 + 507) = 1;
    *(_BYTE *)(a1 + 507) = 1;
    *(_BYTE *)(a1 + 502) = *(_BYTE *)(v2 + 502);
    if ( *(_BYTE *)(v2 + 11) != 0 )
      v4 = *(_WORD *)(v2 + 106) + 16;
    else
      v4 = *(_WORD *)(v2 + 106) - 16;
    *(_WORD *)(a1 + 106) = v4;
    v5 = *(_WORD *)(a1 + 106);
    *(_WORD *)(a1 + 110) = 35;
    *(_WORD *)(a1 + 496) = v5;
    return sub_800C1F38(a1);
  }
  else
  {
    v3 = *(_WORD *)(a1 + 240);
    *(_WORD *)(a1 + 238) = v1 - 5;
    *(_WORD *)(a1 + 256) = 0;
    *(_WORD *)(a1 + 240) = v3 + 5;
    result = -1;
    if ( *(char *)(a1 + 77) != -1 )
      return sub_80026A04(a1);
  }
  return result;
}

