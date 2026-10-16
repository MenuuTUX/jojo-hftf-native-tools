// _SsVmVSetUp
int __fastcall SsVmVSetUp(unsigned __int16 a1, __int16 a2)
{
  char v2; // $t0
  int result; // $v0
  int v4; // $a2
  int v5; // $v0
  int v6; // $v1
  int v7; // $a1
  int v8; // $v0

  v2 = a2;
  if ( a1 >= 0x10u )
    return -1;
  result = -1;
  if ( byte_80098560[(__int16)a1] != 1 )
    return result;
  v4 = a2;
  v5 = (__int16)a1;
  if ( a2 >= word_80098522 )
    return -1;
  v6 = dword_80098498[v5];
  v7 = dword_80098458[v5];
  v8 = dword_800984E0[v5];
  byte_80098541 = a1;
  byte_80098546 = v2;
  dword_80098530 = v8;
  dword_8009852C = v6;
  dword_80098524 = v7;
  byte_80098547 = *(_BYTE *)(16 * v4 + v7 + 8);
  return 0;
}

