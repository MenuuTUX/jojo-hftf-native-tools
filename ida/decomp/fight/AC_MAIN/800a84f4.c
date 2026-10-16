// sub_800A84F4
char *__fastcall sub_800A84F4(int a1, int a2)
{
  int v4; // $s3
  _BYTE *v5; // $s2
  char *result; // $v0
  char v7; // $v1

  v4 = *(_DWORD *)(a2 + 368);
  v5 = (_BYTE *)(*(_DWORD *)(*(_DWORD *)(a1 + 300) + 24) + 48 * *(unsigned __int8 *)(a1 + 312));
  if ( sub_800ABB64(a1, a2) )
    return (char *)sub_800ABEC0(a1, a2);
  if ( v5[5] == 31 )
  {
    result = (char *)sub_800ACA80(a1, a2);
    if ( result != nullptr )
      return (char *)sub_800ACCE4(a1);
  }
  else
  {
    v7 = *(_BYTE *)(a1 + 11);
    *(_BYTE *)(a1 + 313) = 1;
    *(_DWORD *)(a1 + 264) = a2;
    *(_BYTE *)(v4 + 262) = v7;
    *(_BYTE *)(a2 + 262) = v7;
    *(_DWORD *)(a2 + 264) = a1;
    *(_BYTE *)(a2 + 327) = v5[12];
    *(_BYTE *)(a2 + 333) = v5[21];
    result = (char *)sub_800ADB94(a1, a2);
    if ( result == nullptr )
    {
      sub_800ACE90(a1, a2);
      sub_800AC934((char *)a1, a2);
      sub_800AB064(a1, a2);
      sub_800A9828(a1, a2);
      return sub_800C6F04(a2);
    }
  }
  return result;
}

