// sub_800B1F6C
int __fastcall sub_800B1F6C(int a1)
{
  int v2; // $s1
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 384);
  if ( *(_BYTE *)(v2 + 507) == 2 )
  {
    result = sub_800B1BD4(a1);
    if ( result != 0 )
    {
      result = *(unsigned __int8 *)(v2 + 11) ^ 1;
      *(_BYTE *)(a1 + 11) = result;
    }
  }
  else
  {
    result = *(unsigned __int8 *)(a1 + 502);
    *(_BYTE *)(a1 + 11) = result;
  }
  return result;
}

