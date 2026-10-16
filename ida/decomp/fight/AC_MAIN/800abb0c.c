// sub_800ABB0C
int __fastcall sub_800ABB0C(int a1, int a2)
{
  int v2; // $v0

  if ( byte_80066CA2 != 0 )
  {
    v2 = a2 << 24;
    if ( byte_80066CA2 != 3 )
      return 1;
  }
  else
  {
    v2 = a2 << 24;
  }
  if ( v2 != 0 )
    return (*(_BYTE *)(a1 + 323) & 2) == 0;
  else
    return !(*(_BYTE *)(a1 + 323) & 1);
}

