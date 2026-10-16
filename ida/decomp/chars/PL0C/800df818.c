// sub_800DF818
int __fastcall sub_800DF818(int a1)
{
  int *v1; // $a1

  if ( *(unsigned __int8 *)(*(_DWORD *)(a1 + 368) + 396) < 3u
    || *(unsigned __int8 *)(*(_DWORD *)(a1 + 368) + 396) >= 6u
    && (*(unsigned __int8 *)(*(_DWORD *)(a1 + 368) + 396) >= 0xCu
     || *(unsigned __int8 *)(*(_DWORD *)(a1 + 368) + 396) < 9u) )
  {
    v1 = (int *)off_800E676C;
  }
  else
  {
    v1 = (int *)off_800E68A8;
  }
  return sub_800268BC(a1, (int)v1);
}

