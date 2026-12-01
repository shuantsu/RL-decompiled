/* sub_1414f5cf0 @ 0x1414f5cf0
 * 66 bytes, 6 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f5d11 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1414f5cf0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414f5cf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* struct s_1414f5cf0_0 * */
    uint8_t _pad_0x38[56];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5cf0_0) == 120, "");

// 0x1414f5cf0 sub_1414f5cf0 (66 bytes)
// likely: the result (heuristic)
void *sub_1414f5cf0(struct s_1414f5cf0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x70_64;
    for (; v1 == 0; v1 = a1->f0x70_64) {
        a1 = (struct s_1414f5cf0_0 *)a1->f0x30_64;
        if (a1 != NULL) {
            if ((uint32_t)VCALL(&a1->f0x20_64, 2)((void *)a1 + 32) /* likely */ == 13) continue;
        }
        return NULL;
    }
    return (void *)a1->f0x70_64;
}
