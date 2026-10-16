// sub_800B4AD0
int __fastcall sub_800B4AD0(int a1, unsigned __int16 a2)
{
  if ( *(_BYTE *)(a1 + 513) != 0 )
    return sub_800268BC(a1, *(_DWORD *)(4 * a2 + *(_DWORD *)(*(_DWORD *)(a1 + 300) + 112)));
  if ( *(_BYTE *)(a1 + 311) == 6 )
    return (*(int (__fastcall **)(int, _DWORD))(*(_DWORD *)(a1 + 300) + 96))(a1, a2);
  return sub_80026804(a1, a2);
}

