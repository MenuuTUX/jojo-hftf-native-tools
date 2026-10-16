// sub_800F76E8
int __fastcall sub_800F76E8(int a1, unsigned __int16 a2)
{
  __int16 **v2; // $v1

  if ( *(_BYTE *)(*(_DWORD *)(a1 + 380) + 513) != 0 )
    v2 = &off_800FFAB0;
  else
    v2 = (__int16 **)&off_800FF4C8;
  return sub_800268BC(a1, (int)v2[a2]);
}

