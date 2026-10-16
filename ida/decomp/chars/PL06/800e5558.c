// sub_800E5558
int __fastcall sub_800E5558(int a1)
{
  int result; // $v0
  int v3; // $v0
  __int16 v4; // $v1

  if ( *(unsigned __int16 *)(a1 + 238) >= 3u )
  {
    *(_BYTE *)(a1 + 176) = -125;
    v3 = *(unsigned __int16 *)(a1 + 238);
    v4 = *(_WORD *)(a1 + 240);
    *(_WORD *)(a1 + 256) = 0;
    result = v3 - 3;
    *(_WORD *)(a1 + 238) = result;
    *(_WORD *)(a1 + 240) = v4 - 3;
  }
  else
  {
    ++*(_BYTE *)(a1 + 5);
    sub_80025A50(a1, 1u);
    return sub_80025A50(a1, 2u);
  }
  return result;
}

