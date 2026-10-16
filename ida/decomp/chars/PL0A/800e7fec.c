// sub_800E7FEC
int __fastcall sub_800E7FEC(int a1)
{
  int v1; // $v1
  int result; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(*(_DWORD *)(v1 + 380) + 50) + 1;
  if ( byte_80066CA2 != 0 )
  {
    if ( *(_BYTE *)(v1 + 517) == 0 )
      goto LABEL_6;
    result = *(unsigned __int8 *)(v1 + 6);
    if ( *(_BYTE *)(v1 + 6) != 0 )
      goto LABEL_6;
  }
  else
  {
    if ( *(char *)(a1 + 77) == -1 )
    {
LABEL_6:
      ++*(_BYTE *)(a1 + 5);
      return sub_80025A50(a1, 2u);
    }
    return sub_80026A04(a1);
  }
  return result;
}

