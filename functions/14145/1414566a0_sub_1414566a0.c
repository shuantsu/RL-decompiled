/* sub_1414566a0 @ 0x1414566a0
 * 80 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414566cd (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i32@rax sub_1414566a0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141456680_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1414566a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414566a0_0) == 18, "");

// 0x1414566a0 sub_1414566a0 (80 bytes)
// likely: the result (heuristic)
int32_t sub_1414566a0(struct s_1414566a0_0 *a1)
{
    void *v1, *v2, *v3;

    v1 = (void *)a1->f0x0_64;
    while (v1 != NULL) {
        v2 = *(ptr_u *)&g_14251f348;
        v3 = *(ptr_u *)v1;
        VCALL(v2, 12)(v2, v1) /* likely */;
        v1 = v3;
    }
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_16 = 0;
    return 0;
}
