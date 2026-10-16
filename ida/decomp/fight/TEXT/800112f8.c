// sub_800112F8
int __fastcall sub_800112F8(unsigned __int8 a1)
{
  int *v1; // $v1
  int result; // $v0

  v1 = &dword_80073CD8[4 * a1];
  *((_BYTE *)v1 + 1) = 0;
  *((_BYTE *)v1 + 2) = 0;
  result = ~(1 << a1);
  byte_80055E84 &= result;
  return result;
}

