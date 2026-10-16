// sub_80020844
int __fastcall sub_80020844(int a1)
{
  char *v1; // $a1
  int v2; // $v1
  _BYTE *v3; // $a0
  char v4; // $v0
  int result; // $v0

  v1 = (_BYTE *)&unk_1F800380;
  v2 = 128;
  v3 = (_BYTE *)(a1 + 120);
  do
  {
    v4 = *v1++;
    --v2;
    *v3 = v4;
    result = v2 & 7;
    ++v3;
    if ( (v2 & 7) == 0 )
      v3 -= 16;
  }
  while ( v2 != 0 );
  return result;
}

