// sub_80015960
int __fastcall sub_80015960(unsigned __int8 a1)
{
  int *v1; // $a2
  int *v2; // $v1
  int *v3; // $a1
  unsigned int i; // $a0
  char v5; // $v0

  v1 = &dword_800782B8[325 * a1];
  v2 = v1;
  v3 = &dword_80066730;
  for ( i = 0; i < 0x514; ++i )
  {
    v5 = *(_BYTE *)v3;
    v3 = (int *)((char *)v3 + 1);
    *(_BYTE *)v2 = v5;
    v2 = (int *)((char *)v2 + 1);
  }
  *((_BYTE *)v1 + 16) = 1;
  return 1;
}

