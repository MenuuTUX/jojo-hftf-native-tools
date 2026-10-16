// sub_800FB238
int __fastcall sub_800FB238(int a1)
{
  int v1; // $v0
  int v3; // $v1
  int result; // $v0
  int v5; // $v1

  v3 = *(_DWORD *)(a1 + 128);
  if ( v1 == 0 || (result = *(unsigned __int8 *)(v3 + 361), *(_BYTE *)(v3 + 361) == 0) )
  {
    if ( *(_BYTE *)(a1 + 6) != 0 )
      sub_80026A04(a1);
    v5 = *(char *)(a1 + 77);
    *(_BYTE *)(a1 + 6) = 1;
    result = -1;
    if ( v5 == -1 )
    {
      ++*(_BYTE *)(a1 + 5);
      return sub_80025A50(a1, 2u);
    }
  }
  return result;
}

