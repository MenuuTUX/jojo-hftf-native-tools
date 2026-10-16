// sub_800AFABC
int __fastcall sub_800AFABC(int a1)
{
  int v2; // $v1

  v2 = *(unsigned __int8 *)(a1 + 507);
  *(_BYTE *)(a1 + 508) = 0;
  if ( v2 == 0 )
  {
    if ( *(_BYTE *)(a1 + 311) == 6 )
      (*(void (**)(void))(*(_DWORD *)(a1 + 300) + 88))();
    if ( !sub_800B02A0(a1) )
    {
      if ( sub_800B3250((_BYTE *)a1) != 0 )
        return sub_800B32B4(a1);
      if ( sub_800B0F10(a1) )
        return sub_800B0F3C(a1);
      if ( sub_800B3348(a1) )
        return sub_800C0AF4(a1);
      if ( sub_800B140C((_BYTE *)a1) )
        return sub_800B146C(a1);
      if ( sub_800B09DC(a1) != 0 )
        return sub_800B0ABC(a1);
      if ( sub_800B1698(a1) != 0 )
        return sub_800B1E38(a1);
      if ( sub_800B1094(a1) )
        return sub_800B10C0(a1);
      if ( sub_800B0160(a1) )
        return sub_800B0174(a1);
      if ( !sub_800B0D04(a1) )
      {
        if ( sub_800AFCE8(a1) != 0 )
          return sub_800AFDF8(a1);
        return sub_80026A04(a1);
      }
      return sub_800B0D1C((_BYTE *)a1);
    }
    return sub_800B02B4(a1);
  }
  if ( v2 == 1 )
  {
    if ( *(_BYTE *)(a1 + 311) == 6 )
      (*(void (__fastcall **)(int))(*(_DWORD *)(a1 + 300) + 88))(a1);
    else
      sub_800BB7BC(a1);
  }
  else
  {
    if ( sub_800B02A0(a1) )
      return sub_800B02B4(a1);
    if ( sub_800B0D04(a1) )
      return sub_800B0D1C((_BYTE *)a1);
  }
  return sub_80026A04(a1);
}

