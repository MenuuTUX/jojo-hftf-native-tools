// sub_800E51B0
int __fastcall sub_800E51B0(int a1)
{
  int v1; // $v1
  bool v2; // dc
  __int16 v3; // $v1
  int v4; // $v0
  int result; // $v0

  v1 = *(unsigned __int16 *)(a1 + 240);
  v2 = v1 == 127;
  v3 = v1 + 16;
  if ( v2 )
  {
    ++*(_BYTE *)(a1 + 5);
    return sub_80025A50(a1, 1u);
  }
  else
  {
    v4 = *(unsigned __int16 *)(a1 + 238);
    *(_WORD *)(a1 + 240) = v3;
    result = v4 - 16;
    *(_WORD *)(a1 + 238) = result;
  }
  return result;
}

