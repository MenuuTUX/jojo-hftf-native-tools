// sub_8004F5B0
int __fastcall sub_8004F5B0(int a1)
{
  int v1; // $v1
  int result; // $v0

  v1 = *(unsigned __int8 *)(a1 + 70);
  if ( v1 == 2 )
  {
    *(_BYTE *)(a1 + 55) = 68;
    *(_DWORD *)(a1 + 44) = a1 + 81;
    *(_BYTE *)(a1 + 54) = 2;
    return a1 + 81;
  }
  else
  {
    result = 77;
    if ( v1 == 3 )
    {
      *(_BYTE *)(a1 + 55) = 77;
      *(_DWORD *)(a1 + 44) = a1 + 93;
      *(_BYTE *)(a1 + 54) = 6;
      return 6;
    }
  }
  return result;
}

