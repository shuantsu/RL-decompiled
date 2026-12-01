/* sub_141593190 @ 0x141593190
 * 156 bytes, 10 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415931ee sub_141650600
 *   0x1415931f5 sub_141650390
 *   0x141593211 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141593190(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141593190_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141593190_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141593190_0) == 12, "");

// 0x141593190 sub_141593190 (156 bytes)
// likely: that there is no result (heuristic)
void sub_141593190(struct s_141593190_0 *a1)
{
    void *v1, *v4, *v7;
    uint64_t v2;
    uint32_t v3, v5, v6;

    v1 = (void *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (((uint32_t)a1->f0xa_16 + 31) >> 5 << 2) + (uint64_t)v1;
    if (a1->f0x8_16 != 0) {
        v3 = 0;
        do {
            v4 = (void *)(v2 + (uint64_t)v3 * 40);
            v5 = *(uint32_u *)v4;
            if ((uint8_t)(v5 & 0x1f) < 10) goto continue_b7;
            if (((uint8_t)(v5 >> 9) & 1) == 0) {
                sub_141650390(v4);
            } else {
                sub_141650600(v4);
            }
        continue_b7:
            v6 = v3 + 1;
            v3 = v6;
        } while (v3 < a1->f0x8_16);
    }
    v7 = *(ptr_u *)&g_14251f348;
    VCALL(v7, 12)(v7, a1->f0x0_64) /* likely */;
    a1->f0x0_64 = 0;
    return;
}
