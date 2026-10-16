// sub_80049370
int sub_80049370()
{
  bool v0; // dc
  int result; // $v0
  int v2; // $v1
  int v3; // $s1
  int *v4; // $s0
  int v5; // $v1
  int v6; // $v0

  v0 = GsGetWorkBase_0() != 0;
  result = 0;
  if ( !v0 )
  {
    v2 = 0;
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
      byte_80098BA5[v2] = 0;
      byte_80098BB5[v2] = 0;
      byte_80098BC5[v2++] = 0;
      v3 = 0;
    }
    while ( v2 < 8 );
    v4 = dword_80098BD0;
    do
    {
      sub_80048C90((int)v4);
      ++v3;
      v4 += 6;
    }
    while ( v3 < 8 );
    v5 = 7;
    v6 = 28;
    dword_80098C94 = 0;
    dword_80098C90 = 0;
    dword_80098C98 = 0;
    do
    {
      dword_80098CA0[v6] = 0;
      --v5;
      v6 -= 4;
    }
    while ( v5 >= 0 );
    dword_80098D20 = 0;
    sub_8004A140();
    sub_8004A380((int)sub_800490C0);
    sub_8004A38C((int)sub_8004A03C);
    sub_8004A398((int)sub_8004A110);
    sub_8004A374((int)sub_80049F98);
    ER_clear();
    DsReadySystemMode(0);
    return 1;
  }
  return result;
}

