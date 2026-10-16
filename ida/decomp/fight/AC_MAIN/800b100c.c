// sub_800B100C
int __fastcall sub_800B100C(int a1)
{
  int v2; // $v0

  v2 = *(unsigned __int8 *)(a1 + 507);
  *(_BYTE *)(a1 + 508) = 0;
  if ( v2 != 0 )
    return (*(int (__fastcall **)(int))(*(_DWORD *)(a1 + 300) + 48))(a1);
  if ( sub_800B3348(a1) )
    return sub_800C0AF4(a1);
  if ( !sub_800B140C((_BYTE *)a1) )
    return (*(int (__fastcall **)(int))(*(_DWORD *)(a1 + 300) + 48))(a1);
  else
    return sub_800B146C(a1);
}

