// sub_800B4660
int __fastcall sub_800B4660(int a1)
{
  unsigned __int16 v1; // $a1

  if ( *(_BYTE *)(a1 + 504) != 0 )
  {
    v1 = 11;
    if ( *(_BYTE *)(a1 + 504) == 1 )
      v1 = 15;
  }
  else
  {
    v1 = 13;
  }
  return sub_800B4AD0(a1, v1);
}

