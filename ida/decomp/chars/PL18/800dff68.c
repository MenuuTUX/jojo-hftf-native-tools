// sub_800DFF68
int __fastcall sub_800DFF68(int a1, char a2)
{
  char v4; // $v0
  int v5; // $s0
  int result; // $v0
  char v7; // $v0
  __int16 v8; // $v0
  char v9; // $v1
  char v10; // $v0

  *(_BYTE *)(a1 + 518) = a2;
  v4 = *(_BYTE *)(a1 + 520);
  v5 = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(a1 + 506) = 8;
  *(_WORD *)(a1 + 5) = 1;
  *(_BYTE *)(a1 + 8) = 0;
  *(_WORD *)(a1 + 616) = 0;
  *(_BYTE *)(a1 + 519) = v4;
  if ( (unsigned __int8)(a2 - 4) < 3u )
  {
    result = *(unsigned __int8 *)(a1 + 502);
    *(_BYTE *)(a1 + 507) = 0;
    *(_BYTE *)(a1 + 11) = result;
    return result;
  }
  *(_BYTE *)(v5 + 1) = 1;
  *(_BYTE *)v5 = 1;
  *(_BYTE *)(v5 + 506) = 8;
  *(_WORD *)(v5 + 5) = 1;
  *(_BYTE *)(v5 + 8) = 0;
  v7 = *(_BYTE *)(a1 + 502);
  *(_BYTE *)(a1 + 11) = v7;
  *(_BYTE *)(v5 + 11) = v7;
  *(_BYTE *)(v5 + 502) = v7;
  if ( a2 == 3 )
    *(_WORD *)(v5 + 106) = *(_WORD *)(a1 + 106);
  else
    sub_800BB708(v5);
  v8 = *(_WORD *)(a1 + 110);
  *(_BYTE *)(v5 + 517) = 1;
  *(_WORD *)(v5 + 110) = v8;
  *(_BYTE *)(a1 + 517) = 1;
  *(_BYTE *)(v5 + 507) = 0;
  LOBYTE(v8) = *(_BYTE *)(a1 + 518);
  *(_BYTE *)(a1 + 507) = 0;
  *(_BYTE *)(v5 + 518) = v8;
  v9 = *(_BYTE *)(a1 + 519);
  *(_WORD *)(v5 + 240) = 63;
  *(_WORD *)(v5 + 238) = 63;
  *(_BYTE *)(v5 + 519) = v9;
  *(_BYTE *)(a1 + 528) = 1;
  if ( a2 == 0 )
  {
    if ( *(_BYTE *)(a1 + 509) != 0 )
    {
      v10 = 4;
      if ( *(_WORD *)(a1 + 110) == 35 )
      {
        v10 = 2;
        if ( *(_BYTE *)(a1 + 508) == 0 )
        {
          if ( *(_BYTE *)(a1 + 519) == 0 )
            goto LABEL_17;
          v10 = 3;
          if ( *(_BYTE *)(a1 + 519) == 1 )
          {
            *(_BYTE *)(v5 + 398) = 1;
            *(_BYTE *)(a1 + 398) = 1;
            goto LABEL_22;
          }
        }
      }
    }
    else
    {
      v10 = 4;
      if ( *(_WORD *)(a1 + 110) == 35 )
      {
        v10 = 2;
        if ( (*(_WORD *)(a1 + 460) & 0x4000) == 0 )
        {
          if ( (*(_WORD *)(a1 + 460) & 0x8000) != 0 )
          {
            *(_BYTE *)(v5 + 398) = 1;
            *(_BYTE *)(a1 + 398) = 1;
            goto LABEL_22;
          }
          v10 = 3;
          if ( (*(_WORD *)(a1 + 460) & 0x2000) != 0 )
          {
            *(_BYTE *)(v5 + 398) = 3;
LABEL_21:
            *(_BYTE *)(a1 + 398) = v10;
            goto LABEL_22;
          }
LABEL_17:
          *(_BYTE *)(v5 + 398) = 0;
          *(_BYTE *)(a1 + 398) = 0;
          goto LABEL_22;
        }
      }
    }
    *(_BYTE *)(v5 + 398) = v10;
    goto LABEL_21;
  }
LABEL_22:
  *(_BYTE *)(*(_DWORD *)(a1 + 304) + 32) = 1;
  return 1;
}

