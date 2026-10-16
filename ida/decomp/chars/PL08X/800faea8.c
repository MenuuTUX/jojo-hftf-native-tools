// sub_800FAEA8
void __fastcall sub_800FAEA8(int a1, unsigned __int8 a2)
{
  char v2; // $v0
  char v3; // $v1
  int v4; // $s0
  int v5; // $s1
  int v6; // $s0
  char v7; // $a1
  int v8; // $a0
  int v9; // $a0
  __int16 v10; // $v0

  *(_BYTE *)(v5 + 543) = v3;
  *(_BYTE *)(v5 + 8) = v2 + 1;
  *(_BYTE *)(v4 + 516) = 0;
  *(_BYTE *)(v5 + 516) = 0;
  sub_8002B008(a1, a2);
  sub_8002B0FC(v5, 0);
  sub_8002B450(6, 2);
  sub_800FCAF0(v5, 15, 0);
  sub_80024104(v5, 275);
  v6 = LOBYTE(dword_800FFCA0[*(__int16 *)(v5 + 12)]);
  if ( v6 == 255 )
  {
    *(_BYTE *)(v5 + 8) = 32;
  }
  else
  {
    ++*(_BYTE *)(v5 + 8);
    sub_800268BC(v5, (int)off_80102C08[v6]);
    if ( v6 == 21 )
    {
      v8 = v5;
      v7 = 94;
    }
    else if ( v6 == 22 )
    {
      v8 = v5;
      v7 = 97;
    }
    else
    {
      v7 = asc_800FFCD8[sub_80025BF8() & 3];
      v8 = v5;
    }
    sub_800BB2A4(v8, v7);
    if ( BYTE1(dword_800FFCA0[*(__int16 *)(v5 + 12)]) != 0 )
      *(_BYTE *)(v5 + 11) = *(_BYTE *)(v5 + 11) == 0;
    v9 = dword_8010866C;
    if ( *(_BYTE *)(dword_8010866C + 311) != 5 )
      *(_WORD *)(v5 + 110) = 40 * BYTE2(dword_800FFCA0[*(__int16 *)(v5 + 12)]) + 35;
    if ( *(_BYTE *)(v5 + 11) != 0 )
      v10 = *(_WORD *)(v9 + 106) - 48;
    else
      v10 = *(_WORD *)(v9 + 106) + 48;
    *(_WORD *)(v5 + 106) = v10;
  }
  JUMPOUT(0x800FB2C8);
}

