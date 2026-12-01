/* sub_1414f0470 @ 0x1414f0470
 * 126 bytes, 7 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f04af (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1414f0470(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely))  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414f0470_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f0470_0) == 24, "");

// 0x1414f0470 sub_1414f0470 (126 bytes)
// likely: the result; parameter a2, a3 (heuristic)
void *sub_1414f0470(struct s_1414f0470_0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1;

    if (a1 == NULL) {
        return NULL;
    }
    for (;;) {
        if ((uint8_t)VCALL(a1, 9)(a1, a2, a3, 0) /* likely */ != 0) break;
        v1 = (void *)a1->f0x10_64;
        a1 = (struct s_1414f0470_0 *)(v1 == NULL ? 0 : (uint64_t)v1 + 32);
        if (a1 == NULL) {
            return NULL;
        }
    }
    return (void *)(a1 == NULL ? 0 : (uint64_t)a1 - 32);
}
