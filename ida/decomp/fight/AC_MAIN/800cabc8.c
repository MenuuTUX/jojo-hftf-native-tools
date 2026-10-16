// sub_800CABC8
int __fastcall sub_800CABC8(int a1)
{
  int result; // $v0
  int v2; // $v1

  if ( *(_BYTE *)(a1 + 77) != 0 )
  {
    result = *(unsigned __int8 *)(a1 + 5) + 1;
    *(_BYTE *)(a1 + 5) = result;
  }
  else
  {
    v2 = *(_DWORD *)(a1 + 108) + *(_DWORD *)(a1 + 116);
    *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
    *(_DWORD *)(a1 + 108) = v2;
    return sub_80026A04(a1);
  }
  return result;
}

