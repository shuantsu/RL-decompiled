/* sub_141967d20 @ 0x141967d20
 * 328 bytes, 19 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141967d20(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419645b0_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_141967d20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141967d20_0) == 64, "");

// 0x141967d20 sub_141967d20 (328 bytes)
// likely: that there is no result (heuristic)
void sub_141967d20(struct s_141967d20_0 *a1, uint32_t a2, void *a3, void *a4)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v9, v10;
    bool v4;

    v1 = a1->f0x28_32;
    v2 = a2 / v1;
    v3 = a2 % v1;
    *(uint32_u *)a4 = 0;
    v4 = v2 == 0;
    if (!v4) {
        *(uint32_u *)a3 = (a2 - a1->f0x28_32) * 3 + 2;
        *(uint32_u *)a4 = *(uint32_u *)a4 + 1;
    }
    v5 = a1->f0x28_32;
    if (v3 < v5 - 1) {
        if (!v4) {
            v6 = a2 - v5;
            if (*(uint8_t *)(a1->f0x30_32 * v6 + a1->f0x38_64 + 2) <= 127) {
                *(uint32_u *)(a3 + ((uint64_t)*(uint32_u *)a4 << 2)) = (uint32_t)(((uint64_t)v6 << 1) + 1) + v6;
                *(uint32_u *)a4 = *(uint32_u *)a4 + 1;
            }
        }
        v7 = a2 * 3;
        *(uint32_u *)(a3 + ((uint64_t)*(uint32_u *)a4 << 2)) = v7;
        *(uint32_u *)a4 = *(uint32_u *)a4 + 1;
        if (v2 < a1->f0x24_32 - 1 && *(uint8_t *)(a1->f0x30_32 * a2 + a1->f0x38_64 + 2) >= 128) {
            *(uint32_u *)(a3 + ((uint64_t)*(uint32_u *)a4 << 2)) = v7 + 1;
            *(uint32_u *)a4 = *(uint32_u *)a4 + 1;
        }
    }
    if (v2 < a1->f0x24_32 - 1) {
        *(uint32_u *)(a3 + ((uint64_t)*(uint32_u *)a4 << 2)) = a2 + ((uint64_t)(a2 + 1) << 1);
        *(uint32_u *)a4 = *(uint32_u *)a4 + 1;
    }
    if (v3 == 0) {
        return;
    }
    if (v2 < a1->f0x24_32 - 1) {
        v8 = a2 - 1;
        if (*(uint8_t *)(a1->f0x30_32 * v8 + a1->f0x38_64 + 2) <= 127) {
            *(uint32_u *)(a3 + ((uint64_t)*(uint32_u *)a4 << 2)) = (uint32_t)(((uint64_t)v8 << 1) + 1) + v8;
            *(uint32_u *)a4 = *(uint32_u *)a4 + 1;
        }
    }
    *(uint32_u *)(a3 + ((uint64_t)*(uint32_u *)a4 << 2)) = (a2 - 1) * 3;
    *(uint32_u *)a4 = *(uint32_u *)a4 + 1;
    if (!v4) {
        v9 = a2 - a1->f0x28_32;
        v10 = v9 - 1;
        if (*(uint8_t *)(v10 * a1->f0x30_32 + a1->f0x38_64 + 2) >= 128) {
            *(uint32_u *)(a3 + ((uint64_t)*(uint32_u *)a4 << 2)) = v9 + ((uint64_t)v10 << 1);
            *(uint32_u *)a4 = *(uint32_u *)a4 + 1;
        }
    }
    return;
}
