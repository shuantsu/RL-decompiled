/* sub_1414cce50 @ 0x1414cce50
 * 281 bytes, 16 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414cce90 (indirect)
 *   0x1414cceb6 (indirect)
 *   0x1414cced0 (indirect)
 *   0x1414ccf15 sub_141368770
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1414cce50(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414cce50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cce50_0) == 64, "");

// 0x1414cce50 sub_1414cce50 (281 bytes)
// likely: the result (heuristic)
struct s_1414cce50_0 *sub_1414cce50(struct s_1414cce50_0 *a1)
{
    void *v1, *v4, *v10;
    uint64_t v2, v3, v5, v6, v7, v8, v9;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0;
    v1 = *(ptr_u *)&g_14251f348;
    v2 = VCALL(v1, 14)(v1, a1, 1032, 0) /* likely */;
    if (a1->f0x30_64 <= 14) {
        v3 = a1->f0x20_64;
        v4 = *(ptr_u *)&g_14251f348;
        if (v3 == 0) {
            shadow_0 = 2;
            v5 = VCALL(v4, 14)(v4, (void *)a1 + 32, 128, &shadow_0) /* likely */;
        } else {
            v5 = VCALL(v4, 11)(v4, v3, 128) /* likely */;
        }
        a1->f0x20_64 = v5;
        a1->f0x30_64 = 16;
    }
    v6 = a1->f0x28_64 + 1;
    if (v6 >= a1->f0x28_64) {
        if (v6 > a1->f0x30_64) {
            v7 = (v6 >> 2) + v6;
            sub_141368770((void *)a1 + 32, (void *)a1 + 32, v7);
        }
    } else if (v6 < a1->f0x30_64 >> 1) {
        v8 = v6;
        sub_141368770((void *)a1 + 32, (void *)a1 + 32, v8);
    }
    v9 = a1->f0x20_64 - 8;
    a1->f0x28_64 = v6;
    v10 = (void *)(v9 + (v6 << 3));
    if (v10 != NULL) {
        *(uint64_u *)v10 = v2;
    }
    a1->f0x8_64 = v2;
    a1->f0x10_64 = v2 + 1024;
    a1->f0x0_64 = v2;
    a1->f0x18_64 = v2;
    if (v2 != 0) {
        *(uint8_t *)v2 = 0;
    }
    return a1;
}
