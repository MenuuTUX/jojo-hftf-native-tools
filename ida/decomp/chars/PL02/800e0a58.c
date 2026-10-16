// sub_800E0A58
int __fastcall sub_800E0A58(int a1)
{
  _BYTE *v2; // $s1
  int v3; // $v1
  int result; // $v0
  char v5; // $v0
  int v6; // $v0
  int v7; // $a0
  char v8; // $v0
  int v9; // $a1
  char v10; // $v0

  v2 = *(_BYTE **)(a1 + 368);
  if ( *(__int16 *)(a1 + 110) < 36 )
  {
    if ( v2[517] != 0 )
    {
      switch ( *(_BYTE *)(a1 + 8) )
      {
        case 0:
          sub_800268BC(a1, (int)off_800EA5A4);
          ++*(_BYTE *)(a1 + 8);
          goto LABEL_8;
        case 1:
LABEL_8:
          if ( v2[506] != 8 )
          {
            sub_800268BC(a1, off_800EA5A8);
            ++*(_BYTE *)(a1 + 8);
          }
          if ( v2[6] == 2 )
            *(_BYTE *)(a1 + 8) = 3;
          goto LABEL_25;
        case 2:
          if ( *(char *)(a1 + 77) == -1 )
          {
            sub_800AF7EC(a1);
            *(_BYTE *)(a1 + 516) = 1;
            *(_BYTE *)(a1 + 597) = 0;
          }
          goto LABEL_25;
        case 3:
          if ( v2[8] != 3 )
            goto LABEL_25;
          v5 = *(_BYTE *)(a1 + 8);
          *(_WORD *)(a1 + 12) = 28;
          *(_BYTE *)(a1 + 8) = v5 + 1;
LABEL_16:
          v6 = *(unsigned __int16 *)(a1 + 12) - 1;
          *(_WORD *)(a1 + 12) = v6;
          if ( v6 << 16 == 0 )
          {
            sub_800268BC(a1, off_800EA5A8);
            *(_BYTE *)(a1 + 8) = 2;
          }
          v7 = *(__int16 *)(a1 + 106);
          if ( v7 >= SHIWORD(dword_80066CE8) + 48 )
          {
            if ( SHIWORD(dword_80066CE8) + 336 >= v7 )
              goto LABEL_25;
            v10 = *(_BYTE *)(a1 + 8);
            *(_BYTE *)(a1 + 11) = 0;
            *(_DWORD *)(a1 + 112) = -786432;
            *(_BYTE *)(a1 + 8) = v10 + 1;
            v9 = off_800EA4C8;
          }
          else
          {
            *(_BYTE *)(a1 + 11) = 1;
            v8 = *(_BYTE *)(a1 + 8);
            *(_DWORD *)(a1 + 112) = 786432;
            *(_BYTE *)(a1 + 8) = v8 + 1;
            v9 = off_800EA4C8;
          }
LABEL_24:
          sub_800268BC(a1, v9);
LABEL_25:
          result = sub_80026A04(a1);
          break;
        case 4:
          goto LABEL_16;
        case 5:
          *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
          if ( (unsigned __int16)(HIWORD(dword_80066CE8) + 320 - *(_WORD *)(a1 + 106)) >= 0x101u )
            goto LABEL_25;
          *(_BYTE *)(a1 + 8) = 2;
          v9 = off_800EA504;
          goto LABEL_24;
        default:
          goto LABEL_25;
      }
    }
    else
    {
      return sub_800AF7EC(a1);
    }
  }
  else
  {
    v3 = *(_DWORD *)(a1 + 124);
    result = 5;
    *(_BYTE *)(a1 + 7) = 5;
    if ( v3 >= 0 )
    {
      *(_DWORD *)(a1 + 116) = -65536;
      *(_DWORD *)(a1 + 124) = -32768;
      return -32768;
    }
  }
  return result;
}

