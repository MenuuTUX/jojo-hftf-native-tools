// sub_8002F07C
int __fastcall sub_8002F07C(int a1)
{
  int v1; // $a1
  int v2; // $v1
  int result; // $v0

  v1 = *(unsigned __int8 *)(a1 + 8);
  if ( *(_BYTE *)(a1 + 8) != 0 )
  {
    LOBYTE(v2) = *(_BYTE *)(a1 + 232) + 2;
    result = v1 ^ 1;
    if ( (unsigned int)*(unsigned __int8 *)(a1 + 232) + 2 >= 0x91 )
    {
      *(_BYTE *)(a1 + 8) = result;
      *(_BYTE *)(a1 + 232) = -112;
      return 144;
    }
  }
  else
  {
    v2 = *(unsigned __int8 *)(a1 + 232) - 2;
    result = v1 ^ 1;
    if ( v2 < 32 )
    {
      *(_BYTE *)(a1 + 8) = result;
      *(_BYTE *)(a1 + 232) = 32;
      return 32;
    }
  }
  *(_BYTE *)(a1 + 232) = v2;
  return result;
}

