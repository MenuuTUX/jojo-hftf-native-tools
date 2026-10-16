// sub_800A2F6C
int __fastcall sub_800A2F6C(int a1, unsigned __int8 *a2)
{
  int result; // $v0

  result = 40;
  if ( byte_800A3774 != 40 )
  {
    word_800A375C = *(_WORD *)a1;
    word_800A375E = 224 - *(_WORD *)(a1 + 2);
    byte_800A30FB[8 * (unsigned __int8)byte_800A3774] = *(_BYTE *)(a1 + 4);
    word_800A30FC[4 * (unsigned __int8)byte_800A3774] = word_800A375C;
    word_800A30FE[4 * (unsigned __int8)byte_800A3774] = word_800A375E;
    byte_800A30FA[8 * (unsigned __int8)byte_800A3774] = 0;
    word_800A30F8[4 * (unsigned __int8)byte_800A3774] = *((_WORD *)dword_800540E0 + (unsigned __int16)(*a2 - 33));
    return (unsigned __int8)byte_800A3774++ + 1;
  }
  return result;
}

