// sub_800E08C4
int __fastcall sub_800E08C4(int a1, char a2)
{
  _BYTE *v2; // $v0
  char v3; // $v1
  int result; // $v0
  int v5; // $v1

  *(_BYTE *)(a1 + 506) = 8;
  v2 = *(_BYTE **)(a1 + 368);
  v3 = *(_BYTE *)(a1 + 502);
  *(_BYTE *)(a1 + 518) = a2;
  *(_WORD *)(a1 + 5) = 1;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 9) = 0;
  *(_BYTE *)(a1 + 543) = 0;
  *(_BYTE *)(a1 + 517) = 0;
  *(_BYTE *)(a1 + 507) = 0;
  *(_BYTE *)(a1 + 11) = v3;
  v2[1] = 0;
  *v2 = 0;
  v2[517] = 0;
  v2[507] = 0;
  result = 15;
  if ( *(_WORD *)(a1 + 110) != 35 )
  {
    *(_BYTE *)(a1 + 9) = 0;
    return result;
  }
  v5 = *(unsigned __int8 *)(a1 + 518);
  if ( v5 != 15 )
  {
    if ( *(unsigned __int8 *)(a1 + 518) >= 0x10u )
    {
      if ( v5 != 16 )
      {
        result = 3;
        if ( v5 != 17 )
          goto LABEL_16;
        goto LABEL_11;
      }
LABEL_13:
      *(_BYTE *)(a1 + 9) = 2;
      return 2;
    }
    result = 3;
    if ( v5 != 12 )
      goto LABEL_16;
    result = *(_WORD *)(a1 + 460) & 0x2000;
    if ( (*(_WORD *)(a1 + 460) & 0x4000) != 0 )
    {
LABEL_11:
      *(_BYTE *)(a1 + 9) = 1;
      return result;
    }
    if ( (*(_WORD *)(a1 + 460) & 0x2000) != 0 )
      goto LABEL_13;
    result = 3;
    if ( (*(_WORD *)(a1 + 460) & 0x8000) == 0 )
    {
LABEL_16:
      *(_BYTE *)(a1 + 9) = 3;
      return result;
    }
  }
  *(_BYTE *)(a1 + 9) = 4;
  return 4;
}

