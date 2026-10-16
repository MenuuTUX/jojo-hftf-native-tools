// sub_800C9FE4
int __fastcall sub_800C9FE4(int a1)
{
  int v1; // $v0
  __int16 v2; // $v0
  int v3; // $v1
  int result; // $v0
  __int16 v5; // $v0

  if ( v1 != 0 )
  {
    if ( *(_BYTE *)(a1 + 6) != 0 )
    {
      v2 = *(_WORD *)(a1 + 218) - *(_WORD *)(a1 + 112);
      *(_WORD *)(a1 + 218) = v2;
      *(_WORD *)(a1 + 216) = v2;
      v3 = *(__int16 *)(a1 + 216);
      *(_WORD *)(a1 + 238) -= 8;
      if ( v3 < 0 )
      {
        *(_BYTE *)(a1 + 6) = 0;
        return sub_800C94A0(a1);
      }
    }
    else
    {
      v5 = *(_WORD *)(a1 + 220) - *(_WORD *)(a1 + 112);
      *(_WORD *)(a1 + 220) = v5;
      if ( v5 < 0 )
      {
        *(_WORD *)(a1 + 220) = 0;
        *(_BYTE *)(a1 + 6) = 1;
      }
    }
    result = *(_DWORD *)(a1 + 112) + *(_DWORD *)(a1 + 120);
    *(_DWORD *)(a1 + 112) = result;
  }
  else
  {
    result = *(unsigned __int8 *)(a1 + 5) + 1;
    *(_BYTE *)(a1 + 5) = result;
  }
  return result;
}

