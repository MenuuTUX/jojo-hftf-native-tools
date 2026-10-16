// sub_80033A64
int __fastcall sub_80033A64(int a1)
{
  char v1; // $v0
  int v2; // $v1
  char v3; // $v1
  __int16 v4; // $v1
  __int16 v5; // $v1
  __int16 v6; // $v0
  int v7; // $v1
  __int16 v8; // $a2
  char v9; // $v0
  __int16 v10; // $v0
  __int16 v11; // $v1

  *(_BYTE *)(a1 + 50) = 12;
  v1 = *(_BYTE *)(a1 + 5);
  v2 = *(unsigned __int8 *)(a1 + 4);
  *(_BYTE *)(a1 + 176) = 0;
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 5) = v1 + 1;
  if ( v2 != 0 )
  {
    *(_BYTE *)(a1 + 177) = 6;
    *(_BYTE *)(a1 + 29) = 1;
    *(_WORD *)(a1 + 30) = 147;
    v7 = *(unsigned __int8 *)(a1 + 4);
    v8 = 48 * (v7 - 1);
    v9 = *((_BYTE *)&dword_8005BF48 + v7 - 1);
    *(_WORD *)(a1 + 106) = v8 + 144;
    *(_WORD *)(a1 + 16) = v9;
    v10 = v8 + 448;
    if ( byte_80066CAF == 0 )
      v10 = v8 - 160;
    *(_WORD *)(a1 + 106) = v10;
    v6 = 72;
  }
  else
  {
    v3 = byte_80066CAF;
    *(_BYTE *)(a1 + 29) = -1;
    *(_BYTE *)(a1 + 177) = v3;
    v4 = 264;
    if ( byte_80066CAF != 0 )
      v4 = 312;
    *(_WORD *)(a1 + 30) = v4;
    *(_WORD *)(a1 + 16) = 5;
    v5 = 496;
    if ( byte_80066CAF == 0 )
      v5 = -112;
    v6 = 128;
    *(_WORD *)(a1 + 106) = v5;
  }
  *(_WORD *)(a1 + 110) = v6;
  v11 = -16;
  if ( byte_80066CAF == 0 )
    v11 = 16;
  *(_WORD *)(a1 + 12) = 4;
  *(_WORD *)(a1 + 114) = v11;
  *(_BYTE *)(a1 + 1) = 1;
  return sub_80025834(a1, 1u);
}

