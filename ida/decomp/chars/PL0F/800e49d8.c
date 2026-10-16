// sub_800E49D8
int __fastcall sub_800E49D8(int a1)
{
  int v1; // $v0
  int v3; // $s1
  int v4; // $v0
  int result; // $v0
  bool v6; // dc
  int v7; // $v0
  char v8; // $v0

  v3 = *(_DWORD *)(a1 + 128);
  if ( v1 == 0 )
  {
    sub_800B428C((_DWORD *)a1);
    sub_80026A04(a1);
  }
  v4 = *(unsigned __int8 *)(a1 + 325) - 1;
  if ( *(_BYTE *)(a1 + 325) == 0 || (*(_BYTE *)(a1 + 325) = v4, (result = v4 << 24) == 0) )
  {
    v6 = sub_800E4AC0(a1) == 0;
    result = 7;
    if ( v6 )
    {
      v7 = *(unsigned __int8 *)(a1 + 137) - 1;
      *(_BYTE *)(a1 + 137) = v7;
      if ( v7 << 24 == 0 )
      {
        v8 = *(_BYTE *)(a1 + 138) + 1;
        *(_BYTE *)(a1 + 138) = v8;
        if ( v8 >= 3 )
        {
          *(_BYTE *)(a1 + 8) = 7;
        }
        else
        {
          *(_BYTE *)(a1 + 137) = 2;
          sub_800BB2A4(a1, 66);
        }
      }
      result = *(unsigned __int8 *)(v3 + 50);
      *(_BYTE *)(a1 + 50) = result;
    }
    else
    {
      *(_BYTE *)(a1 + 8) = 7;
    }
  }
  return result;
}

