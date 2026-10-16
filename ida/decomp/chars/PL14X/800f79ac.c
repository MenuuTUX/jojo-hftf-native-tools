// sub_800F79AC
int __fastcall sub_800F79AC(int a1)
{
  int v2; // $v0
  char v3; // $v0
  int v4; // $a0
  int v5; // $v1
  int v6; // $v0
  int v7; // $v1
  int *v8; // $a1

  v2 = *(unsigned __int8 *)(a1 + 529);
  *(_BYTE *)(a1 + 10) = 0;
  *(_BYTE *)(a1 + 9) = 0;
  if ( v2 != 0 )
  {
    if ( byte_80066CAD[1] != 0 )
    {
      *(_BYTE *)(a1 + 8) = 3;
      sub_800B28AC(a1);
      v8 = (int *)off_800FE658;
    }
    else
    {
      v3 = sub_80025BF8();
      v4 = -524288;
      if ( (v3 & 1) != 0 )
      {
        v5 = *(unsigned __int8 *)(a1 + 11);
        *(_BYTE *)(a1 + 8) = 1;
        *(_BYTE *)(a1 + 597) = 1;
        *(_DWORD *)(a1 + 116) = 786432;
        *(_BYTE *)(a1 + 516) = 0;
        *(_DWORD *)(a1 + 124) = 0x8000;
        if ( v5 != 0 )
          v4 = 0x80000;
        v6 = *(unsigned __int8 *)(a1 + 11);
        v7 = -32768;
        *(_DWORD *)(a1 + 112) = v4;
        if ( v6 != 0 )
          v7 = 0x8000;
        *(_DWORD *)(a1 + 120) = v7;
        v8 = (int *)off_800FE45C;
      }
      else
      {
        *(_BYTE *)(a1 + 8) = 2;
        sub_800F8288(a1, 18, 0);
        v8 = (int *)off_800FE660;
      }
    }
  }
  else
  {
    *(_BYTE *)(a1 + 8) = 3;
    *(_BYTE *)(a1 + 508) = 1;
    sub_800B28AC(a1);
    v8 = (int *)off_800FE668;
  }
  return sub_800268BC(a1, (int)v8);
}

