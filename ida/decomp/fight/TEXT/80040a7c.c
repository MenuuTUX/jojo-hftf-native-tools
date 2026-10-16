// sub_80040A7C
int __fastcall sub_80040A7C(__int16 a1, __int16 a2)
{
  int v2; // $v0

  v2 = ((byte_8009854C + 16 * byte_80098547) << 16 >> 11) + dword_80098530;
  return (unsigned __int16)sub_80040AE4(a1, a2, *(_BYTE *)(v2 + 4), *(_BYTE *)(v2 + 5));
}

