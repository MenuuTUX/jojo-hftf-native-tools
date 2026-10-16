// sub_800F5474
int __fastcall sub_800F5474(int a1)
{
  bool v2; // dc
  int result; // $v0
  int v4; // $v1
  int v5; // $v0

  if ( *(_BYTE *)(a1 + 513) != 0 )
  {
    sub_800B428C((_DWORD *)a1);
    sub_80026A04(a1);
    if ( *(unsigned __int8 *)(a1 + 77) == 128 )
    {
      *(_BYTE *)(a1 + 77) = 0;
      sub_800BB2A4(a1, 10);
    }
    v2 = !sub_800B2738(a1);
    result = 35;
    if ( !v2 )
    {
      *(_WORD *)(a1 + 110) = 35;
      return sub_800AF7EC(a1);
    }
    return result;
  }
  if ( *(_BYTE *)(a1 + 519) == 2 )
  {
    v4 = *(unsigned __int8 *)(a1 + 8);
    if ( *(_BYTE *)(a1 + 8) == 0 )
    {
      sub_800B428C((_DWORD *)a1);
      sub_80026A04(a1);
      if ( *(char *)(a1 + 77) != -1 )
        goto LABEL_16;
      goto LABEL_14;
    }
LABEL_11:
    if ( v4 == 1 )
    {
      sub_800B428C((_DWORD *)a1);
      sub_80026A04(a1);
    }
    goto LABEL_16;
  }
  v4 = *(unsigned __int8 *)(a1 + 8);
  if ( *(_BYTE *)(a1 + 8) != 0 )
    goto LABEL_11;
  sub_800B428C((_DWORD *)a1);
  sub_80026A04(a1);
  v5 = *(unsigned __int16 *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v5;
  if ( v5 << 16 == 0 )
  {
LABEL_14:
    ++*(_BYTE *)(a1 + 8);
    sub_800268BC(a1, off_800FD7DC);
  }
LABEL_16:
  result = sub_800B2738(a1);
  if ( result != 0 )
    return sub_800B2744(a1);
  return result;
}

