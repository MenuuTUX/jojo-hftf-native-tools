// sub_800F84E0
int __fastcall sub_800F84E0(int a1, unsigned __int8 a2)
{
  char v4; // $s2
  unsigned __int8 v5; // $s0
  int result; // $v0
  int v7; // $a0
  char v8; // $v1
  char v9; // $v0
  unsigned __int16 *v10; // $v1
  int v11; // $v1

  if ( *(_BYTE *)(a1 + 310) != 0 )
    v4 = byte_800CE673;
  else
    v4 = byte_800CE672;
  v5 = 3;
  do
  {
    if ( byte_80066CA2 != 0 )
    {
      result = v4 < 2;
      if ( v4 < 2 )
        break;
    }
    v7 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 2);
    result = v5;
    if ( v7 != 0 )
    {
      *(_BYTE *)(v7 + 8) = v5 + 5;
      *(_DWORD *)(v7 + 128) = a1;
      *(_BYTE *)(v7 + 4) = a2;
      if ( v5 < 5u )
      {
        v9 = *(_BYTE *)(a1 + 50);
        *(_WORD *)(v7 + 14) = 0;
        *(_BYTE *)(v7 + 50) = v9 - 1;
      }
      else
      {
        v8 = *(_BYTE *)(a1 + 50);
        *(_WORD *)(v7 + 14) = 2;
        *(_BYTE *)(v7 + 50) = v8 + 1;
      }
      v10 = (unsigned __int16 *)&dword_800FBF68[2 * a2] + v5;
      *(_DWORD *)(v7 + 112) = 0;
      *(_DWORD *)(v7 + 116) = 0;
      *(_WORD *)(v7 + 114) = word_800F487C[2 * *v10];
      --v4;
      *(_WORD *)(v7 + 118) = *(_WORD *)((char *)word_800F487C + ((4 * *v10) | 2));
      v11 = *(int *)(v7 + 116) >> 4;
      *(int *)(v7 + 112) >>= 4;
      *(_DWORD *)(v7 + 116) = v11;
      result = v5;
    }
    --v5;
  }
  while ( result != 0 );
  return result;
}

