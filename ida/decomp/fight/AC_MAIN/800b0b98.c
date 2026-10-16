// sub_800B0B98
int __fastcall sub_800B0B98(int a1)
{
  *(_WORD *)(a1 + 484) = 0;
  *(_WORD *)(a1 + 486) = 0;
  if ( sub_800B140C((_BYTE *)a1) )
    return sub_800B146C(a1);
  else
    return (*(int (__fastcall **)(int))(*(_DWORD *)(a1 + 300) + 40))(a1);
}

