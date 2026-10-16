// sub_800FDE98
int __fastcall sub_800FDE98(int a1)
{
  int result; // $v0
  int v3; // $a0

  if ( result == 0 )
  {
    sub_80026A04(a1);
    v3 = *(char *)(a1 + 77);
    result = *(_DWORD *)(a1 + 104) - *(_DWORD *)(a1 + 112);
    *(_DWORD *)(a1 + 104) = result;
    if ( v3 != 0 )
    {
      ++*(_BYTE *)(a1 + 5);
      return sub_80025A50(a1, 1u);
    }
  }
  return result;
}

