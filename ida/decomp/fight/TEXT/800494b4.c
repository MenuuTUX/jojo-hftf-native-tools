// sub_800494B4
int sub_800494B4()
{
  int v0; // $v1
  int v1; // $s1
  int *v2; // $s0
  int v3; // $v1
  int v4; // $v0

  sub_8004B18C();
  v0 = 0;
  dword_80098D78 = nullptr;
  dword_80098D7C = nullptr;
  dword_80098D80 = nullptr;
  dword_80098BC0 = 0;
  dword_80098BB0 = 0;
  dword_80098BA0 = 0;
  byte_80098BC4 = 0;
  byte_80098BB4 = 0;
  byte_80098BA4 = 0;
  do
  {
    byte_80098BA5[v0] = 0;
    byte_80098BB5[v0] = 0;
    byte_80098BC5[v0++] = 0;
    v1 = 0;
  }
  while ( v0 < 8 );
  v2 = dword_80098BD0;
  do
  {
    sub_80048C90((int)v2);
    ++v1;
    v2 += 6;
  }
  while ( v1 < 8 );
  v3 = 7;
  v4 = 28;
  dword_80098C94 = 0;
  dword_80098C90 = 0;
  dword_80098C98 = 0;
  do
  {
    dword_80098CA0[v4] = 0;
    --v3;
    v4 -= 4;
  }
  while ( v3 >= 0 );
  dword_80098D20 = 0;
  ER_clear();
  DsReadySystemMode(0);
  sub_8004B204();
  return 1;
}

