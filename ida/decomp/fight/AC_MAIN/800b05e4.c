// sub_800B05E4
int __fastcall sub_800B05E4(int a1)
{
  int v1; // $v1
  int v2; // $v1

  v1 = *(unsigned __int8 *)(a1 + 507);
  *(_BYTE *)(a1 + 538) = 1;
  if ( v1 == 0 )
  {
LABEL_4:
    v2 = *(char *)(a1 + 311);
    goto LABEL_5;
  }
  v2 = *(char *)(a1 + 311);
  if ( v2 == 5 )
  {
    if ( *(_BYTE *)(a1 + 539) == 2 )
      return (*(int (**)(void))(*(_DWORD *)(a1 + 300) + 88))();
    goto LABEL_4;
  }
LABEL_5:
  if ( v2 == 20 && *(_BYTE *)(a1 + 513) == 0 )
    return (*(int (**)(void))(*(_DWORD *)(a1 + 300) + 88))();
  return off_800CB604[*(unsigned __int8 *)(a1 + 7)]();
}

