// SetSprt
void SetSprt(SPRT *p)
{
  HIBYTE(p->tag) = 4;
  p->code = 100;
}

