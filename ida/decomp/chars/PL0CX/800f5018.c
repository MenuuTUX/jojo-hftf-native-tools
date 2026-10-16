// sub_800F5018
int __fastcall sub_800F5018(int a1)
{
  int *v1; // $a1

  if ( *(unsigned __int8 *)(*(_DWORD *)(a1 + 368) + 396) < 3u
    || *(unsigned __int8 *)(*(_DWORD *)(a1 + 368) + 396) >= 6u
    && (*(unsigned __int8 *)(*(_DWORD *)(a1 + 368) + 396) >= 0xCu
     || *(unsigned __int8 *)(*(_DWORD *)(a1 + 368) + 396) < 9u) )
  {
    v1 = (int *)off_800FBF6C;
  }
  else
  {
    v1 = (int *)off_800FC0A8;
  }
  return sub_800268BC(a1, (int)v1);
}

