// sub_800E5338
int __fastcall sub_800E5338(int a1)
{
  int v1; // $v1
  int v2; // $a1
  int result; // $v0

  v1 = *(_DWORD *)(*(_DWORD *)(a1 + 128) + 372);
  v2 = *(unsigned __int8 *)(v1 + 5);
  if ( v2 == 1 && *(_BYTE *)(v1 + 6) != 0 || v2 == 2 || *(_BYTE *)(*(_DWORD *)(v1 + 380) + 5) == 2 )
  {
    *(_WORD *)(a1 + 5) = 2;
    *(_BYTE *)(a1 + 354) = 0;
    return sub_80025A50(a1, 2u);
  }
  else
  {
    result = -1;
    if ( byte_80066CA2 == 0 )
    {
      if ( *(char *)(a1 + 77) == -1 )
      {
        *(_BYTE *)(a1 + 5) = 2;
        return sub_80025A50(a1, 2u);
      }
      else
      {
        return sub_80026A04(a1);
      }
    }
  }
  return result;
}

