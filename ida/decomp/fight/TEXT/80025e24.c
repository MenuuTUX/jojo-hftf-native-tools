// sub_80025E24
int __fastcall sub_80025E24(unsigned __int16 *a1)
{
  unsigned __int16 *v1; // $s0
  unsigned __int16 *v2; // $a1
  int v4; // [sp+10h] [-18h]
  RECT *rect; // [sp+14h] [-14h]
  unsigned int *p; // [sp+18h] [-10h]

  v1 = a1 + 0x20000;
  sub_80026768(a1, a1 + 0x20000);
  v4 = *((_DWORD *)v1 + 1);
  v2 = v1 + 4;
  if ( (v4 & 8) != 0 )
  {
    rect = (RECT *)(v1 + 6);
    p = (unsigned int *)(v1 + 10);
    v2 = (unsigned __int16 *)((char *)v2 + *((_DWORD *)v1 + 2));
  }
  LoadImage((RECT *)(v2 + 2), (unsigned int *)v2 + 3);
  if ( (v4 & 8) != 0 )
    LoadImage(rect, p);
  return DrawSync(0);
}

