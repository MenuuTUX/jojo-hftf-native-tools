// sub_800208D0
int __fastcall sub_800208D0(int a1)
{
  unsigned __int8 *v1; // $a2
  _BYTE *v2; // $a0
  int i; // $a1
  unsigned int v4; // $v1
  int result; // $v0

  v1 = (_BYTE *)&unk_1F800380;
  v2 = (_BYTE *)(a1 + 127);
  for ( i = 128; i != 0; --i )
  {
    v4 = *v1++;
    result = (v4 >> 4) + 16 * v4;
    *v2-- = result;
  }
  return result;
}

