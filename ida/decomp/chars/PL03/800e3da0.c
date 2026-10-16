// sub_800E3DA0
int __fastcall sub_800E3DA0(int a1)
{
  int result; // $v0

  *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
  sub_80026A04(a1);
  result = 1;
  if ( *(_BYTE *)(a1 + 77) == 1 )
  {
    result = *(unsigned __int8 *)(a1 + 8) + 1;
    *(_BYTE *)(a1 + 8) = result;
  }
  return result;
}

