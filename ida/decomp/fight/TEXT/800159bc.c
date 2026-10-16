// sub_800159BC
BOOL __fastcall sub_800159BC(unsigned __int8 a1)
{
  int *v1; // $a2
  char *v2; // $a1
  unsigned int i; // $v1
  char v4; // $v0
  int *v5; // $a2
  char *v6; // $a1
  unsigned int j; // $v1
  char v8; // $v0
  char *v9; // $a2
  char *v10; // $a1
  unsigned int v11; // $v1
  char v12; // $v0
  BOOL result; // $v0

  v1 = dword_80078244;
  v2 = (char *)&unk_801EF800;
  for ( i = 0; i < 0x36; ++i )
  {
    v4 = *v2++;
    *(_BYTE *)v1 = v4;
    v1 = (int *)((char *)v1 + 1);
  }
  v5 = dword_8007827C;
  v6 = (char *)&unk_801EF900;
  for ( j = 0; j < 0x3C; ++j )
  {
    v8 = *v6++;
    *(_BYTE *)v5 = v8;
    v5 = (int *)((char *)v5 + 1);
  }
  v9 = &byte_80077E98[1300 * a1 + 1056];
  v10 = (char *)&unk_801EFA00;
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

