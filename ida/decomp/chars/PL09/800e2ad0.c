// sub_800E2AD0
int __fastcall sub_800E2AD0(int a1)
{
  int v2; // $s1
  int result; // $v0
  int v4; // $v1
  bool v5; // dc
  char v6; // $v0
  __int16 v7; // $a1
  __int16 v8; // $v1
  int v9; // $v0
  char v10; // $v0
  char v11; // $v0
  int *v12; // $a1
  int v13; // $v1
  char v14; // $v0
  char v15; // $v0
  int v16; // $v1
  int v17; // $v1

  v2 = *(_DWORD *)(*(_DWORD *)(a1 + 128) + 380);
  if ( BYTE1(dword_80066CA8) != 0 )
  {
LABEL_13:
    result = 2;
LABEL_14:
    *(_BYTE *)(a1 + 9) = 0;
    *(_BYTE *)(a1 + 5) = 2;
  }
  else
  {
    result = 2;
    if ( (unsigned __int16)(*(_WORD *)(v2 + 106) + 480) - *(unsigned __int16 *)(a1 + 106) < 961 )
    {
      switch ( *(_BYTE *)(a1 + 7) )
      {
        case 0:
          result = 2;
          if ( BYTE1(dword_80066CA8) != 0 )
            goto LABEL_14;
          v4 = *(_DWORD *)(a1 + 112);
          *(_DWORD *)(a1 + 104) += v4;
          if ( v4 == 0x100000 )
          {
            if ( *(__int16 *)(a1 + 106) < *(__int16 *)(a1 + 122) + SHIWORD(dword_80066CE8) )
              goto LABEL_62;
          }
          else if ( *(__int16 *)(a1 + 122) + SHIWORD(dword_80066CE8) < *(__int16 *)(a1 + 106) )
          {
            goto LABEL_62;
          }
          v5 = sub_800E4710(a1) != 0;
          result = 1;
          if ( !v5 )
          {
            *(_WORD *)(a1 + 114) = 1;
            v6 = *(_BYTE *)(a1 + 7);
            *(_WORD *)(a1 + 12) = 50;
            *(_BYTE *)(a1 + 7) = v6 + 1;
            goto LABEL_62;
          }
          return result;
        case 1:
          if ( BYTE1(dword_80066CA8) != 0 )
            goto LABEL_13;
          v7 = *(_WORD *)(a1 + 114);
          v8 = *(_WORD *)(a1 + 240) + v7;
          *(_WORD *)(a1 + 238) += v7;
          v9 = *(__int16 *)(a1 + 114);
          *(_WORD *)(a1 + 240) = v8;
          if ( v9 == 1 )
          {
            if ( *(_WORD *)(a1 + 238) == 79 )
              *(_WORD *)(a1 + 114) = -1;
          }
          else if ( *(_WORD *)(a1 + 238) == 63 )
          {
            *(_WORD *)(a1 + 114) = 1;
          }
          LOWORD(result) = *(_WORD *)(a1 + 12) - 1;
          *(_WORD *)(a1 + 12) = result;
          result = (__int16)result;
          if ( (__int16)result == -1 )
          {
            *(_BYTE *)(a1 + 11) = *(__int16 *)(v2 + 106) >= *(__int16 *)(a1 + 106);
            v10 = *(_BYTE *)(a1 + 7);
            *(_WORD *)(a1 + 238) = 63;
            *(_WORD *)(a1 + 240) = 63;
            *(_BYTE *)(a1 + 7) = v10 + 1;
            sub_800BB2A4(a1, 1);
            sub_80024104(a1, 304);
            sub_800268BC(a1, (int)off_800E73B0);
            goto LABEL_25;
          }
          return result;
        case 2:
LABEL_25:
          if ( BYTE1(dword_80066CA8) != 0 )
          {
            *(_BYTE *)(a1 + 7) = 5;
            *(_BYTE *)(a1 + 8) = 1;
            goto LABEL_53;
          }
          sub_80026A04(a1);
          if ( *(char *)(a1 + 77) == -1 )
          {
            v11 = *(_BYTE *)(a1 + 7);
            *(_BYTE *)(a1 + 8) = 0;
            *(_BYTE *)(a1 + 7) = v11 + 1;
            sub_80024104(a1, 298);
            sub_800268BC(a1, off_800E7274);
            if ( *(__int16 *)(v2 + 106) < *(__int16 *)(a1 + 106) )
            {
              *(_BYTE *)(a1 + 11) = 0;
              *(_DWORD *)(a1 + 112) = -327680;
            }
            else
            {
              *(_BYTE *)(a1 + 11) = 1;
              *(_DWORD *)(a1 + 112) = 327680;
            }
          }
          goto LABEL_62;
        case 3:
          if ( BYTE1(dword_80066CA8) != 0 )
          {
            *(_BYTE *)(a1 + 7) = 5;
            *(_BYTE *)(a1 + 8) = 1;
            goto LABEL_53;
          }
          if ( *(_BYTE *)(a1 + 313) != 0 )
          {
            *(_BYTE *)(a1 + 7) = 5;
            *(_BYTE *)(a1 + 8) = 1;
            v12 = (int *)off_800E72A8;
            goto LABEL_48;
          }
          sub_80026A04(a1);
          v13 = *(_DWORD *)(a1 + 112);
          *(_DWORD *)(a1 + 104) += v13;
          if ( v13 == 327680 )
          {
            if ( *(__int16 *)(a1 + 106) < *(__int16 *)(v2 + 106) - 96 )
              goto LABEL_62;
            v14 = *(_BYTE *)(a1 + 7);
            *(_BYTE *)(a1 + 8) = 1;
            *(_BYTE *)(a1 + 7) = v14 + 1;
            v12 = (int *)off_800E73C8;
          }
          else
          {
            if ( *(__int16 *)(v2 + 106) + 96 < *(__int16 *)(a1 + 106) )
              goto LABEL_62;
            v15 = *(_BYTE *)(a1 + 7);
            *(_BYTE *)(a1 + 8) = 1;
            *(_BYTE *)(a1 + 7) = v15 + 1;
            v12 = (int *)off_800E72D4;
          }
          goto LABEL_48;
        case 4:
          if ( BYTE1(dword_80066CA8) != 0 )
            goto LABEL_52;
          if ( *(_BYTE *)(a1 + 313) != 0 )
          {
            ++*(_BYTE *)(a1 + 7);
            v12 = (int *)off_800E72A8;
          }
          else
          {
            sub_80026A04(a1);
            if ( *(char *)(a1 + 77) != -1 )
              goto LABEL_62;
            v16 = *(__int16 *)(a1 + 106);
            *(_BYTE *)(a1 + 7) = 6;
            *(_BYTE *)(a1 + 11) = *(__int16 *)(v2 + 106) >= v16;
            sub_800BB2A4(a1, 23);
            v12 = (int *)off_800E73B4;
          }
LABEL_48:
          sub_800268BC(a1, (int)v12);
          goto LABEL_62;
        case 5:
          sub_80026A04(a1);
          if ( *(char *)(a1 + 77) == -1 )
            *(_BYTE *)(a1 + 5) = 2;
          goto LABEL_62;
        case 6:
          if ( BYTE1(dword_80066CA8) != 0 )
          {
LABEL_52:
            *(_BYTE *)(a1 + 7) = 5;
LABEL_53:
            *(_BYTE *)(a1 + 50) = 12;
            result = sub_800268BC(a1, (int)off_800E72A8);
          }
          else
          {
            sub_80026A04(a1);
            if ( *(_BYTE *)(a1 + 77) == 51 )
            {
              *(_WORD *)(a1 + 238) = 50;
              *(_BYTE *)(a1 + 77) = 0;
              *(_WORD *)(a1 + 240) = 31;
            }
            if ( *(_BYTE *)(a1 + 77) == 2 )
            {
              *(_BYTE *)(a1 + 77) = 0;
              sub_80024104(a1, 302);
            }
            v17 = *(char *)(a1 + 77);
            if ( v17 == 1 )
            {
              *(_BYTE *)(a1 + 77) = 0;
              sub_800BB2A4(a1, 24);
              v17 = *(char *)(a1 + 77);
            }
            if ( v17 == -1 )
              *(_BYTE *)(a1 + 5) = 2;
LABEL_62:
            result = *(unsigned __int8 *)(a1 + 7);
            *(_BYTE *)(a1 + 136) = result;
          }
          break;
        default:
          goto LABEL_62;
      }
    }
    else
    {
      *(_BYTE *)(a1 + 5) = 2;
    }
  }
  return result;
}

