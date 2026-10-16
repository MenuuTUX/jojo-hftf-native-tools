// sub_800E1534
int __fastcall sub_800E1534(int a1)
{
  int v1; // $v1
  bool v2; // dc
  int v3; // $v1
  int *v4; // $v1
  int v5; // $v0
  int v6; // $v1
  int result; // $v0
  int v8; // $v1

  v1 = *(unsigned __int8 *)(a1 + 396);
  if ( v1 != 4 )
  {
    if ( *(unsigned __int8 *)(a1 + 396) < 5u )
    {
      v2 = v1 == 3;
      v3 = 2;
      if ( !v2 )
        goto LABEL_10;
LABEL_8:
      v3 = 0;
      goto LABEL_10;
    }
    if ( v1 == 9 )
      goto LABEL_8;
    v2 = v1 == 10;
    v3 = 2;
    if ( !v2 )
    {
LABEL_10:
      v4 = &dword_800E5D78[v3];
      *(_DWORD *)(a1 + 112) = *(__int16 *)v4 << 8;
      v5 = *((__int16 *)v4 + 1);
      v6 = *(unsigned __int8 *)(a1 + 11);
      result = v5 << 8;
      *(_DWORD *)(a1 + 120) = result;
      if ( v6 == 0 )
      {
        result = -*(_DWORD *)(a1 + 112);
        v8 = -*(_DWORD *)(a1 + 120);
        *(_DWORD *)(a1 + 112) = result;
        *(_DWORD *)(a1 + 120) = v8;
      }
      *(_BYTE *)(a1 + 8) = 0;
      return result;
    }
  }
  v3 = 1;
  goto LABEL_10;
}

