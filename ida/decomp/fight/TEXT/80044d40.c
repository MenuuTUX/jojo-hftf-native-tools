// _spu_note2pitch
int __fastcall spu_note2pitch(__int16 a1, __int16 a2, __int16 a3, __int16 a4)
{
  unsigned __int16 v4; // $a3
  int v5; // kr00_4
  unsigned __int16 v6; // $a3
  int v7; // $a2
  int v8; // $v1
  int v9; // $a1

  v4 = a4 + a2;
  v5 = (__int16)(a3 + (v4 >> 7) - a1);
  v6 = v4 & 0x7F;
  v7 = v5 / 12 - 2;
  v8 = v5 % 12;
  if ( ((v5 % 12) & 0x8000) != 0 )
  {
    v8 = v5 % 12 + 12;
    v7 = v5 / 12 - 3;
  }
  if ( (v7 & 0x8000u) != 0 )
    return (unsigned __int16)((unsigned int)((((unsigned __int16)word_80062E50[(__int16)v8]
                                             * (unsigned __int16)word_80062E68[v6]) >> 16)
                                           + (1 << (-(char)v7 - 1))) >> -(char)v7);
  else
    LOWORD(v9) = 0x3FFF;
  return (unsigned __int16)v9;
}

