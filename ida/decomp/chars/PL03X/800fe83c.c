// sub_800FE83C
int __fastcall sub_800FE83C(int a1)
{
  char *v2; // $s0
  int v3; // $s1
  int result; // $v0
  _BYTE *v5; // $s0

  v2 = (char *)dword_800FFDC8;
  v3 = 0;
  do
  {
    result = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 1, *v2);
    v5 = v2 + 1;
    if ( result == 0 )
      break;
    *(_DWORD *)(result + 128) = a1;
    ++v3;
    *(_BYTE *)(result + 4) = *v5;
    result = v3 < 32;
    v2 = v5 + 1;
  }
  while ( v3 < 32 );
  return result;
}

