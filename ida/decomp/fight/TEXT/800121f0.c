// sub_800121F0
int __fastcall sub_800121F0(int a1, _BYTE *a2)
{
  int result; // $v0
  __int16 *v3; // $a2
  __int16 v4; // $a0
  unsigned int v5; // $v1
  __int16 v6; // $v0

  result = 30;
  if ( byte_8006D22D != 30 )
  {
    word_8006D214 = *(_WORD *)a1;
    word_8006D216 = 224 - *(_WORD *)(a1 + 2);
    byte_80073EA0[8 * (unsigned __int8)byte_8006D22D] = byte_8006D232;
    byte_80073EA3[8 * (unsigned __int8)byte_8006D22D] = *(_BYTE *)(a1 + 4);
    word_80073EA4[4 * (unsigned __int8)byte_8006D22D] = word_8006D214;
    word_80073EA6[4 * (unsigned __int8)byte_8006D22D] = word_8006D216;
    if ( *(_BYTE *)(a1 + 6) != 0 )
    {
      sub_8001277C((_BYTE *)a1, (unsigned int)a2, 1, (int)dword_8006D1F0);
    }
    else
    {
      for ( ; *a2 != 0; ++byte_8006D232 )
      {
        if ( byte_8006D232 == 111 )
          break;
        word_80074210[(unsigned __int8)byte_8006D232] = (unsigned __int8)*a2;
        v3 = &word_80074210[(unsigned __int8)byte_8006D232];
        v4 = *v3;
        v5 = (unsigned __int16)*v3;
        if ( v5 != 32 )
        {
          if ( v5 < 0xF1 )
          {
            v6 = v4 + 144;
            if ( v5 >= 0x31 )
            {
              v6 = v4 + 192;
              if ( v5 >= 0x41 )
              {
                v6 = v4 + 240;
                if ( v5 >= 0x51 )
                  v6 = v4 + 288;
              }
            }
          }
          else
          {
            v6 = v4 + 769;
          }
          *v3 = v6;
        }
        ++a2;
      }
    }
    byte_80073EA1[8 * (unsigned __int8)byte_8006D22D] = byte_8006D232
                                                      - byte_80073EA0[8 * (unsigned __int8)byte_8006D22D];
    return (unsigned __int8)byte_8006D22D++ + 1;
  }
  return result;
}

