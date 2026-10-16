// sub_80023860
int sub_80023860()
{
  int v0; // $a0
  char *v1; // $a1
  int v2; // $a0
  char *v3; // $v0
  int v4; // $a0
  char *v5; // $v1
  char *v6; // $v0

  SsInit();
  SsSetTickMode(1);
  SsSetAutoKeyOffMode(0);
  v0 = 3;
  v1 = &byte_8008A003;
  dword_8008EB74 = (int)dword_8008ACFC;
  dword_8008EB78 = (int)dword_8008BF1C;
  dword_8008EB7C = (int)dword_8008D53C;
  do
  {
    *v1 = -1;
    --v0;
    --v1;
  }
  while ( v0 >= 0 );
  v2 = 23;
  v3 = (char *)&dword_8008A00C[2] + 3;
  do
  {
    v3[19332] = 0;
    --v2;
    --v3;
  }
  while ( v2 >= 0 );
  v4 = 0;
  v5 = byte_8008A000;
  do
  {
    v6 = &byte_8008A000[v4];
    v6[19368] = 0;
    *((_WORD *)v5 + 9678) = 0;
    ++v4;
    v6[19364] = 0;
    v6[19380] = 0;
    v5 += 2;
  }
  while ( v4 < 4 );
  byte_8008EBB9 = 0;
  return -2146893824;
}

