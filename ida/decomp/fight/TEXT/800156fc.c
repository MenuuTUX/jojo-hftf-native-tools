// sub_800156FC
unsigned int *sub_800156FC()
{
  int *v0; // $a1
  int *v1; // $a0
  unsigned int i; // $v1
  char v3; // $v0
  int *v4; // $a1
  int *v5; // $a0
  unsigned int j; // $v1
  char v7; // $v0

  v0 = dword_8006CE30;
  v1 = dword_80078244;
  for ( i = 0; i < 0x36; ++i )
  {
    v3 = *(_BYTE *)v1;
    v1 = (int *)((char *)v1 + 1);
    *(_BYTE *)v0 = v3;
    v0 = (int *)((char *)v0 + 1);
  }
  v4 = dword_80073490;
  v5 = dword_8007827C;
  for ( j = 0; j < 0x3C; ++j )
  {
    v7 = *(_BYTE *)v5;
    v5 = (int *)((char *)v5 + 1);
    *(_BYTE *)v4 = v7;
    v4 = (int *)((char *)v4 + 1);
  }
  return sub_80010628(word_8006CE5E, -word_8006CE60);
}

