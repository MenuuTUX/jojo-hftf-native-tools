// sub_800C4F10
int __fastcall sub_800C4F10(int a1)
{
  int v2; // $s0
  int result; // $v0
  int v4; // $v1

  v2 = *(_DWORD *)(a1 + 368);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  *(_BYTE *)(a1 + 502) = *(_BYTE *)(v2 + 502);
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v2 + 11);
  result = 12;
  if ( *(_BYTE *)(v2 + 506) != 12 )
    goto LABEL_9;
  result = -1;
  if ( *(_BYTE *)(a1 + 7) != 0 )
  {
    if ( *(char *)(a1 + 77) != -1 )
      return sub_80026A04(a1);
    *(_BYTE *)(a1 + 1) = 0;
    *(_BYTE *)a1 = 0;
LABEL_9:
    *(_BYTE *)(v2 + 517) = 0;
    *(_BYTE *)(a1 + 517) = 0;
    return result;
  }
  sub_80026A04(a1);
  result = sub_800B1698(v2);
  if ( result == 0 )
  {
    v4 = *(unsigned __int8 *)(a1 + 508);
    ++*(_BYTE *)(a1 + 7);
    if ( v4 == 1 )
      return sub_800B4AD0(a1, 0x20u);
    else
      return sub_800B4AD0(a1, 0x1Du);
  }
  return result;
}

