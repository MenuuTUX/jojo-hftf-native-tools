// sub_800B0174
int __fastcall sub_800B0174(int a1)
{
  if ( *(_BYTE *)(a1 + 507) == 0 )
    *(_BYTE *)(*(_DWORD *)(a1 + 368) + 541) = *((_BYTE *)dword_800CB5E8 + *(char *)(*(_DWORD *)(a1 + 368) + 311));
  *(_BYTE *)(a1 + 539) = *(_BYTE *)(a1 + 612) != 0;
  return sub_800B0334(a1);
}

