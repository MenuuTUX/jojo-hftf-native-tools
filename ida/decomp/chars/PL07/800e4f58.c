// sub_800E4F58
int __fastcall sub_800E4F58(int a1)
{
  int v2; // $v1
  bool v3; // dc
  __int16 v4; // $v1
  int v5; // $v0
  int result; // $v0

  sub_80026A04(a1);
  v2 = *(unsigned __int16 *)(a1 + 240);
  v3 = v2 == 127;
  v4 = v2 + 16;
  if ( v3 )
  {
    *(_BYTE *)(a1 + 5) = 3;
    return 3;
  }
  else
  {
    v5 = *(unsigned __int16 *)(a1 + 238);
    *(_WORD *)(a1 + 240) = v4;
    result = v5 - 16;
    *(_WORD *)(a1 + 238) = result;
  }
  return result;
}

