// sub_800DFC48
int __fastcall sub_800DFC48(int a1)
{
  char v1; // $s1
  int result; // $v0

  result = sub_80025548(8u, 12, 1);
  *(_BYTE *)(result + 4) = v1;
  *(_DWORD *)(result + 128) = a1;
  if ( result != 0 )
  {
    result = sub_80025548(8u, 12, 0);
    *(_BYTE *)(result + 4) = v1;
  }
  return result;
}

