// sub_80012048
int __fastcall sub_80012048(int a1, _BYTE *a2)
{
  int result; // $v0
  __int16 *v3; // $a2
  __int16 v4; // $a0
  unsigned int v5; // $v1
  __int16 v6; // $v0

  result = 50;
  if ( byte_8006D22C != 50 )
  {
    word_8006D214 = *(_WORD *)a1;
    word_8006D216 = 224 - *(_WORD *)(a1 + 2);
    byte_80073D10[8 * (unsigned __int8)byte_8006D22C] = word_8006D230;
    byte_80073D13[8 * (unsigned __int8)byte_8006D22C] = *(_BYTE *)(a1 + 4);
    word_80073D14[4 * (unsigned __int8)byte_8006D22C] = word_8006D214;
    word_80073D16[4 * (unsigned __int8)byte_8006D22C] = word_8006D216;
    if ( *(_BYTE *)(a1 + 6) != 0 )
    {
      sub_8001277C((_BYTE *)a1, (unsigned int)a2, 0, (int)dword_8006D1F0);
    }
    else
    {
      for ( ; *a2 != 0; ++word_8006D230 )
      {
        if ( word_8006D230 == 198 )
          break;
        word_80074080[(unsigned __int16)word_8006D230] = (unsigned __int8)*a2;
        v3 = &word_80074080[(unsigned __int16)word_8006D230];
        v4 = *v3;
        v5 = (unsigned __int16)*v3;
        if ( v5 != 32 )
        {
          v6 = v4 + 16;
          if ( v5 >= 0x31 )
          {
            v6 = v4 + 32;
            if ( v5 >= 0x41 )
            {
              v6 = v4 + 48;
              if ( v5 >= 0x51 )
                v6 = v4 + 64;
            }
          }
          *v3 = v6;
        }
        ++a2;
      }
    }
    byte_80073D11[8 * (unsigned __int8)byte_8006D22C] = word_8006D230
                                                      - byte_80073D10[8 * (unsigned __int8)byte_8006D22C];
    return (unsigned __int8)byte_8006D22C++ + 1;
  }
  return result;
}

