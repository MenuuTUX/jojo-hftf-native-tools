// sub_800A8B5C
int __fastcall sub_800A8B5C(int a1, int a2)
{
  int v4; // $s3
  _BYTE *v5; // $s2
  int result; // $v0
  char v7; // $v0
  int v8; // $v1
  int v9; // $a0
  int v10; // $v1

  v4 = *(_DWORD *)(a1 + 380);
  v5 = (_BYTE *)(*(_DWORD *)(*(_DWORD *)(a1 + 300) + 24) + 48 * *(unsigned __int8 *)(a1 + 312));
  if ( sub_800ABB64(a1, a2) )
    return sub_800ABEC0(a1, a2);
  if ( v5[5] == 31 )
  {
    result = 2;
    if ( *(_BYTE *)(a2 + 507) != 2 )
    {
      result = sub_800ACA80(a1, a2);
      if ( result != 0 )
        return sub_800ACCE4(a1);
    }
  }
  else
  {
    *(_BYTE *)(a1 + 313) = 2;
    *(_DWORD *)(a1 + 264) = a2;
    *(_DWORD *)(v4 + 264) = a1;
    v7 = *(_BYTE *)(a1 + 11);
    *(_BYTE *)(v4 + 262) = v7;
    *(_BYTE *)(a2 + 262) = v7;
    *(_DWORD *)(a2 + 264) = a1;
    v8 = *(char *)(a2 + 311);
    *(_BYTE *)(a2 + 327) = v5[12];
    *(_BYTE *)(a2 + 333) = v5[21];
    v9 = a1;
    if ( v8 == 7 && *(_BYTE *)(a2 + 361) == 0 )
    {
      v10 = *(_DWORD *)(a2 + 300);
      *(_BYTE *)(a2 + 337) = *(_BYTE *)(a1 + 324);
      result = (*(int (__fastcall **)(int))(v10 + 88))(a2);
      if ( result != 0 )
        return result;
      v9 = a1;
    }
    sub_800ACE90(v9, a2);
    sub_800AC934((char *)a1, a2);
    sub_800AB064(a1, a2);
    if ( *(_BYTE *)(a2 + 507) != 0 )
      sub_800AA048(a1, a2);
    else
      sub_800A9828(a1, v4);
    return (int)sub_800C6F04(a2);
  }
  return result;
}

