// sub_800C80F8
int __fastcall sub_800C80F8(int a1, char a2, __int16 a3, __int16 a4, char a5)
{
  char v11; // $s2
  unsigned __int16 v12; // $s2
  int v13; // $s4
  int v14; // $s0
  __int16 v15; // $v0
  int result; // $v0
  int v17; // $s0
  __int16 v18; // $v0
  char v19; // $v0
  int v20; // $v1

  v11 = a2 & 0x7F;
  if ( (a2 & 0x7F) == 0x7F )
  {
    v12 = 1;
    v13 = a2 & 0x80;
    do
    {
      v14 = sub_80025548(6u, 0, v12);
      if ( v14 != 0 )
      {
        *(_BYTE *)(v14 + 50) = a5;
        *(_WORD *)(v14 + 30) = 393;
        *(_BYTE *)(v14 + 19) = *(_BYTE *)(a1 + 19);
        if ( v13 != 0 )
        {
          *(_WORD *)(v14 + 106) = a3;
          *(_WORD *)(v14 + 110) = a4;
        }
        else
        {
          if ( *(_BYTE *)(a1 + 11) != 0 )
            v15 = *(_WORD *)(a1 + 106) + a3;
          else
            v15 = *(_WORD *)(a1 + 106) - a3;
          *(_WORD *)(v14 + 106) = v15;
          *(_WORD *)(v14 + 110) = *(_WORD *)(a1 + 110) + a4;
        }
      }
      result = ++v12 < 3u;
    }
    while ( v12 < 3u );
  }
  else
  {
    result = sub_80025548(6u, 0, 0);
    v17 = result;
    if ( result != 0 )
    {
      *(_BYTE *)(result + 136) = v11;
      *(_WORD *)(result + 194) = sub_80025BF8();
      *(_BYTE *)(v17 + 138) = sub_80025BF8() & 1;
      *(_BYTE *)(v17 + 139) = (sub_80025BF8() & 3) - 1;
      *(_BYTE *)(v17 + 11) = *(_BYTE *)(a1 + 11);
      if ( a2 < 0 )
      {
        *(_WORD *)(v17 + 106) = a3;
        *(_WORD *)(v17 + 110) = a4;
      }
      else
      {
        if ( *(_BYTE *)(a1 + 11) != 0 )
          v18 = *(_WORD *)(a1 + 106) + a3;
        else
          v18 = *(_WORD *)(a1 + 106) - a3;
        *(_WORD *)(v17 + 106) = v18;
        *(_WORD *)(v17 + 110) = *(_WORD *)(a1 + 110) + a4;
      }
      v19 = *(_BYTE *)(a1 + 19);
      *(_BYTE *)(v17 + 50) = a5;
      *(_BYTE *)(v17 + 19) = v19;
      v20 = a2 & 0x7F;
      if ( v20 == 3 )
      {
        result = 407;
      }
      else
      {
        result = 392;
        if ( v20 == 4 )
          result = 393;
      }
      *(_WORD *)(v17 + 30) = result;
    }
  }
  return result;
}

