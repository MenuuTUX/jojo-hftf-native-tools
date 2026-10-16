// sub_8003071C
int __fastcall sub_8003071C(int a1)
{
  int v1; // $a1
  int v2; // $v1
  int result; // $v0

  v1 = *(unsigned __int8 *)(a1 + 8);
  if ( *(_BYTE *)(a1 + 8) != 0 )
  {
    LOBYTE(v2) = *(_BYTE *)(a1 + 224) + 2;
    result = v1 ^ 1;
    if ( (unsigned int)*(unsigned __int8 *)(a1 + 224) + 2 >= 0xC1 )
    {
      *(_BYTE *)(a1 + 8) = result;
      *(_BYTE *)(a1 + 224) = -64;
      return 192;
    }
  }
  else
  {
    v2 = *(unsigned __int8 *)(a1 + 224) - 2;
    result = v1 ^ 1;
    if ( v2 < 96 )
    {
      *(_BYTE *)(a1 + 8) = result;
      *(_BYTE *)(a1 + 224) = 96;
      return 96;
    }
  }
  *(_BYTE *)(a1 + 224) = v2;
  return result;
}

