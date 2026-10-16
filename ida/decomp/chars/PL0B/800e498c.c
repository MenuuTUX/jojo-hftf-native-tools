// sub_800E498C
unsigned int __fastcall sub_800E498C(int a1)
{
  unsigned int v1; // $a1
  int v2; // $v1
  int v3; // $a2
  unsigned int result; // $v0
  __int16 v5; // $v1

  v1 = *(unsigned __int16 *)(a1 + 238);
  v2 = *(_DWORD *)(a1 + 368);
  v3 = *(_DWORD *)(v2 + 304);
  result = v1 - 5;
  if ( v1 < 6 )
  {
    *(_BYTE *)(a1 + 1) = 0;
    *(_BYTE *)(v2 + 517) = 0;
    *(_BYTE *)(a1 + 517) = 0;
    *(_BYTE *)(v3 + 32) = 0;
  }
  else
  {
    v5 = *(_WORD *)(a1 + 240);
    *(_WORD *)(a1 + 238) = result;
    *(_WORD *)(a1 + 256) = 0;
    *(_WORD *)(a1 + 240) = v5 + 5;
  }
  return result;
}

