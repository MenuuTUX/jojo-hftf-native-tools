// sub_80036104
int __fastcall sub_80036104(int a1, __int16 *a2)
{
  int result; // $v0
  int v4; // $a1
  int v5; // $a3
  int v6; // $v1
  int v7; // $a2

  if ( byte_8005C0F2 != 1 )
  {
    result = 2;
    if ( byte_8005C0F2 != 2 )
      return result;
    off_8005C0EC("%s:", a1);
    return off_8005C0EC("(%d,%d)-(%d,%d)\n", *a2, a2[1], a2[2], a2[3]);
  }
  v4 = a2[2];
  if ( word_8005C0F4 < v4
    || (v5 = *a2, word_8005C0F4 < v4 + v5)
    || (v6 = a2[1], word_8005C0F6 < v6)
    || (v7 = a2[3], (result = word_8005C0F6 < v6 + v7) != 0)
    || v4 <= 0
    || v5 < 0
    || v6 < 0
    || v7 <= 0 )
  {
    off_8005C0EC("%s:bad RECT", a1);
    return off_8005C0EC("(%d,%d)-(%d,%d)\n", *a2, a2[1], a2[2], a2[3]);
  }
  return result;
}

