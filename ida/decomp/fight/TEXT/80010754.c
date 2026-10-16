// sub_80010754
BOOL sub_80010754()
{
  int v0; // $a2
  _DWORD *v1; // $v1
  int v2; // $a1
  char *v3; // $a0
  BOOL result; // $v0

  v0 = MEMORY[0x110];
  v1 = &unk_801FC400;
  v2 = 0;
  v3 = (char *)&unk_801FEC00;
  do
  {
    v0 += 192;
    *(_WORD *)v1 = 0;
    v1[2] = v3;
    v1 += 32;
    v3 += 2048;
    result = ++v2 < 3;
    *(_DWORD *)(v0 + 148) = 1073742852;
  }
  while ( v2 < 3 );
  return result;
}

