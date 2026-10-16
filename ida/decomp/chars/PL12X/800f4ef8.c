// sub_800F4EF8
int __fastcall sub_800F4EF8(int a1)
{
  int v2; // $v0
  int result; // $v0
  int v4; // $s0

  v2 = *(unsigned __int8 *)(a1 + 513);
  *(_BYTE *)(a1 + 399) = 1;
  if ( v2 != 0 )
  {
    sub_80024104(a1, 311);
    sub_800BB2A4(a1, 10);
    sub_800BB30C(a1);
    sub_800268BC(a1, (int)off_801006A4);
    result = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 2, 9);
    if ( result != 0 )
    {
      *(_DWORD *)(result + 128) = a1;
      *(_BYTE *)(result + 4) = 1;
    }
  }
  else
  {
    sub_800BB2A4(a1, byte_800FFEF0[*(unsigned __int8 *)(a1 + 519)]);
    sub_800BB30C(a1);
    if ( *(_BYTE *)(a1 + 519) != 0 )
    {
      v4 = 9;
      if ( *(_BYTE *)(a1 + 519) != 1 )
      {
        if ( *(_BYTE *)(*(_DWORD *)(a1 + 304) + 32) != 0 )
        {
          sub_800BB2A4(a1, byte_800FFEF1);
        }
        else
        {
          *(_BYTE *)(a1 + 399) = 0;
          sub_800F77A4(a1, 0, 3);
          v4 = 17;
        }
      }
    }
    else
    {
      v4 = 16;
    }
    return sub_800268BC(a1, (int)(&off_80100674)[v4]);
  }
  return result;
}

