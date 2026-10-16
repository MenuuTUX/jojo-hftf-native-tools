// sub_800E94A0
int __fastcall sub_800E94A0(int a1)
{
  int v2; // $s0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  sub_80026A04(a1);
  result = 19;
  if ( *(_BYTE *)(v2 + 506) != 19 )
  {
    ++*(_BYTE *)(a1 + 5);
    return sub_80025A50(a1, 1u);
  }
  return result;
}

