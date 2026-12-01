/* class_141a681c8::class_141a681c8 (11) @ 0x140e107d0
 * name: class_141a681c8::class_141a681c8 (11) (vtable); C name class_141a681c8__ctor_11
 * 119 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e107f6 sub_140324820
 *   0x140e10809 sub_1402d3ad0
 *   0x140e10821 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a681c8 g_141a681c8 addr|stored
 * constructor candidate of class_141a681c8 [likely: installs]
 * interface:
 *   signature: void class_141a681c8__ctor_11(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a681c8; /* likely: a class, its layout is in types.h */

// 0x140e107d0 class_141a681c8__ctor_11 (119 bytes)
// likely: that there is no result (heuristic)
void class_141a681c8__ctor_11(struct class_141a681c8 *this)
{
    void *v1, *v3;
    uint64_t v2, v4;

    *(uint32_u *)((void *)this + 232) = 0;
    v1 = (void *)this + 224;
    v2 = *(uint64_u *)v1;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        *(uint64_u *)v1 = 0;
    }
    sub_1402d3ad0((void *)this + 160);
    *(uint64_u *)((void *)this + 152) = 0;
    v3 = (void *)this + 144;
    v4 = *(uint64_u *)v3;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        *(uint64_u *)v3 = 0;
    }
    this->vt = (void *)&g_141a681c8;
    return;
}
