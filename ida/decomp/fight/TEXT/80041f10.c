// sub_80041F10
int __fastcall sub_80041F10(__int16 a1, unsigned int *a2)
{
  int result; // $v0
  int v3; // $s0

  result = (unsigned __int16)a1 < 0x10u;
  if ( (unsigned __int16)a1 < 0x10u )
  {
    v3 = a1;
    result = (unsigned __int8)byte_80098560[a1] < 3u;
    if ( (unsigned __int8)byte_80098560[a1] < 3u )
    {
      result = 4 * a1;
      if ( byte_80098560[a1] != 0 )
      {
        SpuFree(*(int *)((char *)dword_800985C0 + result), a2);
        byte_80098560[v3] = 0;
        --word_800985B8;
        result = spu_getInTransfer();
        if ( result == 1 )
          return spu_setInTransfer(0);
      }
    }
  }
  return result;
}

