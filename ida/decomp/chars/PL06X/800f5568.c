// sub_800F5568
int __fastcall sub_800F5568(int a1)
{
  char v2; // $v0
  int result; // $v0

  if ( *(_BYTE *)(a1 + 519) == 0 || *(_BYTE *)(a1 + 507) != 0 )
  {
    sub_800BB2A4(a1, 30);
    return sub_800F5D78(a1, 8);
  }
  else
  {
    v2 = *(_BYTE *)(*(_DWORD *)(a1 + 380) + 513);
    *(_BYTE *)(a1 + 410) = v2;
    if ( v2 != 0 )
    {
      sub_800F5D78(a1, 8);
      return sub_800BB2A4(a1, 49);
    }
    else
    {
      sub_800268BC(a1, off_800FF4D4);
      result = sub_800F7660(a1, 10);
      *(_BYTE *)(a1 + 543) = 0;
    }
  }
  return result;
}

