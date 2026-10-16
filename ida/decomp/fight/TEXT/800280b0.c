// sub_800280B0
int sub_800280B0()
{
  int result; // $v0

  if ( byte_8006D1E0 == 0 )
  {
    word_8006D1E8 = 0;
    word_8006D1EA = 480;
    word_8006D1EC = 384;
    word_8006D1EE = 32;
    dword_8006CE20 = (int)sub_80027C28(0, 0, &word_8006D1E8, 8u);
    if ( dword_8006CE20 != 0 )
      ++byte_8006D1E0;
    return 0;
  }
  result = -1;
  if ( byte_8006D1E0 != 1 )
    return result;
  if ( *(_BYTE *)dword_8006CE20 != 0 )
    return 0;
  ++byte_8006D1E0;
  return -1;
}

