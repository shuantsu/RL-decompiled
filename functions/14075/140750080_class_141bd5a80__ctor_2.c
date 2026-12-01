/* class_141bd5a80::class_141bd5a80 (2) @ 0x140750080
 * name: class_141bd5a80::class_141bd5a80 (2) (vtable); C name class_141bd5a80__ctor_2
 * 65 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407500a4 sub_140324820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bd5a80 g_141bd5a80 addr|stored
 *   0x141c94c90 g_141c94c90 stored
 * constructor candidate of class_141bd5a80 [likely: installs]
 * interface:
 *   signature: void class_141bd5a80__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd5a80; /* likely: a class, its layout is in types.h */

// 0x140750080 class_141bd5a80__ctor_2 (65 bytes)
// likely: that there is no result (heuristic)
void class_141bd5a80__ctor_2(struct class_141bd5a80 *this)
{
    void *v1;
    uint64_t v2;

    this->vt = (void *)&g_141c94c90;
    *(uint64_u *)((void *)this + 16) = 0;
    v1 = (void *)this + 8;
    v2 = *(uint64_u *)v1;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        *(uint64_u *)v1 = 0;
    }
    this->vt = (void *)&g_141bd5a80;
    return;
}
