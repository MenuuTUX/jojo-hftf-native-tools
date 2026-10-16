// sub_800E00E0
int __fastcall sub_800E00E0(int a1)
{
  int v2; // $v1
  int v4; // $v0
  bool v5; // dc
  char v6; // $v0
  int i; // $s0
  int v8; // $v1
  int v9; // $v0

  v2 = *(char *)(a1 + 77);
  if ( v2 == -1 )
    return sub_800AF7EC(a1);
  if ( v2 == 42 )
  {
    v4 = *(unsigned __int8 *)(a1 + 8);
    v5 = v4 != 0;
    v6 = v4 + 1;
    if ( !v5 )
    {
      *(_BYTE *)(a1 + 8) = v6;
      for ( i = 0; i < 3; ++i )
      {
        v8 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 10);
        if ( v8 != 0 )
        {
          v9 = *(_DWORD *)(a1 + 376);
          *(_BYTE *)(v8 + 4) = i;
          *(_DWORD *)(v8 + 128) = v9;
        }
      }
    }
  }
  return sub_80026A04(a1);
}

