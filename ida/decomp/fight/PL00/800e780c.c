// sub_800E780C
int __fastcall sub_800E780C(int a1)
{
  int v1; // $a1
  int result; // $v0
  int v3; // $v0
  bool v4; // dc

  v1 = *(_DWORD *)(a1 + 128);
  result = 3;
  if ( *(_BYTE *)(v1 + 506) == 25 )
  {
    result = 3;
    if ( *(_BYTE *)(v1 + 6) == 0 )
    {
      v3 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v3;
      v4 = v3 << 16 == 0;
      result = 3;
      if ( !v4 )
      {
        *(_WORD *)(a1 + 238) += 6;
        result = *(unsigned __int16 *)(a1 + 240) + 6;
        v4 = *(unsigned __int16 *)(a1 + 238) < 0x80u;
        *(_WORD *)(a1 + 240) = result;
        if ( v4 )
          return result;
        result = 3;
      }
    }
  }
  *(_BYTE *)(a1 + 5) = 3;
  return result;
}

