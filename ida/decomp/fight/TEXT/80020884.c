// sub_80020884
int __fastcall sub_80020884(int a1)
{
  unsigned __int8 *v1; // $a2
  int v2; // $a1
  _BYTE *v3; // $a0
  unsigned int v4; // $v0
  int result; // $v0

  v1 = (_BYTE *)&unk_1F800380;
  v2 = 128;
  v3 = (_BYTE *)(a1 + 7);
  do
  {
    v4 = *v1++;
    --v2;
    *v3 = (v4 >> 4) + 16 * v4;
    result = v2 & 7;
    --v3;
    if ( (v2 & 7) == 0 )
      v3 += 16;
  }
  while ( v2 != 0 );
  return result;
}

