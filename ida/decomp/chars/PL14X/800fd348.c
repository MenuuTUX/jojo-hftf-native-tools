// sub_800FD348
int __fastcall sub_800FD348(int a1)
{
  int v2; // $s1
  int v3; // $s3
  unsigned __int8 v4; // $s0
  int v5; // $v0
  int result; // $v0
  __int16 v7; // $v1
  __int16 v8; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD *)(v2 + 368);
  if ( *(_BYTE *)(a1 + 6) != 0 )
  {
    v7 = *(_WORD *)(a1 + 238) - 7;
    v8 = *(_WORD *)(a1 + 240) + 4;
    *(_WORD *)(a1 + 240) = v8;
    *(_WORD *)(a1 + 238) = v7;
    if ( v8 >= 128 )
      *(_WORD *)(a1 + 240) = 127;
    result = 3;
    if ( *(__int16 *)(a1 + 238) < 0 )
      *(_BYTE *)(a1 + 5) = 3;
  }
  else
  {
    sub_80026A04(a1);
    if ( *(_BYTE *)(a1 + 77) == 1 )
    {
      v4 = 0;
      *(_BYTE *)(a1 + 77) = 0;
      *(_BYTE *)(a1 + 1) = 1;
      do
      {
        v5 = sub_80025548(*(_BYTE *)(v2 + 310) + 2, 0, 5);
        if ( v5 != 0 )
        {
          *(_DWORD *)(v5 + 128) = v2;
          *(_BYTE *)(v5 + 4) = v4;
          *(_BYTE *)(v5 + 8) = 0;
        }
        ++v4;
      }
      while ( v4 < 6u );
    }
    if ( *(_BYTE *)(v3 + 543) != 0 )
    {
      *(_BYTE *)(v3 + 543) = 0;
      sub_800268BC(a1, off_80100374);
    }
    result = *(unsigned __int8 *)(v2 + 543);
    if ( *(_BYTE *)(v2 + 543) == 0 )
    {
      ++*(_BYTE *)(a1 + 6);
      sub_80024104(v2, 109);
      *(_BYTE *)(a1 + 176) = -125;
      *(_BYTE *)(a1 + 184) = 0x80;
      return 128;
    }
  }
  return result;
}

