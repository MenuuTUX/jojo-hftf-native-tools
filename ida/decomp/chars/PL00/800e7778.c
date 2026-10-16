// sub_800E7778
int __fastcall sub_800E7778(int a1)
{
  int v1; // $v1
  int v2; // $a1
  int result; // $v0
  bool v4; // dc

  v1 = *(_DWORD *)(a1 + 128);
  v2 = *(_DWORD *)(v1 + 368);
  result = 3;
  if ( (*(_DWORD *)(v2 + 4) & 0xFFFF00) == 0x100 )
  {
    result = 3;
    if ( *(_BYTE *)(v2 + 506) == 8 )
    {
      result = 3;
      if ( (*(_DWORD *)(v1 + 4) & 0xFFFF00) == 0x100 )
      {
        result = 3;
        if ( *(_BYTE *)(v1 + 506) == 8 )
        {
          *(_WORD *)(a1 + 238) += 5;
          result = *(unsigned __int16 *)(a1 + 240) + 5;
          v4 = *(unsigned __int16 *)(a1 + 238) < 0x80u;
          *(_WORD *)(a1 + 240) = result;
          if ( v4 )
            return result;
          result = 3;
        }
      }
    }
  }
  *(_BYTE *)(a1 + 5) = 3;
  return result;
}

