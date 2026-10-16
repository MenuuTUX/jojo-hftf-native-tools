// sub_8003CD9C
int sub_8003CD9C()
{
  unsigned int i; // $s1
  int v1; // $s0
  void (**v2)(void); // $s2
  int result; // $v0
  int v4; // $s0
  int v5; // $a1
  int v6; // $a2

  for ( i = HIBYTE(*(_DWORD *)dword_80062790) & 0x7F; i != 0; i = HIBYTE(*(_DWORD *)dword_80062790) & 0x7F )
  {
    v1 = 0;
    v2 = (void (**)(void))dword_80062794;
    do
    {
      if ( v1 >= 7 )
        break;
      if ( (i & 1) != 0 )
      {
        *(_DWORD *)dword_80062790 &= (1 << (v1 + 24)) | 0xFFFFFF;
        if ( *v2 != nullptr )
          (*v2)();
      }
      ++v2;
      i >>= 1;
      ++v1;
    }
    while ( i != 0 );
  }
  if ( (*(_DWORD *)dword_80062790 & 0xFF000000) == 0x80000000 || (result = *(_DWORD *)dword_80062790 & 0x8000) != 0 )
  {
    v4 = 0;
    printf("DMA bus error: code=%08x\n", *(_DWORD *)dword_80062790);
    do
    {
      v5 = v4;
      v6 = *(_DWORD *)(16 * v4++ + dword_800627B4);
      printf("MADR[%d]=%08x\n", v5, v6);
      result = v4 < 7;
    }
    while ( v4 < 7 );
  }
  return result;
}

