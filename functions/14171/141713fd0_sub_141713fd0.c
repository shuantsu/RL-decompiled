/* sub_141713fd0 @ 0x141713fd0
 * 193 bytes, 20 blocks, 61 instructions; found by CallTarget (High confidence); state ok
 * structure: 12 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141713fd0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141711a30_0 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_141713fd0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141713fd0_0) == 18, "");

// 0x141713fd0 sub_141713fd0 (193 bytes)
// likely: that there is no result (heuristic)
void sub_141713fd0(struct s_141713fd0_0 *a1, uint64_t a2)
{
    uint8_t v1;
    uint32_t v2;
    void *v3, *v5, *v6, *v7, *v8, *v10, *v11, *v12, *v14, *v15, *v16, *v18;
    uint64_t v4, v9, v13, v17;

    v1 = a1->f0x10_8;
    v2 = a1->f0x0_32;
    if (v1 != 6) {
        if (v1 != 4) {
            return;
        }
        if (a1->f0x11_8 != 8) {
            v3 = (void *)(a2 + a1->f0x8_64);
            if (v2 != 0) {
                v4 = v2;
                do {
                    v5 = v3 - 1;
                    *(uint8_t *)v5 = ~*(uint8_t *)v5;
                    v6 = v3 - 2;
                    *(uint8_t *)v6 = ~*(uint8_t *)v6;
                    v3 = v3 - 4;
                    v4 = v4 - 1;
                } while (v4 != 0);
            }
        } else {
            v7 = (void *)(a1->f0x8_64 + a2);
            if (v2 != 0) {
                v8 = v7;
                v9 = v2;
                do {
                    v10 = v7 - 2;
                    v11 = v8 - 2;
                    *(uint8_t *)(v8 - 1) = ~*(uint8_t *)(v7 - 1);
                    *(uint8_t *)v11 = *(uint8_t *)v10;
                    v7 = v10;
                    v8 = v11;
                    v9 = v9 - 1;
                } while (v9 != 0);
                return;
            }
        }
    } else if (a1->f0x11_8 != 8) {
        v12 = (void *)(a2 + a1->f0x8_64);
        if (v2 != 0) {
            v13 = v2;
            do {
                v14 = v12 - 1;
                *(uint8_t *)v14 = ~*(uint8_t *)v14;
                v15 = v12 - 2;
                *(uint8_t *)v15 = ~*(uint8_t *)v15;
                v12 = v12 - 8;
                v13 = v13 - 1;
            } while (v13 != 0);
            return;
        }
    } else {
        v16 = (void *)(a1->f0x8_64 + a2);
        if (v2 != 0) {
            v17 = v2;
            do {
                v18 = v16 - 1;
                *(uint8_t *)v18 = ~*(uint8_t *)v18;
                v16 = v16 - 4;
                v17 = v17 - 1;
            } while (v17 != 0);
            return;
        }
    }
    return;
}
