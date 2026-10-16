// sub_800E60E4
int __fastcall sub_800E60E4(int a1)
{
  int result; // $v0
  char v3; // $v0

  sub_80026A04(a1);
  result = -1;
  if ( *(char *)(a1 + 77) == -1 )
  {
    v3 = *(_BYTE *)(a1 + 8);
    *(_DWORD *)(a1 + 12) = 190;
    *(_BYTE *)(a1 + 8) = v3 + 1;
    return sub_800268BC(a1, off_800EB04C);
  }
  return result;
}

