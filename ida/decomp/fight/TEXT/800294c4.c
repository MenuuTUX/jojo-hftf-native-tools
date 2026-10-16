// sub_800294C4
unsigned int __fastcall sub_800294C4(_BYTE *a1)
{
  unsigned int result; // $v0
  char v3; // $v0
  int *v4; // $a0
  __int16 v5; // $lo

  if ( a1[31] != 0 )
  {
    sub_8002816C();
    sub_8002CB7C();
    return sub_8002CBE4();
  }
  else
  {
    result = dword_8006CED4;
    if ( dword_8006CED4 == 0 )
    {
      if ( (a1[34] & 1) != 0
        && ((v3 = 1, (word_8006CEBE & 0x800) != 0) || (v3 = 1, (unsigned __int8)byte_8006CEB8 == 255))
        || (a1[34] & 2) != 0
        && ((v3 = 2, (word_8006CECE & 0x800) != 0) || (v3 = 2, (unsigned __int8)byte_8006CEC8 == 255)) )
      {
        a1[31] = v3;
      }
      result = (char)a1[31];
      if ( a1[31] != 0 )
      {
        sub_80025258();
        sub_8002CAB0();
        sub_8002D138();
        a1[30] = 0;
        sub_80023AF4(128, 0, 0, 0, 0);
        sub_8002438C(136);
        if ( byte_8006D301 == 0 )
          sub_8001729C(6, 10);
        result = -128;
        if ( byte_8006CEE0[0] == -128 )
        {
          result = byte_8006D2DA;
          if ( byte_8006D2DA == 0 )
          {
            word_8006D1E8 = 0;
            word_8006D1EA = 480;
            word_8006D1EC = 384;
            word_8006D1EE = 30;
            v4 = sub_80027C28(0, 1, &word_8006D1E8, 8u);
            result = -2147024896;
            dword_8006CE20 = (int)v4;
            if ( v4 != nullptr )
            {
              v5 = 64 / *((unsigned __int8 *)v4 + 7);
              if ( *((_BYTE *)v4 + 7) == 0 )
                _break(7u, 0);
              *((_WORD *)v4 + 4) = 64;
              *((_BYTE *)v4 + 6) = v5;
              result = (unsigned __int8)byte_80073CD3 | 1;
              byte_80073CD3 |= 1u;
            }
          }
        }
      }
    }
  }
  return result;
}

