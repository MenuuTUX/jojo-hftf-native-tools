// sub_800B1E38
int __fastcall sub_800B1E38(int a1)
{
  int v2; // $v0
  int v3; // $s1
  int v4; // $v1
  int result; // $v0
  int v6; // $v1
  char v7; // $v0
  int v8; // $a0
  BOOL v9; // $v0
  int v10; // $v0

  *(_BYTE *)(a1 + 506) = 12;
  v2 = *(unsigned __int8 *)(a1 + 507);
  v3 = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 10) = 0;
  *(_BYTE *)(a1 + 9) = 0;
  *(_BYTE *)(a1 + 521) = 1;
  *(_BYTE *)(a1 + 335) = 0;
  *(_BYTE *)(a1 + 523) = 0;
  if ( v2 != 0 )
  {
    v6 = *(unsigned __int8 *)(a1 + 507);
    *(_BYTE *)(a1 + 546) = 1;
    if ( v6 == 1 )
    {
      v7 = *(_BYTE *)(v3 + 502);
      *(_BYTE *)(a1 + 11) = v7;
      *(_BYTE *)(a1 + 502) = v7;
      sub_800BB708(a1);
      v8 = a1;
    }
    else
    {
      v9 = sub_800C25DC(v3, -48, 64);
      v8 = a1;
      if ( !v9 )
      {
        v10 = *(unsigned __int8 *)(v3 + 502);
        *(_BYTE *)(a1 + 11) = v10;
        *(_BYTE *)(a1 + 502) = v10;
      }
    }
    return sub_800B4B58(v8, 0x31u, 0x34u);
  }
  else
  {
    v4 = *(char *)(a1 + 311);
    *(_BYTE *)(a1 + 546) = 0;
    if ( v4 == 6 )
      (*(void (**)(void))(*(_DWORD *)(a1 + 300) + 100))();
    sub_800B1F6C(a1);
    sub_800B4B58(a1, 0x1Bu, 0x1Eu);
    result = *(unsigned __int8 *)(*(_DWORD *)(a1 + 304) + 52);
    if ( *(_BYTE *)(*(_DWORD *)(a1 + 304) + 52) == 0 )
    {
      *(_BYTE *)(a1 + 517) = 1;
      return sub_800C4778(v3);
    }
  }
  return result;
}

