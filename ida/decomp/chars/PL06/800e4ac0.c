// sub_800E4AC0
int __fastcall sub_800E4AC0(int a1, unsigned __int8 a2)
{
  int v3; // $s1
  int v4; // $v1
  int result; // $v0
  unsigned __int8 v6; // $v0
  bool v7; // dc

  v3 = a2;
  v4 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 1, a2);
  result = 14;
  if ( v4 != 0 )
  {
    *(_DWORD *)(v4 + 128) = a1;
    if ( v3 == 14 )
    {
      v6 = *(_BYTE *)(a1 + 399);
      *(_BYTE *)(v4 + 4) = v6;
      v7 = v6 < 3u;
      result = 2;
      if ( !v7 )
        *(_BYTE *)(v4 + 4) = 2;
    }
  }
  return result;
}

