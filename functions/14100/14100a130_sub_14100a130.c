/* sub_14100a130 @ 0x14100a130
 * 99 bytes, 8 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14100a130(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141009de0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14100a130_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100a130_0) == 16, "");

// 0x14100a130 sub_14100a130 (99 bytes)
// likely: the result (heuristic)
void *sub_14100a130(struct s_14100a130_0 *a1, uint32_t a2)
{
    uint32_t v1, v5, v6, v7, v9, v10;
    void *v2, *v3, *v4;
    int32_t v8;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = v2 + 4;
    v4 = NULL;
    v5 = 0;
    v6 = 0;
    do {
        v7 = *(uint32_u *)v3;
        v8 = a2 - v7;
        v9 = v8 < 0 ? v7 - a2 : (uint32_t)v8;
        if (v4 == NULL || v9 < v5) {
            v4 = v2 + (uint64_t)v6 * 24;
            v5 = v9;
        }
        v10 = v6 + 1;
        v3 = v3 + 24;
        v6 = v10;
    } while (v6 < v1);
    return v4;
}
