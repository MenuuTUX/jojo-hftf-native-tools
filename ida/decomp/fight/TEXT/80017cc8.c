// sub_80017CC8
unsigned __int64 __fastcall sub_80017CC8(char a1, int a2)
{
  bool v2; // dc
  int v3; // $a0
  char *v5; // $v1
  char v6; // $v0

  v2 = a1 != 5;
  v3 = 0;
  if ( v2 )
  {
    v5 = byte_80079208;
    do
    {
      v6 = *(_BYTE *)(a2 + v3++);
      v5[32] = v6;
      v5 = &byte_80079208[v3];
    }
    while ( v3 < 8 );
    byte_8007923A = 1;
    return 0x8008000000000001LL;
  }
  else
  {
    byte_80079231 = 1;
    return 0x8008000000000001LL;
  }
}

