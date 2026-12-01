/* class_1420082e0::class_1420082e0 (2) @ 0x14135c970
 * name: class_1420082e0::class_1420082e0 (2) (vtable); C name class_1420082e0__ctor_2
 * 72 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135c992 sub_14135dd80
 *   0x14135c99b class_142008360::~class_142008360
 * tail calls:
 *   class_1420082c8::~class_1420082c8
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7b3e0 g_141b7b3e0 stored
 *   0x1420082e0 g_1420082e0 stored
 *   0x1420082f8 g_1420082f8 stored
 * constructor candidate of class_1420082e0 [likely: installs]
 * interface:
 *   signature: void class_1420082e0__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420082e0; /* likely: a class, its layout is in types.h */

// 0x14135c970 class_1420082e0__ctor_2 (72 bytes)
// likely: that there is no result (heuristic)
void class_1420082e0__ctor_2(struct class_1420082e0 *this)
{
    void *v1;

    this->vt = (void *)&g_1420082e0;
    v1 = (void *)this + 24;
    *(ptr_u *)v1 = (void *)&g_1420082f8;
    sub_14135dd80((void *)this + 80);
    class_142008360__dtor((struct class_142008360 *)((uint64_t)this + 40));
    *(ptr_u *)v1 = (void *)&g_141b7b3e0;
    class_1420082c8__dtor((struct class_1420082c8 *)this); return;
}
