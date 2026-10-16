// sub_800B9B58
int __fastcall sub_800B9B58(int a1, int a2, _WORD *a3)
{
  __int16 v3; // $v1
  int result; // $v0

  --a3[1];
  if ( *((char *)a3 + 2) >= 0 )
  {
    if ( (word_800DAE5A & 0xF000) == *(unsigned __int16 *)(2 * (unsigned __int16)a3[4] + a2) )
    {
      a3[1] = 12;
      v3 = a3[4] + 1;
      --a3[5];
      a3[4] = v3;
    }
    result = 1;
    if ( a3[5] == 0 )
    {
      ++*a3;
      return result;
    }
  }
  else
  {
    *a3 = 0;
  }
  return 0;
}

