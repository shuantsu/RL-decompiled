/* class_141c8cec0::vf80 @ 0x1407107e0
 * name: class_141c8cec0::vf80 (vtable); C name class_141c8cec0__vf80
 * 117 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407107f5 class_141c8a330::vf80
 *   0x140710801 (indirect)
 *   0x140710821 (indirect)
 *   0x14071082c sub_140874eb0
 *   0x140710840 sub_14071df60
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c8cec0 (slot 80, overrides class_141c8a330::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141c8cec0 vtable_141c8cec0 [code]
 * interface:
 *   signature: void class_141c8cec0__vf80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c8cec0; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x70_64 */

struct s_140707860_0; /* likely: accessed elsewhere (types.h) */

// 0x1407107e0 class_141c8cec0__vf80 (117 bytes)
// likely: that there is no result (heuristic)
void class_141c8cec0__vf80(struct class_141c8cec0 *this, void *a2)
{
    void *v1;
    struct s_140707860_0 *v2;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    class_141c8a330__vf80((struct class_141c8a330 *)this, a2);
    v1 = (void *)this->f0x40_64;
    v2 = (struct s_140707860_0 *)VCALL(v1, 78)(v1) /* likely */;
    if (v2 != NULL) {
        VCALL(a2, 103)(a2, &shadow_0) /* likely */;
        this->f0x70_64 = sub_140874eb0(v2, shadow_0) /* likely */;
        sub_14071df60(this, v2, &shadow_0);
    }
    return;
}
