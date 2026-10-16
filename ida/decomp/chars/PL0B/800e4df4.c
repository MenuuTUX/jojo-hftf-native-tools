// sub_800E4DF4
int __fastcall sub_800E4DF4(int a1)
{
  unsigned int v1; // $v1
  int result; // $v0
  bool v3; // dc
  __int16 v4; // $v1
  int v5; // $v0

  v1 = *(unsigned __int16 *)(a1 + 238);
  result = v1 < 9;
  v3 = v1 < 9;
  v4 = v1 - 8;
  if ( v3 )
  {
    *(_BYTE *)(*(_DWORD *)(a1 + 368) + 517) = 0;
    *(_BYTE *)(a1 + 517) = 0;
    *(_BYTE *)(a1 + 1) = 0;
  }
  else
  {
    v5 = *(unsigned __int16 *)(a1 + 240);
    *(_WORD *)(a1 + 238) = v4;
    result = v5 + 8;
    *(_WORD *)(a1 + 240) = result;
  }
  return result;
}

