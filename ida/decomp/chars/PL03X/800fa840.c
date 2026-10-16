// sub_800FA840
int __fastcall sub_800FA840(int a1, int a2)
{
  int v2; // $v0
  __int16 v4; // $a0
  unsigned int v5; // $v1
  __int16 v6; // $v0
  int result; // $v0
  int v8; // $v1

  if ( v2 != 0 )
    v4 = HIWORD(dword_80066CE8) + word_800FFCC8;
  else
    v4 = *(_WORD *)(a2 + 106);
  *(_BYTE *)(a1 + 11) = *(__int16 *)(a1 + 106) < v4;
  v5 = (((unsigned __int8)sub_80026630(*(_WORD *)(a1 + 106), *(_WORD *)(a1 + 110), v4, -16) + 4) >> 3) & 0x1F;
  if ( v5 >= 9 )
  {
    if ( v5 >= 0x18 )
      LOBYTE(v5) = 23;
  }
  else
  {
    LOBYTE(v5) = 9;
  }
  *(_DWORD *)(a1 + 112) = 0;
  *(_DWORD *)(a1 + 116) = 0;
  *(_WORD *)(a1 + 114) = *(_WORD *)((char *)dword_8005A300 + ((32 * (unsigned __int8)v5) | 2));
  v6 = dword_8005A300[8 * (unsigned __int8)v5];
  *(_DWORD *)(a1 + 120) = 0;
  *(_DWORD *)(a1 + 124) = 0;
  *(_WORD *)(a1 + 118) = v6;
  result = *(int *)(a1 + 112) >> 8;
  v8 = *(int *)(a1 + 116) >> 8;
  *(_DWORD *)(a1 + 112) = result;
  *(_DWORD *)(a1 + 116) = v8;
  return result;
}

