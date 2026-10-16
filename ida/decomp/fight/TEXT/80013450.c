// sub_80013450
int __fastcall sub_80013450(int a1)
{
  int v2; // $v0
  int v3; // $s0
  int result; // $v0
  char v5; // $v0
  int v6; // $s0
  int v7; // $v0
  bool v8; // dc
  int v9; // $v1

  if ( *(_BYTE *)(a1 + 21) == 0 )
  {
    dword_80077E8C = 0;
    v2 = *(_BYTE *)(a1 + 23) & 1;
    *(_DWORD *)(a1 + 12) = 0;
    if ( v2 != 0 )
    {
      dword_80077E8C = sub_80045FA4(*(char *)(a1 + 26), (int)aBaslusp01060Jo_0, 1);
      sub_8004612C();
      v3 = sub_80045FA4(*(char *)(a1 + 26), (int)aBaslusp01060Jo, 1);
      *(_DWORD *)(a1 + 12) = v3;
      if ( v3 == 0 )
      {
        *(_BYTE *)(a1 + 21) = sub_80046170((int)&unk_801D3800, 640, 128);
        *(_BYTE *)(a1 + 30) = 11;
        sub_80015BBC(a1);
        *(_BYTE *)(a1 + 33) = -106;
        return 150;
      }
      if ( v3 != 1 )
      {
        v5 = 23;
        if ( dword_80077E8C == 0 )
          v5 = 10;
LABEL_17:
        *(_BYTE *)(a1 + 30) = v5;
        sub_80015BBC(a1);
        *(_BYTE *)(a1 + 22) = 1;
        result = -1;
        goto LABEL_18;
      }
    }
    else
    {
      dword_80077E8C = sub_80045FA4(*(char *)(a1 + 26), (int)aBaslusp01060Jo, 1);
      sub_8004612C();
      v6 = sub_80045FA4(*(char *)(a1 + 26), (int)aBaslusp01060Jo_0, 1);
      *(_DWORD *)(a1 + 12) = v6;
      if ( v6 == 0 )
      {
        *(_BYTE *)(a1 + 30) = 1;
        sub_80015BBC(a1);
        result = sub_80046170((int)&unk_801EF800, 0, 0x2000);
        *(_BYTE *)(a1 + 21) = result;
        *(_BYTE *)(a1 + 33) = 0;
        return result;
      }
      if ( v6 != 1 )
      {
        v5 = 2;
        if ( dword_80077E8C == 0 )
          v5 = 10;
        goto LABEL_17;
      }
    }
    *(_BYTE *)(a1 + 30) = 4;
    sub_80015BBC(a1);
    result = -1;
    *(_BYTE *)(a1 + 22) = 1;
LABEL_18:
    *(_BYTE *)(a1 + 1) = -1;
    *(_BYTE *)(a1 + 5) = 0;
    return result;
  }
  v7 = *(unsigned __int8 *)(a1 + 33);
  v8 = v7 == 0;
  result = v7 - 1;
  if ( v8 )
  {
    result = *(_DWORD *)(a1 + 12);
    if ( result != 0 )
    {
      sub_8004612C();
      *(_BYTE *)(a1 + 21) = 0;
      result = sub_80014978(a1);
      if ( result != 0 )
      {
        result = *(unsigned __int8 *)(a1 + 2) + 1;
        v9 = *(_BYTE *)(a1 + 23) & 1;
        *(_BYTE *)(a1 + 2) = result;
        if ( v9 == 0 )
          return sub_80015A6C();
      }
    }
  }
  else
  {
    *(_BYTE *)(a1 + 33) = result;
  }
  return result;
}

