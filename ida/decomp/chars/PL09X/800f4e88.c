// sub_800F4E88
int __fastcall sub_800F4E88(int a1)
{
  int v2; // $s0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  sub_80026A04(a1);
  result = 3;
  if ( *(_BYTE *)(a1 + 5) != 0 )
  {
    if ( *(_BYTE *)(v2 + 8) == 3 )
      *(_BYTE *)(a1 + 5) = 3;
  }
  else
  {
    result = *(unsigned __int8 *)(a1 + 5) + 1;
    if ( *(_BYTE *)(v2 + 8) == 2 )
    {
      *(_BYTE *)(a1 + 5) = result;
      return sub_800268BC(a1, (int)off_800FCB90);
    }
  }
  return result;
}

