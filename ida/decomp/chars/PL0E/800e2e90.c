// sub_800E2E90
int __fastcall sub_800E2E90(int a1)
{
  unsigned __int8 v2; // $s0
  int v3; // $a0
  int result; // $v0
  unsigned __int16 *v5; // $v1
  int v6; // $v1

  v2 = 31;
  do
  {
    v3 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 3);
    result = v2;
    if ( v3 != 0 )
    {
      *(_BYTE *)(v3 + 4) = 3;
      v5 = (unsigned __int16 *)dword_800E6780 + v2;
      *(_DWORD *)(v3 + 128) = a1;
      *(_BYTE *)(v3 + 8) = v2;
      *(_WORD *)(v3 + 14) = 15;
      *(_DWORD *)(v3 + 112) = 0;
      *(_DWORD *)(v3 + 116) = 0;
      *(_WORD *)(v3 + 114) = word_800DF07C[2 * *v5];
      *(_WORD *)(v3 + 118) = *(_WORD *)((char *)word_800DF07C + ((4 * *v5) | 2));
      v6 = *(int *)(v3 + 116) >> 4;
      *(int *)(v3 + 112) >>= 4;
      *(_DWORD *)(v3 + 116) = v6;
      result = v2;
    }
    --v2;
  }
  while ( result != 0 );
  return result;
}

