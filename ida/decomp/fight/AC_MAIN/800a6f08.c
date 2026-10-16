// sub_800A6F08
int __fastcall sub_800A6F08(int a1)
{
  unsigned int v1; // $a1
  int *v2; // $s0
  int v3; // $v1
  char *v4; // $s1
  __int16 v6; // $v0
  int *v7; // $a0
  char v8; // $v1
  __int16 v9; // $a1
  __int16 v10; // $v0
  int v11; // $v1
  char v12; // $v0
  int v13; // $a0
  char v14; // $a3
  int v15; // $v1
  int *v16; // $a1
  int v17; // $v1
  char v18; // $v0
  char v19; // $v1
  __int16 v20; // $a0
  __int16 v21; // $v1
  int result; // $v0

  v1 = 912 * (char)a1;
  v2 = &dword_800CDD50[v1 / 4];
  v2[75] = (int)&dword_800CE678[32 * (char)a1];
  v2[76] = (int)&dword_800D0880[17 * (char)a1];
  *((_BYTE *)v2 + 50) = 32;
  v3 = 228 * (char)(a1 ^ 1);
  v4 = &byte_800CD268[v1];
  *(_BYTE *)v2 = 1;
  *((_BYTE *)v2 + 1) = 1;
  *((_BYTE *)v2 + 19) = 1;
  *((_BYTE *)v2 + 2) = a1;
  *((_BYTE *)v2 + 310) = a1;
  v2[93] = (int)v2;
  v2[95] = (int)&dword_800CDD50[v3];
  v2[94] = (int)&byte_800CD268[v1];
  v2[96] = (int)&byte_800CD268[v3 * 4];
  v2[92] = (int)&byte_800CD268[v1];
  *((_BYTE *)v2 + 314) = 0;
  *((_BYTE *)v2 + 516) = 1;
  *((_BYTE *)v2 + 185) = 1;
  if ( (_BYTE)a1 != 0 )
  {
    *((_BYTE *)v2 + 177) = 1;
    *((_WORD *)v2 + 15) = 24;
    v6 = HIWORD(dword_80066CE8) + 304;
  }
  else
  {
    *((_BYTE *)v2 + 177) = 0;
    *((_WORD *)v2 + 15) = 0;
    v6 = HIWORD(dword_80066CE8) + 80;
  }
  *((_WORD *)v2 + 53) = v6;
  v7 = &dword_800CDD50[v1 / 4];
  v8 = *((_BYTE *)v2 + 176);
  v9 = *((_WORD *)v2 + 15);
  *((_WORD *)v2 + 55) = 35;
  *((_BYTE *)v2 + 11) = a1 ^ 1;
  *((_BYTE *)v2 + 502) = a1 ^ 1;
  *((_WORD *)v2 + 8) = 0;
  *((_BYTE *)v2 + 10) = 0;
  *((_BYTE *)v2 + 9) = 0;
  *((_BYTE *)v2 + 8) = 0;
  *((_BYTE *)v2 + 7) = 0;
  *((_BYTE *)v2 + 6) = 0;
  *((_BYTE *)v2 + 5) = 0;
  *((_BYTE *)v2 + 29) = -1;
  *((_BYTE *)v2 + 186) = v8;
  *((_WORD *)v2 + 66) = v9;
  sub_800BB27C((int)v7);
  v10 = 144;
  if ( byte_80066C6C == 2 )
    v10 = 36 * (byte_800A1AD0[(char)a1 + 4] + 1);
  *((_WORD *)v2 + 181) = v10;
  *((_WORD *)v2 + 182) = *((_WORD *)v2 + 181);
  if ( byte_8006CE54[0] == 0 && byte_80066C6C != 3 || byte_80066C6C == 0 || byte_80066C6C == 5 )
  {
    if ( byte_80066CC4 == 0 )
    {
      if ( byte_80066C6C != 0 )
      {
        v11 = v2[76];
        v12 = 1;
LABEL_16:
        *(_BYTE *)(v11 + 34) = v12;
        goto LABEL_17;
      }
      if ( byte_800A36CC[0] != 34 )
      {
        *(_BYTE *)(v2[76] + 34) = 1;
LABEL_17:
        *(_BYTE *)(v2[76] + 33) = 0;
        goto LABEL_19;
      }
    }
    v11 = v2[76];
    v12 = 3;
    goto LABEL_16;
  }
  *(_BYTE *)(v2[76] + 34) = 10;
  *(_BYTE *)(v2[76] + 33) = 104;
LABEL_19:
  *(_BYTE *)(v2[76] + 35) = 0;
  *(_BYTE *)(v2[76] + 39) = 0;
  *(_BYTE *)(v2[76] + 42) = 0;
  *(_WORD *)(v2[76] + 44) = 0;
  *(_WORD *)(v2[76] + 46) = 0;
  v13 = 228 * (char)a1;
  v4[311] = *((_BYTE *)v2 + 311);
  v14 = *((_BYTE *)v2 + 532);
  *((_DWORD *)v4 + 75) = &dword_800CE778[32 * (char)a1];
  *((_DWORD *)v4 + 76) = &dword_800D0880[17 * (char)a1];
  v4[50] = 32;
  v15 = 228 * (char)(a1 ^ 1);
  v16 = &dword_800CDD50[v15];
  *((_DWORD *)v4 + 94) = &byte_800CD268[v13 * 4];
  *((_DWORD *)v4 + 96) = &byte_800CD268[v15 * 4];
  v17 = v4[311];
  v4[2] = a1;
  v4[310] = a1;
  *((_DWORD *)v4 + 93) = &dword_800CDD50[v13];
  *((_DWORD *)v4 + 95) = v16;
  *((_DWORD *)v4 + 92) = &dword_800CDD50[v13];
  v4[314] = 1;
  v4[532] = v14;
  v4[516] = v17 == 8;
  v4[597] = 0;
  v4[185] = 0;
  v4[184] = 0;
  sub_800BB27C((int)v4);
  v4[19] = 1;
  *((_WORD *)v4 + 244) = 80;
  *((_WORD *)v4 + 182) = 80;
  *((_WORD *)v4 + 181) = 80;
  *v4 = 0;
  v4[1] = 0;
  *((_WORD *)v4 + 8) = 0;
  v4[10] = 0;
  v4[9] = 0;
  v4[8] = 0;
  v4[7] = 0;
  v4[6] = 0;
  v4[5] = 0;
  if ( a1 << 24 != 0 )
  {
    *((_WORD *)v4 + 15) = 32;
    v18 = 3;
  }
  else
  {
    *((_WORD *)v4 + 15) = 8;
    v18 = 2;
  }
  v4[177] = v18;
  v19 = v4[176];
  v20 = *((_WORD *)v4 + 15);
  v4[29] = -1;
  v4[186] = v19;
  *((_WORD *)v4 + 66) = v20;
  *((_WORD *)v4 + 53) = *((_WORD *)v2 + 53);
  v21 = *((_WORD *)v2 + 55);
  *((_WORD *)v4 + 120) = 63;
  *((_WORD *)v4 + 119) = 63;
  v4[224] = 0x80;
  v4[228] = 0x80;
  v4[232] = 0x80;
  v4[248] = 0;
  v4[247] = 0;
  v4[246] = 0;
  v4[176] = -122;
  *((_WORD *)v4 + 55) = v21;
  result = byte_80066CC4;
  if ( byte_80066CC4 != 0 )
  {
    if ( *((_BYTE *)v2 + 509) != 0 )
    {
      result = 7650;
      if ( *((_BYTE *)v2 + 311) == 9 )
      {
        *((_WORD *)v2 + 53) = 7650;
        *((_BYTE *)v2 + 516) = 0;
        *((_BYTE *)v2 + 597) = 1;
        *((_BYTE *)v2 + 502) = 0;
        *((_BYTE *)v2 + 11) = 0;
        return 1;
      }
    }
    else
    {
      result = 1;
      if ( *((_BYTE *)v2 + 310) != 0 )
      {
        *((_BYTE *)v2 + 502) = 1;
        *((_BYTE *)v2 + 11) = 1;
        result = HIWORD(dword_80066CE8) + 80;
        *((_WORD *)v2 + 53) = result;
      }
    }
  }
  return result;
}

