/* class_141a68378::class_141a68378 (4) @ 0x140d60150
 * name: class_141a68378::class_141a68378 (4) (vtable); C name class_141a68378__ctor_4
 * 67 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d60173 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a68378 g_141a68378 addr|stored
 * constructor candidate of class_141a68378 [likely: installs]
 * interface:
 *   signature: void class_141a68378__ctor_4(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a68378; /* likely: a class, its layout is in types.h */

// 0x140d60150 class_141a68378__ctor_4 (67 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void class_141a68378__ctor_4(struct class_141a68378 *this, void *a2)
{
    void *v1, *v2;

    v1 = (void *)this + 64;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        VCALL(v2, 4)(v2, (uint64_t)v2 != (uint64_t)this + 8) /* likely */;
        *(uint64_u *)v1 = 0;
    }
    this->vt = (void *)&g_141a68378;
    return;
}
