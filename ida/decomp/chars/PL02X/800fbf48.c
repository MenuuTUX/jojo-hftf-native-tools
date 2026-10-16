// sub_800FBF48
int __fastcall sub_800FBF48(int a1)
{
  int result; // $v0
  char v3; // $v0

  sub_800B42F4((_DWORD *)a1);
  sub_80026A04(a1);
  result = *(__int16 *)(a1 + 110) < 36;
  if ( *(__int16 *)(a1 + 110) < 36 )
  {
    v3 = *(_BYTE *)(a1 + 8);
    *(_WORD *)(a1 + 110) = 35;
    *(_BYTE *)(a1 + 8) = v3 + 1;
    return sub_800268BC(a1, (int)off_801020E0);
  }
  return result;
}

