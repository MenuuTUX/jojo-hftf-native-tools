// sub_800F4C44
int __fastcall sub_800F4C44(int a1)
{
  int v2; // $a1

  if ( *(_BYTE *)(a1 + 513) == 0 )
  {
    if ( *(_BYTE *)(a1 + 519) != 0 )
    {
      if ( *(_BYTE *)(a1 + 519) == 1 )
      {
        if ( *(_BYTE *)(*(_DWORD *)(a1 + 304) + 32) == 0 )
        {
          sub_800F6990(a1, 0, 4);
          v2 = off_800FA59C;
          return sub_800268BC(a1, v2);
        }
      }
      else if ( *(_BYTE *)(*(_DWORD *)(a1 + 304) + 32) == 0 )
      {
        sub_800F6990(a1, 0, 5);
        v2 = off_800FA5A0;
        return sub_800268BC(a1, v2);
      }
    }
    sub_800BB2A4(a1, 7);
    sub_800BB30C(a1);
    v2 = off_800FA598;
    return sub_800268BC(a1, v2);
  }
  sub_80024104(a1, 297);
  sub_800BB2A4(a1, 11);
  sub_800BB30C(a1);
  v2 = off_800FA5E4;
  return sub_800268BC(a1, v2);
}

