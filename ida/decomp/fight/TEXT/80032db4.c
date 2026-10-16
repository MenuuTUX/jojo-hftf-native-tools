// sub_80032DB4
int __fastcall sub_80032DB4(int a1)
{
  int result; // $v0
  bool v2; // dc
  int v3; // $v0
  __int16 v4; // $v1

  result = *(unsigned __int8 *)(a1 + 6);
  if ( *(_BYTE *)(a1 + 6) == 0 )
  {
    if ( *(_BYTE *)(a1 + 4) != 0 )
    {
      *(_WORD *)(a1 + 220) += 4;
      result = *(unsigned __int16 *)(a1 + 222) + 4;
      v2 = *(__int16 *)(a1 + 220) < 96;
      *(_WORD *)(a1 + 222) = result;
      if ( v2 )
        return result;
      v3 = *(unsigned __int8 *)(a1 + 6);
      v4 = 96;
    }
    else
    {
      *(_WORD *)(a1 + 220) -= 4;
      result = *(unsigned __int16 *)(a1 + 222) - 4;
      v2 = *(__int16 *)(a1 + 220) >= -79;
      *(_WORD *)(a1 + 222) = result;
      if ( v2 )
        return result;
      v3 = *(unsigned __int8 *)(a1 + 6);
      v4 = -80;
    }
    *(_WORD *)(a1 + 222) = v4;
    *(_WORD *)(a1 + 220) = v4;
    result = v3 + 1;
    *(_BYTE *)(a1 + 6) = result;
  }
  return result;
}

