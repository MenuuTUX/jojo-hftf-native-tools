// sub_800B2FBC
int __fastcall sub_800B2FBC(int a1)
{
  char v1; // $a1
  int result; // $v0
  __int16 v3; // $v0
  __int16 v4; // $v0
  int v5; // $v0
  int v6; // $v0
  char *v7; // $v1
  __int16 v8; // $v0
  __int16 v9; // $v0
  unsigned __int16 v10; // $v0
  unsigned __int16 v11; // $v0
  int v12; // $v0
  __int16 v13; // $v0
  __int16 v14; // $v0
  unsigned __int16 v15; // $v0
  unsigned __int16 v16; // $v0
  bool v17; // dc
  char v18; // $a1
  __int16 v19; // $a2
  int v20; // $v1

  v1 = *(_BYTE *)(a1 + 7);
  *(_BYTE *)(a1 + 263) = 10;
  switch ( v1 )
  {
    case 0:
      *(_BYTE *)(a1 + 7) = 1;
      *(_WORD *)(a1 + 12) = 3;
      *(_BYTE *)(a1 + 176) = -125;
      *(_BYTE *)(a1 + 232) = 0x80;
      *(_BYTE *)(a1 + 228) = 0x80;
      *(_BYTE *)(a1 + 224) = 0x80;
      *(_WORD *)(a1 + 14) = 0;
      *(_WORD *)(a1 + 114) = 0;
      *(_BYTE *)(a1 + 248) = 0;
      *(_BYTE *)(a1 + 247) = 0;
      *(_BYTE *)(a1 + 246) = 0;
      *(_WORD *)(a1 + 240) = 63;
      *(_WORD *)(a1 + 238) = 63;
      *(_BYTE *)(a1 + 184) = 0;
      return sub_800B4AD0(a1, 0);
    case 1:
      v3 = *(_WORD *)(a1 + 114) + 1;
      *(_WORD *)(a1 + 114) = v3;
      if ( (v3 & 1) != 0 )
        v4 = *(_WORD *)(a1 + 132) + 4;
      else
        v4 = *(_WORD *)(a1 + 132) + 5;
      *(_WORD *)(a1 + 30) = v4;
      if ( *((char *)dword_800CB628 + *(__int16 *)(a1 + 14)) != -1 )
      {
        v5 = *(unsigned __int16 *)(a1 + 12) - 1;
        *(_WORD *)(a1 + 12) = v5;
        result = v5 << 16;
        if ( result == 0 )
        {
          v6 = *(__int16 *)(a1 + 14);
          *(_WORD *)(a1 + 12) = 2;
          v7 = (char *)dword_800CB628 + *(__int16 *)(a1 + 14);
          *(_WORD *)(a1 + 238) = *((char *)dword_800CB628 + v6);
          result = *(unsigned __int16 *)(a1 + 14) + 1;
          LOWORD(v7) = *v7;
          *(_WORD *)(a1 + 14) = result;
          *(_WORD *)(a1 + 240) = (_WORD)v7;
        }
        return result;
      }
      result = *(unsigned __int8 *)(a1 + 7) + 1;
LABEL_19:
      *(_BYTE *)(a1 + 7) = result;
      return result;
    case 2:
      v8 = *(_WORD *)(a1 + 114) + 1;
      *(_WORD *)(a1 + 114) = v8;
      if ( (v8 & 1) != 0 )
        v9 = *(_WORD *)(a1 + 132) + 4;
      else
        v9 = *(_WORD *)(a1 + 132) + 5;
      *(_WORD *)(a1 + 30) = v9;
      v10 = *(_WORD *)(a1 + 238) + 8;
      *(_WORD *)(a1 + 238) = v10;
      if ( v10 >= 0x61u )
        *(_WORD *)(a1 + 238) = 96;
      v11 = *(_WORD *)(a1 + 240) + 8;
      *(_WORD *)(a1 + 240) = v11;
      result = v11 < 0x60u;
      if ( result == 0 )
      {
        v12 = *(unsigned __int8 *)(a1 + 7);
        *(_WORD *)(a1 + 240) = 96;
        result = v12 + 1;
        goto LABEL_19;
      }
      break;
    default:
      v13 = *(_WORD *)(a1 + 114) + 1;
      *(_WORD *)(a1 + 114) = v13;
      if ( (v13 & 1) != 0 )
        v14 = *(_WORD *)(a1 + 132) + 4;
      else
        v14 = *(_WORD *)(a1 + 132) + 5;
      *(_WORD *)(a1 + 30) = v14;
      v15 = *(_WORD *)(a1 + 238) - 8;
      *(_WORD *)(a1 + 238) = v15;
      if ( v15 < 0x3Fu )
        *(_WORD *)(a1 + 238) = 63;
      v16 = *(_WORD *)(a1 + 240) - 8;
      *(_WORD *)(a1 + 240) = v16;
      v17 = v16 >= 0x40u;
      result = 63;
      if ( !v17 )
      {
        v18 = *(_BYTE *)(a1 + 186);
        v19 = *(_WORD *)(a1 + 132);
        v20 = *(char *)(a1 + 310);
        *(_WORD *)(a1 + 240) = 63;
        *(_BYTE *)(a1 + 513) = 0;
        *(_BYTE *)(a1 + 176) = v18;
        *(_WORD *)(a1 + 30) = v19;
        *(_BYTE *)(a1 + 177) = v20 != 0;
        return sub_800AF7EC(a1);
      }
      break;
  }
  return result;
}

