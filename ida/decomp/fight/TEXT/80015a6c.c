// sub_80015A6C
BOOL sub_80015A6C()
{
  int *v0; // $a1
  char *v1; // $a0
  unsigned int v2; // $v1
  char v3; // $v0
  BOOL result; // $v0

  v0 = dword_80077EC4;
  v1 = (char *)&unk_801EF800;
  v2 = 0;
  do
  {
    v3 = *v1++;
    ++v2;
    *(_BYTE *)v0 = v3;
    result = v2 < 0x1330;
    v0 = (int *)((char *)v0 + 1);
  }
  while ( v2 < 0x1330 );
  return result;
}

