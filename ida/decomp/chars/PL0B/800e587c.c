// sub_800E587C
int __fastcall sub_800E587C(int a1)
{
  unsigned int v2; // $v1
  int v3; // $a0
  bool v4; // dc
  __int16 v5; // $v1
  int v6; // $v0
  int result; // $v0

  v2 = *(unsigned __int16 *)(a1 + 238);
  v3 = *(_DWORD *)(a1 + 368);
  v4 = v2 < 8;
  v5 = v2 - 8;
  if ( v4 )
  {
    *(_BYTE *)(a1 + 507) = 0;
    *(_BYTE *)(a1 + 517) = 0;
    *(_BYTE *)(v3 + 507) = 0;
    *(_BYTE *)(v3 + 517) = 0;
    *(_BYTE *)(a1 + 1) = 0;
    return sub_800AF7EC(v3);
  }
  else
  {
    v6 = *(unsigned __int16 *)(a1 + 240);
    *(_WORD *)(a1 + 238) = v5;
    result = v6 + 8;
    *(_WORD *)(a1 + 240) = result;
  }
  return result;
}

