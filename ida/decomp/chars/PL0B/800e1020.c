// sub_800E1020
int __fastcall sub_800E1020(int a1)
{
  int v2; // $s1
  int v3; // $v1
  int v4; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  byte_80066CA0[*(char *)(a1 + 310) + 39] = 1;
  v3 = *(unsigned __int8 *)(a1 + 7);
  if ( v3 == 1 )
  {
LABEL_6:
    v4 = *(unsigned __int16 *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v4;
    if ( v4 << 16 == 0 || *(_BYTE *)(v2 + 506) != 8 || *(_BYTE *)(v2 + 517) == 0 )
    {
      ++*(_BYTE *)(a1 + 7);
      sub_800268BC(a1, (int)off_800E8DBC);
    }
    return sub_80026A04(a1);
  }
  if ( *(unsigned __int8 *)(a1 + 7) < 2u )
  {
    *(_WORD *)(a1 + 12) = 180;
    *(_BYTE *)(a1 + 7) = 1;
    sub_800268BC(a1, (int)off_800E8B04);
    goto LABEL_6;
  }
  if ( v3 == 2 && *(char *)(a1 + 77) == -1 )
    sub_800AF7EC(a1);
  return sub_80026A04(a1);
}

