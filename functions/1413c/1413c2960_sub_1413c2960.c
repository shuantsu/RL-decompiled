/* sub_1413c2960 @ 0x1413c2960
 * 36 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c2977 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1413c2960(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c2960_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c2960_0) == 56, "");

// 0x1413c2960 sub_1413c2960 (36 bytes)
// likely: the result (heuristic)
int8_t sub_1413c2960(struct s_1413c2960_0 *a1)
{
    void *v1;
    bool v2;

    v1 = (void *)a1->f0x30_64;
    if (v1 != NULL) {
        v2 = (uint8_t)VCALL(v1, 1)(v1) /* likely */ != 0;
        return v2;
    }
    return 0;
}
