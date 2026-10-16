// sub_800DFD68
int __fastcall sub_800DFD68(int a1)
{
  char v2; // $v0
  int result; // $v0

  if ( *(_BYTE *)(a1 + 519) == 0 || *(_BYTE *)(a1 + 507) != 0 )
  {
    sub_800BB2A4(a1, 30);
    return sub_800E0578(a1, 8);
  }
  else
  {
    v2 = *(_BYTE *)(*(_DWORD *)(a1 + 380) + 513);
    *(_BYTE *)(a1 + 410) = v2;
    if ( v2 != 0 )
    {
      sub_800E0578(a1, 8);
      return sub_800BB2A4(a1, 49);
    }
    else
    {
      sub_800268BC(a1, off_800E9CD4);
      result = sub_800E1E60(a1, 10);
      *(_BYTE *)(a1 + 543) = 0;
    }
  }
  return result;
}

