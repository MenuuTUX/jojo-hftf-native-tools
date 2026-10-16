// sub_80025D98
int __fastcall sub_80025D98(int a1)
{
  int v1; // $a1
  int v3; // [sp+10h] [-18h]
  RECT *rect; // [sp+14h] [-14h]
  unsigned int *p; // [sp+18h] [-10h]

  v3 = *(_DWORD *)(a1 + 4);
  v1 = a1 + 8;
  if ( (v3 & 8) != 0 )
  {
    rect = (RECT *)(a1 + 12);
    p = (unsigned int *)(a1 + 20);
    v1 += *(_DWORD *)(a1 + 8);
  }
  LoadImage((RECT *)(v1 + 4), (unsigned int *)(v1 + 12));
  if ( (v3 & 8) != 0 )
    LoadImage(rect, p);
  return DrawSync(0);
}

