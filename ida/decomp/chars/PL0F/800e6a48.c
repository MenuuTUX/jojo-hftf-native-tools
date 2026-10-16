// sub_800E6A48
int __fastcall sub_800E6A48(int a1)
{
  int result; // $v0
  int v3; // $v0
  int *v4; // $v0
  __int16 v5; // $lo
  char v6; // $v0
  int *v7; // $v0
  __int16 v8; // $lo

  if ( *(_BYTE *)(a1 + 6) != 0 )
  {
    if ( *(_BYTE *)(a1 + 6) == 1 )
    {
      if ( *(_BYTE *)(a1 + 77) != 0 )
      {
        v6 = *(_BYTE *)(a1 + 6);
        *(_BYTE *)(a1 + 1) = 0;
        *(_BYTE *)(a1 + 6) = v6 + 1;
        dword_8006CED4 = 0;
        word_8006D1E8 = 0;
        word_8006D1EA = 480;
        word_8006D1EC = 384;
        word_8006D1EE = 8;
        v7 = sub_80027C28(0, 0, &word_8006D1E8, 0x40u);
        dword_8006CE20 = (int)v7;
        v8 = 64 / *((unsigned __int8 *)v7 + 7);
        if ( *((_BYTE *)v7 + 7) == 0 )
          _break(7u, 0);
        *((_WORD *)v7 + 4) = 128;
        *((_BYTE *)v7 + 6) = v8;
        dword_800EEC4C = dword_8006CE20;
        return -2146500608;
      }
      else
      {
        sub_80026A04(a1);
        result = *(unsigned __int8 *)(a1 + 79) + 63;
        *(_WORD *)(a1 + 238) = result;
        *(_WORD *)(a1 + 240) = result;
      }
    }
    else
    {
      result = *(unsigned __int8 *)dword_800EEC4C;
      if ( *(_BYTE *)dword_800EEC4C == 0 )
      {
        ++*(_BYTE *)(a1 + 5);
        byte_8006D2DA = 0;
        HIBYTE(dword_80066CB4[3]) = 0;
        return -2147090432;
      }
    }
  }
  else
  {
    result = dword_8006CED4;
    if ( dword_8006CED4 == 0 )
    {
      v3 = *(unsigned __int16 *)(a1 + 14) - 1;
      *(_WORD *)(a1 + 14) = v3;
      result = v3 << 16;
      if ( result == 0 )
      {
        ++*(_BYTE *)(a1 + 6);
        word_8006D1E8 = 0;
        word_8006D1EA = 480;
        word_8006D1EC = 384;
        dword_8006CED4 = 0;
        word_8006D1EE = 8;
        v4 = sub_80027C28(0, 1, &word_8006D1E8, 0x40u);
        dword_8006CE20 = (int)v4;
        v5 = 64 / *((unsigned __int8 *)v4 + 7);
        if ( *((_BYTE *)v4 + 7) == 0 )
          _break(7u, 0);
        *((_WORD *)v4 + 4) = 64;
        *((_BYTE *)v4 + 6) = v5;
        byte_8006D2DA = 1;
        *(_BYTE *)(a1 + 1) = 1;
        return 1;
      }
    }
  }
  return result;
}

