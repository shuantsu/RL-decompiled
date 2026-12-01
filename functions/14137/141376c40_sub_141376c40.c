/* sub_141376c40 @ 0x141376c40
 * 37 bytes, 4 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141376c50 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14200c370 slot 2, class_14200c410 slot 2, class_14200d360 slot 2
 * vtable slots:
 *   slot 2 of 0x14200c370 vtable_14200c370 [code]
 *   slot 2 of 0x14200c410 vtable_14200c410 [code]
 *   slot 2 of 0x14200d360 vtable_14200d360 [code]
 * interface:
 *   signature: i8@rax sub_141376c40(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14200d360::vf19 at 0x1413941cc, through class_14200d360::vf2
 */
struct s_141376c40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141376c40_0) == 24, "");

// 0x141376c40 sub_141376c40 (37 bytes)
// likely: the result (heuristic)
int8_t sub_141376c40(struct s_141376c40_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint8_t)VCALL(v1, 2)(v1) /* likely */ != 0) {
            return 1;
        }
    }
    return 0;
}
