// sub_800F831C
int __fastcall sub_800F831C(int a1, unsigned __int8 a2)
{
  int v3; // $s4
  char v5; // $s2
  unsigned __int8 v6; // $s0
  int result; // $v0
  int v8; // $a1
  char v9; // $v1
  char v10; // $v0
  unsigned __int16 *v11; // $v1
  int v12; // $v1

  v3 = 0;
  if ( *(_BYTE *)(a1 + 310) != 0 )
    v5 = byte_800CE673;
  else
    v5 = byte_800CE672;
  v6 = 4;
  do
  {
    if ( byte_80066CA2 != 0 )
    {
      result = v5 < 2;
      if ( v5 < 2 )
        break;
    }
    v8 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 2);
    result = v6;
    if ( v8 != 0 )
    {
      *(_DWORD *)(v8 + 128) = a1;
      *(_BYTE *)(v8 + 4) = a2;
      *(_BYTE *)(v8 + 8) = v6;
      if ( v6 < 5u )
      {
        v10 = *(_BYTE *)(a1 + 50);
        *(_WORD *)(v8 + 14) = 0;
        *(_BYTE *)(v8 + 50) = v10 - 1;
      }
      else
      {
        v9 = *(_BYTE *)(a1 + 50);
        *(_WORD *)(v8 + 14) = 2;
        *(_BYTE *)(v8 + 50) = v9 + 1;
      }
      *(_WORD *)(v8 + 14) = (char)v3;
      v11 = (unsigned __int16 *)dword_800FBF48 + 5 * a2 + v6;
      *(_DWORD *)(v8 + 112) = 0;
      *(_DWORD *)(v8 + 116) = 0;
      *(_WORD *)(v8 + 114) = word_800F487C[2 * *v11];
      ++v3;
      --v5;
      *(_WORD *)(v8 + 118) = *(_WORD *)((char *)word_800F487C + ((4 * *v11) | 2));
      v12 = *(int *)(v8 + 116) >> 4;
      *(int *)(v8 + 112) >>= 4;
      *(_DWORD *)(v8 + 116) = v12;
      result = v6;
    }
    --v6;
  }
  while ( result != 0 );
  return result;
}

