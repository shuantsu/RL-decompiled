/* class_141a60828::class_141a60828 (2) @ 0x1405d06e0
 * name: class_141a60828::class_141a60828 (2) (vtable); C name class_141a60828__ctor_2
 * 45 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d06fa (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a60828 g_141a60828 addr|stored
 * constructor candidate of class_141a60828 [likely: installs]
 * interface:
 *   signature: void class_141a60828__ctor_2(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a60828; /* likely: a class, its layout is in types.h */

// 0x1405d06e0 class_141a60828__ctor_2 (45 bytes)
// likely: that there is no result (heuristic)
void class_141a60828__ctor_2(struct class_141a60828 *this)
{
    void *v1;

    v1 = *(ptr_u *)((void *)this + 8);
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1) /* likely */;
    }
    this->vt = (void *)&g_141a60828;
    return;
}
