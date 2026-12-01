/* sub_141713a70 @ 0x141713a70
 * 348 bytes, 23 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141713a70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141711a30_0 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_141713a70_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t f0x12_8;
    uint8_t f0x13_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141713a70_0) == 20, "");

// 0x141713a70 sub_141713a70 (348 bytes)
// likely: that there is no result (heuristic)
void sub_141713a70(struct s_141713a70_0 *a1, void *a2, uint64_t a3, void *a4)
{
    uint32_t v1;
    uint8_t v2, v8;
    uint64_t v3, v5, v7;
    void *v4, *v6;

    v1 = a1->f0x0_32;
    if (a1->f0x11_8 != 8) {
        return;
    }
    v2 = a1->f0x10_8;
    if (v2 != 2 || a3 == 0) {
        if (v2 != 6 || a3 == 0) {
            if (v2 == 3 && a4 != NULL && v1 != 0) {
                v3 = v1;
                do {
                    *(uint8_t *)a2 = *(uint8_t *)(a4 + *(uint8_t *)a2);
                    a2 = a2 + 1;
                    v3 = v3 - 1;
                } while (v3 != 0);
            }
            return;
        }
        if (v1 != 0) {
            v4 = a2;
            v5 = v1;
            do {
                *(uint8_t *)v4 = *(uint8_t *)((((((uint64_t)((uint32_t)*(uint8_t *)a2 & 0xf8) << 5) | ((uint32_t)*(uint8_t *)(a2 + 1) & 0xf8)) << 2) | ((uint64_t)*(uint8_t *)(a2 + 2) >> 3)) + a3);
                a2 = a2 + 4;
                v4 = v4 + 1;
                v5 = v5 - 1;
            } while (v5 != 0);
        }
    } else if (v1 != 0) {
        v6 = a2;
        v7 = v1;
        do {
            *(uint8_t *)v6 = *(uint8_t *)((((((uint64_t)((uint32_t)*(uint8_t *)a2 & 0xf8) << 5) | ((uint32_t)*(uint8_t *)(a2 + 1) & 0xf8)) << 2) | ((uint64_t)*(uint8_t *)(a2 + 2) >> 3)) + a3);
            a2 = a2 + 3;
            v6 = v6 + 1;
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    v8 = a1->f0x11_8;
    a1->f0x10_8 = 3;
    a1->f0x12_8 = 1;
    a1->f0x13_8 = v8;
    if (v8 < 8) {
        a1->f0x8_64 = (v8 * (uint64_t)v1 + 7) >> 3;
        return;
    }
    a1->f0x8_64 = ((uint64_t)v8 >> 3) * v1;
    return;
}
