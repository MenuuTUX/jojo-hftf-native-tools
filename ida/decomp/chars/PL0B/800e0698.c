// sub_800E0698
int __fastcall sub_800E0698(int a1)
{
  int v2; // $v0
  int result; // $v0

  v2 = *(unsigned __int16 *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v2;
  result = v2 << 16;
  if ( result == 0 )
  {
    if ( (unsigned int)*(unsigned __int8 *)(a1 + 313) - 1 >= 2 )
    {
      ++*(_BYTE *)(a1 + 7);
      return sub_800268BC(a1, (int)off_800E8AEC);
    }
    else
    {
      *(_BYTE *)(a1 + 7) = 11;
      sub_800268BC(a1, (int)off_800E8DA8);
      *(_WORD *)(a1 + 14) = 2;
      *(_WORD *)(a1 + 12) = 250;
      return 250;
    }
  }
  return result;
}

