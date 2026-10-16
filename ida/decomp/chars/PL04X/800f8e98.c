// sub_800F8E98
int __fastcall sub_800F8E98(int a1)
{
  int result; // $v0
  unsigned int v3; // $v1

  sub_80026A04(a1);
  result = -1;
  if ( *(char *)(a1 + 77) == -1 )
  {
    v3 = (unsigned __int8)++*(_BYTE *)(a1 + 404);
    if ( v3 < 0x15 )
    {
      result = 151;
      if ( v3 >= 0xA )
        *(_WORD *)(a1 + 256) = 151;
    }
    else
    {
      ++*(_BYTE *)(a1 + 7);
      return sub_800268BC(a1, off_801007AC);
    }
  }
  return result;
}

