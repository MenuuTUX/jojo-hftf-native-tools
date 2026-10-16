// sub_800E73BC
int __fastcall sub_800E73BC(int a1)
{
  int v2; // $s1
  __int16 v3; // $v0
  bool v4; // dc
  int result; // $v0
  int v6; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  v3 = *(_WORD *)(v2 + 110);
  *(_BYTE *)(a1 + 1) = 1;
  *(_WORD *)(a1 + 110) = v3;
  if ( *(_BYTE *)(v2 + 6) != 0 || *(_BYTE *)(v2 + 517) == 0 || *(_BYTE *)(v2 + 506) != 8 )
  {
LABEL_20:
    *(_BYTE *)(a1 + 5) = 3;
    goto LABEL_21;
  }
  v4 = sub_800BB784(v2);
  result = -2147090432;
  if ( v4 )
    return result;
  *(_BYTE *)(a1 + 1) = (byte_80066C60 & 1) == 0;
  if ( *(_BYTE *)(a1 + 7) != 0 )
  {
    if ( *(_BYTE *)(a1 + 7) != 1 )
      goto LABEL_21;
  }
  else
  {
    sub_80026A04(a1);
    if ( *(__int16 *)(a1 + 12) == *(char *)(v2 + 78) )
      goto LABEL_21;
    ++*(_BYTE *)(a1 + 7);
    *(_WORD *)(a1 + 12) = *(char *)(v2 + 78);
    sub_800268BC(a1, (int)off_800E8098);
  }
  v6 = *(char *)(v2 + 78);
  if ( v6 >= 0 )
  {
    if ( v6 < 5 )
    {
      if ( *(__int16 *)(a1 + 12) != v6 )
        sub_80026AFC(a1);
      goto LABEL_21;
    }
    if ( v6 == 5 )
    {
      sub_80026A04(a1);
      if ( *(char *)(a1 + 77) == -1 )
        goto LABEL_20;
    }
  }
LABEL_21:
  result = *(char *)(v2 + 78);
  *(_WORD *)(a1 + 12) = result;
  return result;
}

