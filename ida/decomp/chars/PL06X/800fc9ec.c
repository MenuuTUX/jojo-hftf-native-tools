// sub_800FC9EC
int __fastcall sub_800FC9EC(int a1)
{
  int result; // $v0
  __int16 v3; // $v1
  int v4; // $v1
  __int16 *v5; // $v1
  __int16 v6; // $v0

  if ( result == 0 )
  {
    v3 = *(_WORD *)(a1 + 240) + 10;
    *(_WORD *)(a1 + 238) += 10;
    *(_WORD *)(a1 + 240) = v3;
    v4 = aOO_0[*(unsigned __int8 *)(a1 + 4)];
    result = *(unsigned __int16 *)(a1 + 238) < v4;
    if ( *(unsigned __int16 *)(a1 + 238) >= v4 )
    {
      v5 = &aOO_0[*(unsigned __int8 *)(a1 + 4)];
      ++*(_BYTE *)(a1 + 7);
      v6 = *v5;
      *(_WORD *)(a1 + 240) = *v5;
      *(_WORD *)(a1 + 238) = v6;
      sub_80026AFC(a1);
      result = *(unsigned __int8 *)(a1 + 4) + 125;
      *(_WORD *)(a1 + 256) = result;
    }
  }
  return result;
}

