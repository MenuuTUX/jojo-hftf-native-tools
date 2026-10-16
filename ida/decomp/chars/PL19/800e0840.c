// sub_800E0840
int __fastcall sub_800E0840(int a1)
{
  char v2; // $v0
  int v3; // $a0
  int v4; // $v0
  int v5; // $v1
  int i; // $s0
  int v7; // $v0
  int result; // $v0
  int v9; // $v0
  int v10; // $v0
  int v11; // $v0
  int v12; // $v0
  BOOL v13; // $v0
  int v14; // $a0
  char v15; // $v0
  BOOL v16; // $v0
  char v17; // $v0

  v2 = *(_BYTE *)(a1 + 7);
  v3 = a1 + 396;
  if ( v2 != 0 )
  {
    switch ( v2 )
    {
      case 1:
        if ( (*(_WORD *)(a1 + 472) & 0xA000) != 0 )
        {
          if ( (*(_WORD *)(a1 + 472) & 0x8000) != 0 )
            v9 = *(_DWORD *)(a1 + 104) - 196608;
          else
            v9 = *(_DWORD *)(a1 + 104) + 196608;
          *(_DWORD *)(a1 + 104) = v9;
        }
        if ( *(_DWORD *)(a1 + 264) != 0 )
        {
          v10 = *(unsigned __int8 *)(v3 + 2) - 1;
          *(_BYTE *)(v3 + 2) = v10;
          if ( v10 << 24 == 0 )
          {
            *(_DWORD *)(a1 + 264) = 0;
            v11 = *(unsigned __int8 *)(v3 + 3) - 1;
            *(_BYTE *)(v3 + 3) = v11;
            if ( v11 << 24 == 0 )
            {
              result = *(unsigned __int8 *)(a1 + 7) + 1;
              *(_BYTE *)(a1 + 7) = result;
              return result;
            }
            *(_BYTE *)(v3 + 2) = 8;
            sub_800BB2A4(a1, 22);
          }
        }
        v12 = *(unsigned __int16 *)(a1 + 12) - 1;
        *(_WORD *)(a1 + 12) = v12;
        if ( v12 << 16 == 0 )
        {
          if ( (*(_WORD *)(a1 + 460) & 0x40) != 0 && *(_WORD *)(a1 + 14) != 2 )
          {
            ++*(_WORD *)(a1 + 14);
            *(_WORD *)(a1 + 12) = 30;
          }
          else
          {
            ++*(_BYTE *)(a1 + 7);
          }
        }
        v13 = sub_800B2738(a1);
        v14 = a1;
        if ( v13 )
        {
          *(_BYTE *)(a1 + 7) = 4;
          *(_WORD *)(a1 + 110) = 35;
LABEL_33:
          sub_800244D4(v14);
          return sub_800B4AD0(a1, 0x10u);
        }
        break;
      case 2:
        if ( sub_800B2738(a1) )
        {
          ++*(_BYTE *)(a1 + 7);
        }
        else
        {
          *(_DWORD *)(a1 + 116) = -145408;
          v15 = *(_BYTE *)(a1 + 7);
          *(_DWORD *)(a1 + 124) = -32768;
          *(_BYTE *)(a1 + 7) = v15 + 1;
          sub_800B4AD0(a1, 0xBu);
        }
        break;
      case 3:
        v16 = sub_800B2738(a1);
        v14 = a1;
        if ( v16 )
        {
          v17 = *(_BYTE *)(a1 + 7);
          *(_WORD *)(a1 + 110) = 35;
          *(_BYTE *)(a1 + 7) = v17 + 1;
          goto LABEL_33;
        }
        break;
      default:
        if ( *(char *)(a1 + 77) == -1 )
          return sub_800AF7EC(a1);
        return sub_80026A04(a1);
    }
    sub_800B428C((_DWORD *)a1);
    return sub_80026A04(a1);
  }
  *(_BYTE *)(a1 + 7) = 1;
  *(_WORD *)(a1 + 12) = 30;
  *(_WORD *)(a1 + 14) = 0;
  *(_BYTE *)(v3 + 2) = 8;
  *(_BYTE *)(v3 + 3) = 3;
  v4 = *(_DWORD *)(a1 + 116);
  *(_DWORD *)(a1 + 264) = 0;
  v5 = *(_DWORD *)(a1 + 124);
  *(_DWORD *)(a1 + 116) = v4 / 8;
  *(_DWORD *)(a1 + 124) = v5 / 16;
  for ( i = 0; i < 3; ++i )
  {
    v7 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 0, 8);
    if ( v7 != 0 )
    {
      *(_DWORD *)(v7 + 128) = a1;
      *(_BYTE *)(v7 + 4) = i;
    }
  }
  sub_800BB2A4(a1, 22);
  return sub_800268BC(a1, off_800E4090);
}

