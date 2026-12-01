/* class_141a681c8::class_141a681c8 (10) @ 0x140839440
 * name: class_141a681c8::class_141a681c8 (10) (vtable); C name class_141a681c8__ctor_10
 * 84 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140839463 sub_140324820
 *   0x14083947a sub_1402d3ad0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a681c8 g_141a681c8 addr|stored
 * constructor candidate of class_141a681c8 [likely: installs]
 * interface:
 *   signature: void class_141a681c8__ctor_10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a681c8; /* likely: a class, its layout is in types.h */

// 0x140839440 class_141a681c8__ctor_10 (84 bytes)
// likely: that there is no result (heuristic)
void class_141a681c8__ctor_10(struct class_141a681c8 *this)
{
    void *v1;
    uint64_t v2;

    *(uint32_u *)((void *)this + 240) = 0;
    v1 = (void *)this + 232;
    v2 = *(uint64_u *)v1;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        *(uint64_u *)v1 = 0;
    }
    sub_1402d3ad0((void *)this + 168);
    this->vt = (void *)&g_141a681c8;
    return;
}
