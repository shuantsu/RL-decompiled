/* sub_1405060b0 @ 0x1405060b0
 * 56 bytes, 4 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405060c0 (indirect)
 *   0x1405060ce (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141bd7450 slot 5, class_141bd7510 slot 5, class_141bd7548 slot 5, class_141bd7580 slot 5, class_141bd7698 slot 5, class_141bd7740 slot 5
 * vtable slots:
 *   slot 5 of 0x141bd7450 vtable_141bd7450 [code]
 *   slot 5 of 0x141bd7510 vtable_141bd7510 [code]
 *   slot 5 of 0x141bd7548 vtable_141bd7548 [code]
 *   slot 5 of 0x141bd7580 vtable_141bd7580 [code]
 *   slot 5 of 0x141bd7698 vtable_141bd7698 [code]
 *   slot 5 of 0x141bd7740 vtable_141bd7740 [code]
 * interface:
 *   signature: i32@rax sub_1405060b0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405060b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405060b0_0) == 32, "");

// 0x1405060b0 sub_1405060b0 (56 bytes)
// likely: the result (heuristic)
int32_t sub_1405060b0(struct s_1405060b0_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x10_64;
    if ((uint32_t)VCALL(v1, 5)(v1) /* likely */ != 0) {
        v2 = (void *)a1->f0x18_64;
        if ((uint32_t)VCALL(v2, 5)(v2) /* likely */ != 0) {
            return 1;
        }
    }
    return 0;
}
