/* class_141d30700::~class_141d30700 @ 0x140ab9670
 * name: class_141d30700::~class_141d30700 (vtable); C name class_141d30700__dtor
 * 15 bytes, 1 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   class_141d30380::~class_141d30380
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141d30700 g_141d30700 stored
 * destructor of class_141d30700 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141d30700__dtor(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d30700; /* likely: a class, its layout is in types.h */

// 0x140ab9670 class_141d30700__dtor (15 bytes)
// likely: that there is no result (heuristic)
void class_141d30700__dtor(struct class_141d30700 *this)
{
    this->vt = (void *)&g_141d30700;
    class_141d30380__dtor((struct class_141d30380 *)this); return;
}
