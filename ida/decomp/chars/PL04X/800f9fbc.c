// sub_800F9FBC
int __fastcall sub_800F9FBC(int a1)
{
  unsigned int v2; // $v1

  if ( *(char *)(a1 + 77) == -1 )
  {
    v2 = (unsigned __int8)++*(_BYTE *)(a1 + 404);
    if ( v2 < 0x15 )
    {
      if ( v2 >= 0xA )
        *(_WORD *)(a1 + 256) = 151;
    }
    else
    {
      ++*(_BYTE *)(a1 + 7);
      sub_800268BC(a1, off_801007AC);
    }
  }
  return sub_80026A04(a1);
}

