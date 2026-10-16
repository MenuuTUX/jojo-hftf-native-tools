// sub_800E445C
int __fastcall sub_800E445C(int a1)
{
  int v1; // $a1
  int v2; // $a2
  bool v3; // dc
  int result; // $v0
  __int16 v5; // $v1

  v1 = *(_DWORD *)(a1 + 368);
  v2 = *(_DWORD *)(a1 + 304);
  *(_BYTE *)(a1 + 1) = (byte_80066C60 & 1) == 0;
  *(_WORD *)(a1 + 240) += 7;
  v3 = *(__int16 *)(a1 + 240) < 128;
  *(_WORD *)(a1 + 238) -= 7;
  if ( !v3 )
    *(_WORD *)(a1 + 240) = 127;
  result = 63;
  if ( *(__int16 *)(a1 + 238) < 0 )
  {
    *(_BYTE *)a1 = 0;
    *(_BYTE *)(a1 + 1) = 0;
    *(_BYTE *)(a1 + 517) = 0;
    *(_BYTE *)(v1 + 517) = 0;
    v5 = *(_WORD *)(a1 + 132);
    *(_WORD *)(a1 + 238) = 63;
    *(_WORD *)(a1 + 240) = 63;
    *(_WORD *)(a1 + 30) = v5;
    *(_BYTE *)(v2 + 32) = 0;
  }
  return result;
}

