// SsUtKeyOnV
int __fastcall SsUtKeyOnV(
        unsigned __int16 a1,
        unsigned __int16 a2,
        __int16 a3,
        char a4,
        __int16 a5,
        __int16 a6,
        __int16 a7,
        __int16 a8)
{
  int v12; // $v0
  int v13; // $v0
  int v14; // $v1
  char *v15; // $v1
  int v16; // $v0
  int v17; // $v1
  char v18; // $v0
  char v19; // $a0
  __int16 v20; // $v0

  if ( dword_8009746C == 1 )
    return -1;
  dword_8009746C = 1;
  if ( a1 >= 0x18u || SsVmVSetUp(a2, a3) != 0 )
    goto LABEL_22;
  word_80098554 = 33;
  byte_80098542 = a5;
  byte_80098543 = a6;
  byte_8009854C = a4;
  if ( a7 == a8 )
  {
    byte_80098545 = 64;
    byte_80098544 = a7;
  }
  else
  {
    v12 = a8 << 6;
    if ( a8 >= a7 )
    {
      v14 = a7 << 6;
      if ( a8 == 0 )
        _break(7u, 0);
      if ( a8 == -1 && v14 == 0x80000000 )
        _break(6u, 0);
      byte_80098544 = a8;
      LOBYTE(v13) = 127 - v14 / a8;
    }
    else
    {
      if ( a7 == 0 )
        _break(7u, 0);
      if ( a7 == -1 && v12 == 0x80000000 )
        _break(6u, 0);
      v13 = v12 / a7;
      byte_80098544 = a7;
    }
    byte_80098545 = v13;
  }
  v15 = (char *)(16 * a3 + dword_80098524);
  byte_8009854A = v15[1];
  byte_8009854B = v15[4];
  byte_80098540 = *v15;
  v16 = ((byte_8009854C + 16 * byte_80098547) << 16 >> 11) + dword_80098530;
  byte_8009854F = *(_BYTE *)v16;
  word_80098556 = *(_WORD *)(v16 + 22);
  byte_8009854D = *(_BYTE *)(v16 + 2);
  byte_8009854E = *(_BYTE *)(v16 + 3);
  byte_80098550 = *(_BYTE *)(v16 + 4);
  byte_80098551 = *(_BYTE *)(v16 + 5);
  byte_80098552 = *(_BYTE *)(v16 + 1);
  if ( word_80098556 != 0 )
  {
    v17 = 28 * (__int16)a1;
    word_80098558 = a1;
    word_80097D20[v17] = 33;
    word_80097D28[v17] = a2;
    v18 = byte_80098547;
    word_80097D24[v17] = a3;
    word_80097D22[v17] = v18;
    word_80097D10[v17] = word_80098556;
    v19 = byte_8009854C;
    word_80097D1E[v17] = a5;
    byte_80097D2D[v17 * 2] = 1;
    word_80097D12[v17] = 0;
    word_80097D26[v17] = v19;
    *(_WORD *)(v17 * 2 - 2146861754) = byte_80098544;
    sub_80040030();
    if ( word_80098556 == 255 )
    {
      vmNoiseOn(a1);
    }
    else
    {
      v20 = sub_80040A7C(a5, a6);
      SsVmKeyOnNow(1, v20);
    }
    dword_8009746C = 0;
    return (__int16)a1;
  }
  else
  {
LABEL_22:
    dword_8009746C = 0;
    return -1;
  }
}

