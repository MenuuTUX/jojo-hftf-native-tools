// sub_800B3F64
int __fastcall sub_800B3F64(int a1)
{
  int v2; // $s1
  int v3; // $s2
  int v4; // $v1
  int v5; // $v0
  int v7; // $v0
  bool v8; // dc
  char v9; // $v0
  int v10; // $v0
  char v11; // $v0
  char v12; // $v1

  v2 = *(_DWORD *)(a1 + 348);
  *(_BYTE *)(a1 + 355) = 1;
  *(_BYTE *)(a1 + 263) = 0;
  v3 = *(_DWORD *)(a1 + 368);
  v4 = 2;
  if ( *(_BYTE *)(v2 + 314) == 0 && *(_BYTE *)(v2 + 26) != 2 )
  {
    v5 = *(unsigned __int8 *)(v2 + 6);
LABEL_9:
    if ( v5 != v4 )
      goto LABEL_10;
    goto LABEL_12;
  }
  if ( *(_BYTE *)(v2 + 26) == 2 )
  {
    v4 = 131328;
    v5 = *(_DWORD *)(v2 + 4) & 0xFFFF00;
    goto LABEL_9;
  }
  if ( *(_BYTE *)(v2 + 6) != 2 )
  {
LABEL_10:
    *(_BYTE *)(a1 + 355) = 0;
    return sub_800AF7EC(a1);
  }
  if ( *(_BYTE *)(v2 + 517) == 0 )
  {
    *(_BYTE *)(a1 + 355) = 0;
    return sub_800AF7EC(a1);
  }
LABEL_12:
  if ( *(_BYTE *)(a1 + 7) != 0 )
  {
    v10 = *(unsigned __int8 *)(a1 + 8);
    v8 = v10 != 0;
    v11 = v10 + 1;
    if ( v8 )
    {
      if ( (*(_WORD *)(a1 + 470) & 0xA000) != 0 )
      {
        v12 = *(_BYTE *)(a1 + 470);
        ++*(_BYTE *)(a1 + 359);
        *(_BYTE *)(a1 + 358) = v12;
      }
    }
    else
    {
      *(_BYTE *)(a1 + 8) = v11;
      *(_BYTE *)(a1 + 358) = 0;
      *(_BYTE *)(a1 + 359) = 0;
      *(_BYTE *)(v2 + 322) = *(_BYTE *)(v2 + 321) + 1;
    }
  }
  else
  {
    if ( *(char *)(a1 + 554) > 0 )
    {
      --*(_BYTE *)(a1 + 554);
      if ( sub_800B3AC8(a1) )
        return sub_800B3B0C(a1);
    }
    v7 = *(unsigned __int8 *)(a1 + 8);
    v8 = v7 != 0;
    v9 = v7 + 1;
    if ( !v8 )
    {
      *(_BYTE *)(a1 + 8) = v9;
      *(_BYTE *)(v2 + 322) = *(_BYTE *)(v2 + 321) + 1;
      *(_BYTE *)(v3 + 263) = 0;
      *(_BYTE *)(a1 + 263) = 0;
      *(_BYTE *)(a1 + 358) = 0;
      *(_BYTE *)(a1 + 359) = 0;
    }
  }
  return sub_800BBB50(a1);
}

