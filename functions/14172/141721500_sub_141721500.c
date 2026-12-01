/* sub_141721500 @ 0x141721500
 * 177 bytes, 20 blocks, 56 instructions; found by CallTarget (High confidence); state ok
 * structure: 12 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141721500(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141711a30_0 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_141721500_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141721500_0) == 18, "");

// 0x141721500 sub_141721500 (177 bytes)
// likely: that there is no result (heuristic)
void sub_141721500(struct s_141721500_0 *a1, void *a2)
{
    uint8_t v1;
    uint32_t v2, v8;
    uint64_t v3, v7, v9, v12;
    void *v4, *v5, *v6, *v10, *v11, *v13;

    v1 = a1->f0x10_8;
    if (v1 != 6) {
        if (v1 != 4) {
            return;
        }
        v2 = a1->f0x0_32;
        if (a1->f0x11_8 != 8) {
            if (v2 != 0) {
                v3 = v2;
                do {
                    v4 = a2 + 2;
                    *(uint8_t *)v4 = ~*(uint8_t *)v4;
                    v5 = a2 + 3;
                    *(uint8_t *)v5 = ~*(uint8_t *)v5;
                    a2 = a2 + 4;
                    v3 = v3 - 1;
                } while (v3 != 0);
            }
        } else if (v2 != 0) {
            v6 = a2;
            v7 = v2;
            do {
                *(uint8_t *)v6 = *(uint8_t *)a2;
                *(uint8_t *)(v6 + 1) = ~*(uint8_t *)(a2 + 1);
                a2 = a2 + 2;
                v6 = v6 + 2;
                v7 = v7 - 1;
            } while (v7 != 0);
            return;
        }
    } else {
        v8 = a1->f0x0_32;
        if (a1->f0x11_8 != 8) {
            if (v8 != 0) {
                v9 = v8;
                do {
                    v10 = a2 + 6;
                    *(uint8_t *)v10 = ~*(uint8_t *)v10;
                    v11 = a2 + 7;
                    *(uint8_t *)v11 = ~*(uint8_t *)v11;
                    a2 = a2 + 8;
                    v9 = v9 - 1;
                } while (v9 != 0);
                return;
            }
        } else if (v8 != 0) {
            v12 = v8;
            do {
                v13 = a2 + 3;
                *(uint8_t *)v13 = ~*(uint8_t *)v13;
                a2 = a2 + 4;
                v12 = v12 - 1;
            } while (v12 != 0);
            return;
        }
    }
    return;
}
