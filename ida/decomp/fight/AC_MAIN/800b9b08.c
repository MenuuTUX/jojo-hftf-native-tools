// sub_800B9B08
int __fastcall sub_800B9B08(int a1, __int16 *a2, _WORD *a3)
{
  int result; // $v0
  __int16 v4; // $v1

  result = word_800DAE5A & 0xF000;
  if ( result == (unsigned __int16)a2[4] )
  {
    ++*a3;
    v4 = *a2;
    a3[4] = 5;
    a3[1] = 12;
    a3[5] = v4 - 1;
    return 12;
  }
  else
  {
    *a3 = 0;
  }
  return result;
}

