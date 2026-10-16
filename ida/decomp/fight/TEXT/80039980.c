// SetDrawTPage
void SetDrawTPage(DR_TPAGE *p, int dfe, int dtd, int tpage)
{
  int v4; // $v1
  int v5; // $v0

  HIBYTE(p->tag) = 1;
  v4 = -520093696;
  if ( dtd != 0 )
    v4 = -520093184;
  v5 = tpage & 0x9FF;
  if ( dfe != 0 )
    v5 |= 0x400u;
  p->code[0] = v4 | v5;
}

