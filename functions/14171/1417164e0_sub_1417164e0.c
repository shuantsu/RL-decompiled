/* sub_1417164e0 @ 0x1417164e0
 * 208 bytes, 21 blocks, 66 instructions; found by CallTarget (High confidence); state ok
 * structure: 13 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1417164e0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141711a30_0 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_1417164e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417164e0_0) == 18, "");

// 0x1417164e0 sub_1417164e0 (208 bytes)
// likely: that there is no result (heuristic)
void sub_1417164e0(struct s_1417164e0_0 *a1, void *a2)
{
    uint8_t v1;
    bool v2;
    uint64_t v3, v5, v7, v8, v9, v10, v12;
    void *v4, *v6, *v11;

    v1 = a1->f0x10_8;
    if (v1 != 0) {
        v2 = v1 != 4;
        if (v2) {
            return;
        }
        if (a1->f0x11_8 != 8) {
            if (!v2 && a1->f0x11_8 == 16) {
                v3 = a1->f0x8_64;
                if (v3 != 0) {
                    v4 = a2 + 1;
                    v5 = ((v3 - 1) >> 2) + 1;
                    do {
                        v6 = v4 - 1;
                        *(uint8_t *)v6 = ~*(uint8_t *)v6;
                        *(uint8_t *)v4 = ~*(uint8_t *)v4;
                        v4 = v4 + 4;
                        v5 = v5 - 1;
                    } while (v5 != 0);
                }
            }
        } else {
            v7 = a1->f0x8_64;
            if (v7 != 0) {
                v8 = ((v7 - 1) >> 1) + 1;
                do {
                    *(uint8_t *)a2 = ~*(uint8_t *)a2;
                    a2 = a2 + 2;
                    v8 = v8 - 1;
                } while (v8 != 0);
                return;
            }
        }
    } else {
        v9 = a1->f0x8_64;
        if (v9 == 0) {
            return;
        }
        if (v9 < 32) {
            v10 = 0;
        } else {
            v10 = 0;
            do {
                v10 = v10 + 32;
                *(uint128_u *)a2 = ~*(uint128_u *)a2;
                v11 = a2 + 16;
                *(uint128_u *)v11 = ~*(uint128_u *)v11;
                a2 = a2 + 32;
            } while (v10 < (v9 & 0xffffffffffffffe0));
        }
        if (v10 < v9) {
            v12 = v9 - v10;
            do {
                *(uint8_t *)a2 = ~*(uint8_t *)a2;
                a2 = a2 + 1;
                v12 = v12 - 1;
            } while (v12 != 0);
            return;
        }
    }
    return;
}
