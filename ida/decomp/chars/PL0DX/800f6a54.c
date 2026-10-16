// sub_800F6A54
int __fastcall sub_800F6A54(int a1)
{
  int v1; // $a3
  int result; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v1 + 50) - 1;
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v1 + 11);
  result = *(_DWORD *)(a1 + 108)
         + (((*(unsigned __int16 *)(v1 + 108)
            | ((*(unsigned __int16 *)(v1 + 182) + ((*(_DWORD *)(v1 + 108) + 7340032) >> 16)) << 16))
           - *(_DWORD *)(a1 + 108)) >> 2);
  *(_DWORD *)(a1 + 104) += (((unsigned __int16)*(_DWORD *)(v1 + 104)
                           | ((*(unsigned __int16 *)(v1 + 180) + (*(int *)(v1 + 104) >> 16)) << 16))
                          - *(_DWORD *)(a1 + 104)) >> 2;
  *(_DWORD *)(a1 + 108) = result;
  return result;
}

