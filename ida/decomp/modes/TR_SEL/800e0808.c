// sub_800E0808
int __fastcall sub_800E0808(int a1)
{
  int result; // $v0

  result = *((unsigned __int8 *)sub_800E209C + *(char *)(*(_DWORD *)(a1 + 128) + 5)) + *(unsigned __int8 *)(a1 + 4);
  *(_WORD *)(a1 + 16) = result;
  return result;
}

