// sub_80020818
int __fastcall sub_80020818(_DWORD *a1)
{
  int *v1; // $a1
  int i; // $v1
  int result; // $v0

  v1 = (_DWORD *)&unk_1F800380;
  for ( i = 32; i != 0; --i )
  {
    result = *v1++;
    *a1++ = result;
  }
  return result;
}

