/* class_141b9ce88::class_141b9ce88 @ 0x140468cd0
 * name: class_141b9ce88::class_141b9ce88 (vtable); C name class_141b9ce88__ctor
 * 26 bytes, 1 blocks, 5 instructions; found by TailTarget (Low confidence); state ok
 * tail calls:
 *   class_141b984a0::~class_141b984a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141b9ce88 g_141b9ce88 stored
 *   0x141b9cf20 g_141b9cf20 stored
 * constructor candidate of class_141b9ce88 [likely: installs]
 * interface:
 *   signature: void class_141b9ce88__ctor(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9ce88; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x140468cd0 class_141b9ce88__ctor (26 bytes)
// likely: that there is no result (heuristic)
void class_141b9ce88__ctor(struct class_141b9ce88 *this)
{
    this->vt = (void *)&g_141b9ce88;
    this->f0x8_64 = (uint64_t)&g_141b9cf20;
    class_141b984a0__dtor((struct class_141b984a0 *)this); return;
}
