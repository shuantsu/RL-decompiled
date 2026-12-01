/* class_141f22528::~class_141f22528 @ 0x141096320
 * name: class_141f22528::~class_141f22528 (vtable); C name class_141f22528__dtor
 * 113 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141096354 sub_141096600
 * tail calls:
 *   class_141f1dd40::~class_141f1dd40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f17970 g_141f17970 stored
 *   0x141f1e098 g_141f1e098 stored
 *   0x141f1e328 g_141f1e328 stored
 *   0x141f1e350 g_141f1e350 stored
 *   0x141f22528 g_141f22528 stored
 *   0x141f227d8 g_141f227d8 stored
 *   0x141f22800 g_141f22800 stored
 * destructor of class_141f22528 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141f22528__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f22528; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x141096320 class_141f22528__dtor (113 bytes)
// likely: that there is no result (heuristic)
void class_141f22528__dtor(struct class_141f22528 *this)
{
    void *v1, *v2;

    this->vt = (void *)&g_141f22528;
    this->f0x8_64 = (uint64_t)&g_141f17970;
    v1 = (void *)this + 16;
    *(ptr_u *)v1 = (void *)&g_141f227d8;
    v2 = (void *)this + 40;
    *(ptr_u *)v2 = (void *)&g_141f22800;
    sub_141096600(this);
    this->vt = (void *)&g_141f1e098;
    this->f0x8_64 = (uint64_t)&g_141f17970;
    *(ptr_u *)v1 = (void *)&g_141f1e328;
    *(ptr_u *)v2 = (void *)&g_141f1e350;
    class_141f1dd40__dtor((struct class_141f1dd40 *)this); return;
}
