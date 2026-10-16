// sub_8002EEB0
int __fastcall sub_8002EEB0(int a1)
{
  int result; // $v0

  result = 1;
  if ( *(_BYTE *)(a1 + 3) != 0 )
  {
    if ( *(_BYTE *)(a1 + 3) != 1 )
      return result;
  }
  else if ( *(_BYTE *)(*(_DWORD *)(a1 + 128) + 8) != 0 )
  {
    *(_BYTE *)(a1 + 224) = 1;
    *(_BYTE *)(a1 + 228) = 32;
    *(_BYTE *)(a1 + 232) = -112;
  }
  else
  {
    sub_8002F07C(a1);
  }
  return sub_8002F030(a1);
}

