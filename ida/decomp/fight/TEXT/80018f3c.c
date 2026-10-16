// sub_80018F3C
int __fastcall sub_80018F3C(_BYTE *a1)
{
  int v2; // $v1
  _BYTE *v3; // $a1
  int result; // $v0
  _BYTE *v5; // $a1
  int v6; // $v0

  sub_80049E4C();
  DsReadySystemMode(1);
  v2 = (unsigned __int8)a1[64];
  a1[40] = 4;
  a1[62] = 0;
  if ( v2 != 0 )
  {
    v3 = a1 + 8;
    do
    {
      result = sub_80049824(a1[42], (int)v3, 6u, (int)sub_8001824C, -1);
      v3 = a1 + 8;
    }
    while ( result == 0 );
  }
  else
  {
    v5 = a1 + 8;
    do
    {
      v6 = sub_80049824(a1[42], (int)v5, 0x15u, (int)sub_800181D8, -1);
      v5 = a1 + 8;
    }
    while ( v6 == 0 );
    a1[40] = 3;
    return 3;
  }
  return result;
}

