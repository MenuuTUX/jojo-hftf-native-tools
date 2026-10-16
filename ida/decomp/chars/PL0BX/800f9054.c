// sub_800F9054
int __fastcall sub_800F9054(int a1)
{
  int v1; // $v1
  int result; // $v0
  int v3; // $a1
  __int16 v4; // $v1

  v1 = *(_DWORD *)(a1 + 368);
  result = *(char *)(a1 + 238) < 6;
  v3 = *(_DWORD *)(v1 + 304);
  if ( *(char *)(a1 + 238) >= 6 )
  {
    result = *(unsigned __int16 *)(a1 + 238) - 6;
    v4 = *(_WORD *)(a1 + 240) + 6;
    *(_WORD *)(a1 + 238) = result;
    *(_WORD *)(a1 + 240) = v4;
  }
  else
  {
    *(_BYTE *)(v1 + 517) = 0;
    *(_BYTE *)(a1 + 517) = 0;
    *(_BYTE *)(v3 + 32) = 0;
    *(_BYTE *)(a1 + 1) = 0;
  }
  *(_WORD *)(a1 + 256) = 0;
  return result;
}

