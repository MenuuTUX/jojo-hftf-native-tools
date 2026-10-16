// sub_8003C70C
void sub_8003C70C()
{
  unsigned int i; // $s0
  int v1; // $s1
  void (**v2)(void); // $s2

  if ( word_800616B8 == 0 )
  {
    printf("unexpected interrupt(%04x)\n", *(unsigned __int16 *)dword_80062744);
    ReturnFromException();
  }
  word_800616BA = 1;
  for ( i = (unsigned __int16)(*(_WORD *)dword_80062748 & word_800616E8 & *(_WORD *)dword_80062744);
        (*(_WORD *)dword_80062748 & (unsigned __int16)(word_800616E8 & *(_WORD *)dword_80062744)) != 0;
        i = (unsigned __int16)(*(_WORD *)dword_80062748 & word_800616E8 & *(_WORD *)dword_80062744) )
  {
    v1 = 0;
    v2 = (void (**)(void))dword_800616BC;
    do
    {
      if ( v1 >= 11 )
        break;
      if ( (i & 1) != 0 )
      {
        *(_WORD *)dword_80062744 = ~(unsigned __int16)(1 << v1);
        if ( *v2 != nullptr )
          (*v2)();
      }
      ++v2;
      i >>= 1;
      ++v1;
    }
    while ( (_WORD)i != 0 );
  }
  if ( (*(_WORD *)dword_80062744 & *(_WORD *)dword_80062748) != 0 )
  {
    if ( dword_80062750++ >= 2049 )
    {
      printf("intr timeout(%04x:%04x)\n", *(unsigned __int16 *)dword_80062744, *(unsigned __int16 *)dword_80062748);
      dword_80062750 = 0;
      *(_WORD *)dword_80062744 = 0;
    }
  }
  else
  {
    dword_80062750 = 0;
  }
  word_800616BA = 0;
  ReturnFromException();
}

