/* sub_1414dccd0 @ 0x1414dccd0
 * 96 bytes, 9 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414dcd01 (indirect)
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1414dccd0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414dccd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* struct s_1414dccd0_0 * */
    uint8_t _pad_0x38[56];
    uint16_t f0x70_16;
    uint8_t f0x72_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dccd0_0) == 115, "");

// 0x1414dccd0 sub_1414dccd0 (96 bytes)
// likely: the result (heuristic)
int8_t sub_1414dccd0(struct s_1414dccd0_0 *a1)
{
    uint16_t v1;
    struct s_1414dccd0_0 *v2;
    void *v3;

    v1 = a1->f0x70_16;
    for (; v1 == 0; v1 = a1->f0x70_16) {
        v2 = a1;
        if (v2->f0x72_8 != 0) break;
        a1 = (struct s_1414dccd0_0 *)v2->f0x30_64;
        for (;;) {
            if (a1 == NULL) {
                return 0;
            }
            v3 = (void *)(v2->f0x30_64 + 32);
            if ((uint32_t)VCALL(v3, 2)(v3) /* likely */ == 11) break;
            a1 = (struct s_1414dccd0_0 *)a1->f0x30_64;
        }
    }
    return 1;
}
