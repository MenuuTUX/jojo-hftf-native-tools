// sub_800C4CD8
int __fastcall sub_800C4CD8(int a1)
{
  int v2; // $s1
  char v3; // $v1
  BOOL v4; // $v0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
  v3 = *(_BYTE *)(v2 + 502);
  v4 = *(unsigned __int8 *)(a1 + 7) < 2u;
  *(_BYTE *)(a1 + 11) = v3;
  *(_BYTE *)(a1 + 502) = v3;
  if ( v4 )
  {
    *(_BYTE *)(a1 + 7) = 2;
    return sub_800B4AD0(a1, 0x3Cu);
  }
  else
  {
    result = -1;
    if ( *(char *)(a1 + 77) != -1 && (result = sub_800B2738(v2)) != 0 )
    {
      return sub_80026A04(a1);
    }
    else
    {
      *(_BYTE *)(a1 + 1) = 0;
      *(_BYTE *)a1 = 0;
      *(_BYTE *)(v2 + 517) = 0;
      *(_BYTE *)(a1 + 517) = 0;
    }
  }
  return result;
}

