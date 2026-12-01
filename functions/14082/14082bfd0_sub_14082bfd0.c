/* sub_14082bfd0 @ 0x14082bfd0
 * 52 bytes, 5 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14082bfec (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14082bfd0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14082bfd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[144];
    uint8_t f0xa8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082bfd0_0) == 169, "");

// 0x14082bfd0 sub_14082bfd0 (52 bytes)
// likely: the result (heuristic)
int32_t sub_14082bfd0(struct s_14082bfd0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL && (a1->f0xa8_8 & 2) != 0) {
        if ((uint32_t)VCALL(v1, 11)(v1) /* likely */ != 0) {
            return 1;
        }
    }
    return 0;
}
