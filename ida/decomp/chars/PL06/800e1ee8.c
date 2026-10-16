// sub_800E1EE8
int __fastcall sub_800E1EE8(int a1, unsigned __int16 a2)
{
  __int16 **v2; // $v1

  if ( *(_BYTE *)(*(_DWORD *)(a1 + 380) + 513) != 0 )
    v2 = &off_800EA2B0;
  else
    v2 = (__int16 **)&off_800E9CC8;
  return sub_800268BC(a1, (int)v2[a2]);
}

