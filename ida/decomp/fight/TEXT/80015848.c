// sub_80015848
BOOL __fastcall sub_80015848(unsigned __int8 a1)
{
  _BYTE *v1; // $a2
  int *v2; // $a1
  unsigned int i; // $v1
  char v4; // $v0
  _BYTE *v5; // $a2
  int *v6; // $a1
  unsigned int j; // $v1
  char v8; // $v0
  _BYTE *v9; // $a2
  char *v10; // $a1
  unsigned int v11; // $v1
  char v12; // $v0
  BOOL result; // $v0

  v1 = &unk_801EF800;
  v2 = dword_80078244;
  for ( i = 0; i < 0x36; ++i )
  {
    v4 = *(_BYTE *)v2;
    v2 = (int *)((char *)v2 + 1);
    *v1++ = v4;
  }
  v5 = &unk_801EF900;
  v6 = dword_8007827C;
  for ( j = 0; j < 0x3C; ++j )
  {
    v8 = *(_BYTE *)v6;
    v6 = (int *)((char *)v6 + 1);
    *v5++ = v8;
  }
  v9 = &unk_801EFA00;
  v10 = &byte_80077E98[1300 * a1 + 1056];
  v11 = 0;
  do
  {
    v12 = *v10++;
    ++v11;
    *v9 = v12;
    result = v11 < 0x514;
    ++v9;
  }
  while ( v11 < 0x514 );
  return result;
}

