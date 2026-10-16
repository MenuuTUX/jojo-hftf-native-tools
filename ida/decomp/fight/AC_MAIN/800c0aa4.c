// sub_800C0AA4
int __fastcall sub_800C0AA4(int a1)
{
  int result; // $v0

  result = 1;
  if ( *(_BYTE *)(a1 + 507) != 0 )
  {
    *(_WORD *)(a1 + 5) = 1;
    return sub_800C1F38(a1);
  }
  else
  {
    *(_BYTE *)(*(_DWORD *)(a1 + 368) + 517) = 0;
    *(_BYTE *)(a1 + 517) = 0;
  }
  return result;
}

