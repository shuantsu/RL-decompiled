/* class_142093ef8::class_142093ef8 (2) @ 0x141872f30
 * name: class_142093ef8::class_142093ef8 (2) (vtable); C name class_142093ef8__ctor_2
 * 26 bytes, 1 blocks, 5 instructions; found by GapScan (Low confidence); state ok
 * tail calls:
 *   class_1420a1978::class_1420a1978 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142093ef8 g_142093ef8 stored
 *   0x142093f70 g_142093f70 stored
 * constructor candidate of class_142093ef8 [likely: installs]
 * interface:
 *   signature: void class_142093ef8__ctor_2(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142093ef8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x141872f30 class_142093ef8__ctor_2 (26 bytes)
// likely: that there is no result (heuristic)
void class_142093ef8__ctor_2(struct class_142093ef8 *this)
{
    this->vt = (void *)&g_142093ef8;
    this->f0x8_64 = (uint64_t)&g_142093f70;
    class_1420a1978__ctor_2((struct class_1420a1978 *)this); return;
}
