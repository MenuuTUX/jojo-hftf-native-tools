// sub_80033FF4
int __fastcall sub_80033FF4(int a1)
{
  char v2; // $v0
  __int16 v3; // $v0
  unsigned int v4; // $a0
  int v5; // $v1
  unsigned int v6; // $a0
  int v7; // $v0
  int v8; // $v0
  unsigned int v9; // $a0
  int v10; // $v1
  unsigned int v11; // $a0
  char v12; // $v1
  unsigned int v13; // $a0
  BOOL v14; // $v1
  char v15; // $v0
  unsigned int v16; // $v1
  char v17; // $v0
  __int16 v18; // $v0

  switch ( *(_BYTE *)(a1 + 6) )
  {
    case 0:
      v2 = *(_BYTE *)(a1 + 6);
      *(_WORD *)(a1 + 12) = 16;
      *(_BYTE *)(a1 + 6) = v2 + 1;
      sub_80025548(8u, 26, 8);
      goto LABEL_3;
    case 1:
LABEL_3:
      v3 = *(_WORD *)(a1 + 12) - 1;
      if ( *(_WORD *)(a1 + 12) != 0 )
        goto LABEL_21;
      ++*(_BYTE *)(a1 + 6);
      sub_8002438C(112);
      goto LABEL_43;
    case 2:
      v4 = *(unsigned __int16 *)(a1 + 238);
      v5 = 0;
      if ( v4 < 0x7F )
      {
        *(_WORD *)(a1 + 238) = v4 + 4;
        v5 = 1;
        if ( (unsigned __int16)(v4 + 4) >= 0x80u )
          *(_WORD *)(a1 + 238) = 127;
      }
      v6 = *(unsigned __int16 *)(a1 + 240);
      v7 = v5 << 24;
      if ( v6 >= 2 )
      {
        *(_WORD *)(a1 + 240) = v6 - 1;
        v7 = (v5 + 1) << 24;
      }
      if ( v7 != 0 )
        goto LABEL_43;
      v8 = *(unsigned __int8 *)(a1 + 6);
      *(_WORD *)(a1 + 12) = 40;
      goto LABEL_41;
    case 3:
      v9 = *(unsigned __int16 *)(a1 + 238);
      v10 = 0;
      if ( v9 >= 0x40 )
      {
        *(_WORD *)(a1 + 238) = v9 - 6;
        v10 = 1;
        if ( (unsigned __int16)(v9 - 6) < 0x3Fu )
          *(_WORD *)(a1 + 238) = 63;
      }
      v11 = *(unsigned __int16 *)(a1 + 240);
      if ( v11 < 0x3F )
      {
        *(_WORD *)(a1 + 240) = v11 + 6;
        ++v10;
        if ( (unsigned __int16)(v11 + 6) >= 0x40u )
          *(_WORD *)(a1 + 240) = 63;
      }
      if ( v10 << 24 == 0 )
      {
        v12 = *(_BYTE *)(a1 + 6);
        *(_WORD *)(a1 + 114) = 10;
        *(_WORD *)(a1 + 12) = 24;
        *(_BYTE *)(a1 + 176) = 0;
        *(_BYTE *)(a1 + 6) = v12 + 1;
        sub_80025548(8u, 26, 1);
      }
      goto LABEL_43;
    case 4:
      v3 = *(_WORD *)(a1 + 12) - 1;
      if ( *(_WORD *)(a1 + 12) != 0 )
      {
LABEL_21:
        *(_WORD *)(a1 + 12) = v3;
        goto LABEL_43;
      }
      LOBYTE(v8) = *(_BYTE *)(a1 + 6);
      *(_BYTE *)(a1 + 176) = -125;
      goto LABEL_41;
    case 5:
      v13 = *(unsigned __int16 *)(a1 + 238);
      if ( v13 < 2 )
      {
        *(_WORD *)(a1 + 16) = 14;
        v15 = *(_BYTE *)(a1 + 6);
        *(_WORD *)(a1 + 30) = 149;
        *(_BYTE *)(a1 + 6) = v15 + 1;
        sub_8002438C(113);
        LOBYTE(dword_80066CA8) = dword_80066CA8 | 4;
      }
      else
      {
        v14 = *(__int16 *)(a1 + 114) < 4;
        *(_WORD *)(a1 + 238) = v13 - *(_WORD *)(a1 + 114);
        if ( !v14 )
          --*(_WORD *)(a1 + 114);
        if ( *(__int16 *)(a1 + 238) <= 0 )
          *(_WORD *)(a1 + 238) = 1;
      }
      goto LABEL_43;
    case 6:
      v16 = *(unsigned __int16 *)(a1 + 238);
      if ( v16 >= 0x5F )
      {
        v17 = *(_BYTE *)(a1 + 6);
        *(_WORD *)(a1 + 12) = 32;
        *(_BYTE *)(a1 + 6) = v17 + 1;
        sub_800265B0(255, 10);
      }
      else
      {
        *(_WORD *)(a1 + 238) = v16 + 10;
        if ( (unsigned __int16)(v16 + 10) >= 0x60u )
          *(_WORD *)(a1 + 238) = 95;
        *(_WORD *)(a1 + 240) = *(_WORD *)(a1 + 238);
      }
      goto LABEL_43;
    case 7:
      v18 = *(_WORD *)(a1 + 12) - 1;
      if ( *(_WORD *)(a1 + 12) != 0 )
      {
        *(_WORD *)(a1 + 12) = v18;
        if ( v18 == 30 && (byte_80066C74 & 0x7F) != 0 )
          --byte_80066C74;
        if ( *(_WORD *)(a1 + 12) == 29 )
        {
          *(_WORD *)(a1 + 240) = 63;
          *(_WORD *)(a1 + 238) = 63;
          *(_BYTE *)(a1 + 176) = 0;
        }
      }
      else
      {
        LOBYTE(v8) = *(_BYTE *)(a1 + 6);
LABEL_41:
        *(_BYTE *)(a1 + 6) = v8 + 1;
      }
LABEL_43:
      *(_WORD *)(a1 + 106) = 192;
      *(_WORD *)(a1 + 110) = 128;
      return 128;
    default:
      LOBYTE(dword_80066CA8) = dword_80066CA8 | 8;
      ++*(_BYTE *)(a1 + 5);
      goto LABEL_43;
  }
}

