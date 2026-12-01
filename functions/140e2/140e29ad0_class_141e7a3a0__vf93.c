/* class_141e7a3a0::vf93 @ 0x140e29ad0
 * name: class_141e7a3a0::vf93 (vtable); C name class_141e7a3a0__vf93
 * 55 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e29ae5 (indirect)
 *   0x140e29af6 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250ade0 g_14250ade0 read 8
 * class: class_141e7a3a0 (slot 93, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 93 of 0x141e7a3a0 vtable_141e7a3a0 [code]
 *   slot 93 of 0x141e7a6d0 vtable_141e7a6d0 [code]
 * interface:
 *   signature: void class_141e7a3a0__vf93(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e7a3a0::vf9 at 0x140e2817c, through class_141e7a3a0::vf93
 * virtual caller (likely): class_141e7a3a0::vf78 at 0x140e2a0a7, through class_141e7a3a0::vf93
 * virtual caller (likely): class_141e7a3a0::vf81 at 0x140e68c6e, through class_141e7a3a0::vf93
 * virtual caller (likely): class_141e7a3a0::vf92 at 0x140e70d5b, through class_141e7a3a0::vf93
 */
struct class_141e7a3a0; /* likely: a class, its layout is in types.h; fields used here: f0x78_64 */

// 0x140e29ad0 class_141e7a3a0__vf93 (55 bytes)
// likely: that there is no result (heuristic)
void class_141e7a3a0__vf93(struct class_141e7a3a0 *this)
{
    void *v1, *v2;

    v1 = (void *)this->f0x78_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1) /* likely */;
        v2 = *(ptr_u *)&g_14250ade0;
        VCALL(v2, 9)(v2, this->f0x78_64) /* likely */;
        this->f0x78_64 = 0;
    }
    return;
}
