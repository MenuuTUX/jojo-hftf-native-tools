// sub_800FA338
int __fastcall sub_800FA338(int a1)
{
  int result; // $v0

  result = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 3, 0);
  if ( result != 0 )
    *(_DWORD *)(result + 128) = a1;
  return result;
}

