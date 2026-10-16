// sub_800C2FF0
int __fastcall sub_800C2FF0(int a1)
{
  int v1; // $v1

  v1 = *(char *)(a1 + 311);
  *(_BYTE *)(a1 + 538) = 1;
  if ( v1 == 5 && *(_BYTE *)(a1 + 539) == 2 )
    return (*(int (**)(void))(*(_DWORD *)(a1 + 300) + 88))();
  else
    return off_800CBE8C[*(unsigned __int8 *)(a1 + 7)]();
}

