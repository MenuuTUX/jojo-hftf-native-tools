// sub_800158F8
BOOL sub_800158F8()
{
  int *v0; // $a1
  int *v1; // $a0
  unsigned int i; // $v1
  char v3; // $v0
  int *v4; // $a1
  int *v5; // $a0
  unsigned int v6; // $v1
  char v7; // $v0
  BOOL result; // $v0

  v0 = dword_80078244;
  v1 = dword_8006CE30;
  for ( i = 0; i < 0x36; ++i )
  {
    v3 = *(_BYTE *)v1;
    v1 = (int *)((char *)v1 + 1);
    *(_BYTE *)v0 = v3;
    v0 = (int *)((char *)v0 + 1);
  }
  v4 = dword_8007827C;
  v5 = dword_80073490;
  v6 = 0;
  do
  {
    v7 = *(_BYTE *)v5;
    v5 = (int *)((char *)v5 + 1);
    ++v6;
    *(_BYTE *)v4 = v7;
    result = v6 < 0x3C;
    v4 = (int *)((char *)v4 + 1);
  }
  while ( v6 < 0x3C );
  return result;
}

