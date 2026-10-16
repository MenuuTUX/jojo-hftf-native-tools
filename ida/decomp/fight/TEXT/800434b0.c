// SpuFree
int __fastcall SpuFree(int a1, unsigned int *a2)
{
  int v2; // $a2
  unsigned int *i; // $a1

  v2 = 0;
  if ( dword_80062A40 > 0 )
  {
    for ( i = (unsigned int *)dword_80062A48; (*i & 0x40000000) == 0; i += 2 )
    {
      ++v2;
      if ( *i == a1 )
      {
        *i = a1 | 0x80000000;
        return spu_gcSPU();
      }
      if ( v2 >= dword_80062A40 )
        return spu_gcSPU();
    }
  }
  return spu_gcSPU();
}

