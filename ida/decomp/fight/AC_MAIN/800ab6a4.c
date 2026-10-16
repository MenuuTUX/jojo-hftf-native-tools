// sub_800AB6A4
void __fastcall sub_800AB6A4(int a1, int a2)
{
  int v3; // $s0
  __int16 v4[4]; // [sp+10h] [-8h] BYREF

  v3 = *(_DWORD *)(a2 + 368);
  if ( *(_BYTE *)(a1 + 512) == 0 && *(_BYTE *)(a2 + 517) != 0 && sub_800AB884(a1, a2, v4) != 0 )
  {
    if ( *(_BYTE *)(a2 + 507) == 1 )
      *(_DWORD *)(v3 + 104) -= v4[0] << 15;
    nullsub_23();
    nullsub_23();
    nullsub_23();
  }
}

