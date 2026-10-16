// sub_800BC074
int __fastcall sub_800BC074(int a1, int a2, __int16 a3)
{
  int v6; // $v0
  int v7; // $a0
  int v8; // $s3
  __int16 v9; // $v1
  int result; // $v0
  int v11; // $a0
  char v12; // $a1

  v6 = *(char *)(a1 + 310);
  v7 = *(_DWORD *)(a1 + 368);
  LOWORD(v8) = a2;
  if ( BYTE2(dword_80066CC8[0]) != v6 )
    BYTE1(dword_80066CC8[0]) = 0;
  *(_BYTE *)(a1 + 263) = 12;
  *(_BYTE *)(v7 + 263) = 12;
  byte_80066CB0 = *(_BYTE *)(a1 + 310) + 1;
  sub_80025354(6u);
  if ( *(_BYTE *)(a1 + 11) != 0 )
    v8 = -a2;
  v9 = *(_WORD *)(a1 + 110) + a3;
  *(_WORD *)(a1 + 258) = *(_WORD *)(a1 + 106) + v8;
  *(_WORD *)(a1 + 260) = v9;
  sub_800C73F8(a1);
  byte_80066CB1 = 30;
  sub_8002438C(122);
  result = byte_80066CC4;
  if ( byte_80066CC4 == 0 )
  {
    if ( *(_BYTE *)(a1 + 514) != 0 )
    {
      byte_80066CB1 = 40;
      v11 = a1;
      v12 = 1;
    }
    else
    {
      byte_80066CB1 = 30;
      v11 = a1;
      v12 = 0;
    }
    sub_800C7458(v11, v12, 0);
    result = sub_80025548(6u, 4, 0);
    if ( result != 0 )
      *(_DWORD *)(result + 128) = a1;
  }
  return result;
}

