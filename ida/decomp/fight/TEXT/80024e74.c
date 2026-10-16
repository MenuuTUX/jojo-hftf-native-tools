// sub_80024E74
BOOL sub_80024E74()
{
  int v0; // $a2
  int v1; // $a1
  int v2; // $a0
  _DWORD *v3; // $v1
  _DWORD *v4; // $v0
  BOOL result; // $v0

  v0 = 0;
  v1 = 0;
  do
  {
    v2 = v0 << 7;
    do
    {
      v3 = (int *)((char *)dword_80073B40 + v2);
      v4 = (int *)((char *)dword_8006D308 + v2);
      v2 += 4;
      ++v1;
      *v4 = 0;
      *v3 = 0;
    }
    while ( v1 < 32 );
    result = ++v0 < 3;
    v1 = 0;
  }
  while ( v0 < 3 );
  return result;
}

