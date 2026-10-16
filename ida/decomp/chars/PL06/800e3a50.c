// sub_800E3A50
int __fastcall sub_800E3A50(int a1)
{
  int v2; // $s1
  int v3; // $v0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  v3 = *(unsigned __int16 *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v3;
  if ( v3 << 16 != 0 )
  {
    *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
    return sub_80026A04(a1);
  }
  else
  {
    ++*(_BYTE *)(a1 + 7);
    sub_800268BC(a1, (int)off_800E9F9C);
    sub_80024104(a1, 270);
    result = sub_800E4AC0(a1, 17);
    *(_BYTE *)(v2 + 78) = 0;
  }
  return result;
}

