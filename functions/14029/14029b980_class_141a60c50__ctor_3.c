/* class_141a60c50::class_141a60c50 (3) @ 0x14029b980
 * name: class_141a60c50::class_141a60c50 (3) (vtable); C name class_141a60c50__ctor_3
 * 67 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14029b9a1 (indirect)
 *   0x14029b9a7 sub_1402c4290
 * tail calls:
 *   class_141a61138::class_141a61138
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a60c50 g_141a60c50 stored
 *   0x141a61ba8 g_141a61ba8 stored
 * constructor candidate of class_141a60c50 [likely: installs]
 * interface:
 *   signature: i64@rax class_141a60c50__ctor_3(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a60c50; /* likely: a class, its layout is in types.h; fields used here: f0x48_64 */

// 0x14029b980 class_141a60c50__ctor_3 (67 bytes)
// likely: the result (heuristic)
uint64_t class_141a60c50__ctor_3(struct class_141a60c50 *this)
{
    void *v1;

    this->vt = (void *)&g_141a61ba8;
    v1 = (void *)this->f0x48_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 0) /* likely */;
        sub_1402c4290(this->f0x48_64);
    }
    this->vt = (void *)&g_141a60c50;
    return class_141a61138__ctor((struct class_141a61138 *)this);
}
