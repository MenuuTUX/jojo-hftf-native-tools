// sub_800FC340
int __fastcall sub_800FC340(int a1)
{
  int result; // $v0

  if ( *(_BYTE *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 128) + 128) + 128) + 401) != 0 )
    return sub_80026A04(a1);
  result = *(unsigned __int8 *)(a1 + 5) + 1;
  *(_BYTE *)(a1 + 5) = result;
  return result;
}

