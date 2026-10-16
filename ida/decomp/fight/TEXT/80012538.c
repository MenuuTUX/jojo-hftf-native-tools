// sub_80012538
int __fastcall sub_80012538(int a1, __int16 *a2)
{
  int result; // $v0
  __int16 *v3; // $v1

  result = 25;
  if ( byte_8006D22F != 25 )
  {
    word_8006D214 = *(_WORD *)a1;
    word_8006D216 = 224 - *(_WORD *)(a1 + 2);
    byte_80073FB0[8 * (unsigned __int8)byte_8006D22F] = byte_8006D234;
    byte_80073FB3[8 * (unsigned __int8)byte_8006D22F] = *(_BYTE *)(a1 + 4);
    byte_80073FB2[8 * (unsigned __int8)byte_8006D22F] = 0;
    word_80073FB4[4 * (unsigned __int8)byte_8006D22F] = word_8006D214;
    word_80073FB6[4 * (unsigned __int8)byte_8006D22F] = word_8006D216;
    if ( *(_BYTE *)(a1 + 6) != 0 )
    {
      if ( *(_BYTE *)(a1 + 6) == 10 )
      {
        byte_80073FB2[8 * (unsigned __int8)byte_8006D22F] = 10;
        if ( byte_8006D234 != 103 )
          word_80074300[(unsigned __int8)byte_8006D234++] = *a2;
      }
      else
      {
        sub_8001277C((_BYTE *)a1, (unsigned int)a2, 3, (int)dword_8006D1F0);
      }
    }
    else
    {
      byte_80073FB2[8 * (unsigned __int8)byte_8006D22F] = 0;
      for ( word_80074300[(unsigned __int8)byte_8006D234] = *(unsigned __int8 *)a2; *(_BYTE *)a2 != 0; ++byte_8006D234 )
      {
        if ( byte_8006D234 == 103 )
          break;
        word_80074300[(unsigned __int8)byte_8006D234] = *(unsigned __int8 *)a2;
        v3 = &word_80074300[(unsigned __int8)byte_8006D234];
        if ( *v3 != 32 )
          *v3 = *((_WORD *)dword_800540E0 + (unsigned __int16)(*(unsigned __int8 *)a2 - 33));
        a2 = (__int16 *)((char *)a2 + 1);
      }
    }
    byte_80073FB1[8 * (unsigned __int8)byte_8006D22F] = byte_8006D234
                                                      - byte_80073FB0[8 * (unsigned __int8)byte_8006D22F];
    return (unsigned __int8)byte_8006D22F++ + 1;
  }
  return result;
}

