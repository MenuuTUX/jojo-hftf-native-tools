// sub_800E8C74
int __fastcall sub_800E8C74(int a1)
{
  int result; // $v0
  int v3; // $v1
  int v4; // $v0
  int v5; // $v1
  bool v6; // dc

  if ( result == 0 )
  {
    if ( sub_80026A04(a1) == -1 )
      ++*(_BYTE *)(a1 + 5);
    v3 = *(unsigned __int8 *)(a1 + 4);
    result = 2;
    if ( v3 == 1 )
    {
      v4 = *(_DWORD *)(a1 + 108);
      v5 = 0x8000;
    }
    else
    {
      v6 = v3 != 2;
      v5 = -32768;
      if ( v6 )
        return result;
      v4 = *(_DWORD *)(a1 + 108);
    }
    result = v4 + v5;
    *(_DWORD *)(a1 + 108) = result;
  }
  return result;
}

