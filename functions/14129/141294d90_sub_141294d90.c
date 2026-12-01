/* sub_141294d90 @ 0x141294d90
 * 311 bytes, 7 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141294d90(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141235830_1 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141294d90_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141294d90_0) == 24, "");

// 0x141294d90 sub_141294d90 (311 bytes)
// likely: the result (heuristic)
int32_t sub_141294d90(struct s_141294d90_0 *a1, uint32_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    void *v1;
    uint32_t v2, v3, v4, v6, v7, v8, v10;
    int32_t v5, v9, v11;

    v1 = (void *)a5;
    v2 = (int32_t)(a3 + mulhi_s32((uint32_t)a3, 0xc22e4507)) >> 16;
    v3 = v2 + (v2 >> 31);
    v4 = v3 + a2;
    v5 = (uint32_t)a3 - v3 * 0x15180 + ((a1->f0x8_32 * 60 + a1->f0x4_32) * 60 + a1->f0x0_32);
    if (v5 < 86400) {
        if (v5 > -1) {
            v6 = v4;
            v7 = v5;
        } else {
            v6 = v4 - 1;
            v7 = v5 + 86400;
        }
    } else {
        v6 = v4 + 1;
        v7 = v5 + -86400;
    }
    v8 = a1->f0x10_32;
    v9 = (int32_t)(v8 - 13) / 12;
    v10 = a1->f0x14_32 + v9;
    v11 = (int32_t)((v10 + 6700) * 1461) / 4 - 0x7d4b + ((int32_t)((v8 + 1 - v9 * 12 - 2) * 367) / 12 - (int32_t)(v10 + 6800) / 100 * 3 / 4) + a1->f0xc_32 + v6;
    if (v11 > -1) {
        *(uint32_u *)a4 = v11;
        *(uint32_u *)v1 = v7;
        return 1;
    }
    return 0;
}
