// sub_800A7408
int __fastcall sub_800A7408(int a1)
{
  _BYTE *v1; // $a0
  int result; // $v0

  v1 = (_BYTE *)(a1 + 396);
  for ( result = 63; result >= 0; --result )
    *v1++ = 0;
  return result;
}

