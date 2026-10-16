// sub_8004A1D8
int sub_8004A1D8()
{
  int v0; // $v1
  char *v1; // $a0
  int v2; // $v1
  _BYTE *v3; // $v0

  v0 = 3;
  v1 = &byte_800630A8;
  dword_800630A0 = 0;
  byte_800630A4 = 0;
  do
  {
    *v1 = 0;
    --v0;
    --v1;
  }
  while ( v0 >= 0 );
  dword_800630AC = 0;
  v2 = 7;
  v3 = &algn_800630B4[3];
  do
  {
    *v3 = 0;
    --v2;
    --v3;
  }
  while ( v2 >= 0 );
  dword_800630C0[0] = 2;
  dword_800630C4 = 14;
  byte_800630B8 = 0;
  dword_800630BC = 0;
  dword_800630C8 = 21;
  byte_800630CC = 0;
  byte_800630CD = 0;
  DsIntToPos(0, (DslLOC *)&byte_800630CE);
  byte_800630D2 = 0;
  byte_800630D3 = 0;
  dword_800630D4 = 0;
  dword_800630D8 = 0;
  dword_800630DC = 1;
  dword_800630E0 = 0;
  dword_800630E8 = 0;
  dword_800630E4 = 0;
  dword_800630EC = 0;
  byte_800630F0 = 0;
  byte_800630F1 = 0;
  return 1;
}

