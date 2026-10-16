// sub_800B4FCC
int __fastcall sub_800B4FCC(int a1)
{
  int v1; // $a2
  int result; // $v0

  v1 = *(_DWORD *)(a1 + 264);
  if ( v1 != 0 )
  {
    if ( *(_BYTE *)(v1 + 26) != 2 || (result = 1, *(_BYTE *)(v1 + 347) != 0) )
    {
      *(_BYTE *)(a1 + 270) = 1;
      *(_DWORD *)(a1 + 272) = v1;
      *(_BYTE *)(a1 + 271) = 0;
      result = *(unsigned __int8 *)(a1 + 547);
      *(_BYTE *)(a1 + 269) = result;
    }
  }
  return result;
}

