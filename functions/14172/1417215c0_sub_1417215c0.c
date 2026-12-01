/* sub_1417215c0 @ 0x1417215c0
 * 303 bytes, 20 blocks, 86 instructions; found by CallTarget (High confidence); state ok
 * structure: 12 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1417215c0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141711a30_0 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_1417215c0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417215c0_0) == 18, "");

// 0x1417215c0 sub_1417215c0 (303 bytes)
// likely: that there is no result (heuristic)
void sub_1417215c0(struct s_1417215c0_0 *a1, void *a2)
{
    uint8_t v1, v5, v6, v9, v13, v14, v17;
    uint32_t v2, v10;
    void *v3, *v7, *v11, *v15;
    uint64_t v4, v8, v12, v16;

    v1 = a1->f0x10_8;
    if (v1 != 6) {
        if (v1 != 4) {
            return;
        }
        v2 = a1->f0x0_32;
        if (a1->f0x11_8 != 8) {
            if (v2 != 0) {
                v3 = a2;
                v4 = v2;
                do {
                    v5 = *(uint8_t *)a2;
                    v6 = *(uint8_t *)(a2 + 1);
                    *(uint8_t *)v3 = *(uint8_t *)(a2 + 2);
                    *(uint8_t *)(v3 + 1) = *(uint8_t *)(a2 + 3);
                    *(uint8_t *)(v3 + 2) = v5;
                    *(uint8_t *)(v3 + 3) = v6;
                    a2 = a2 + 4;
                    v3 = v3 + 4;
                    v4 = v4 - 1;
                } while (v4 != 0);
            }
        } else if (v2 != 0) {
            v7 = a2;
            v8 = v2;
            do {
                v9 = *(uint8_t *)a2;
                *(uint8_t *)v7 = *(uint8_t *)(a2 + 1);
                *(uint8_t *)(v7 + 1) = v9;
                a2 = a2 + 2;
                v7 = v7 + 2;
                v8 = v8 - 1;
            } while (v8 != 0);
            return;
        }
    } else {
        v10 = a1->f0x0_32;
        if (a1->f0x11_8 != 8) {
            if (v10 != 0) {
                v11 = a2;
                v12 = v10;
                do {
                    v13 = *(uint8_t *)a2;
                    v14 = *(uint8_t *)(a2 + 1);
                    *(uint8_t *)v11 = *(uint8_t *)(a2 + 2);
                    *(uint8_t *)(v11 + 1) = *(uint8_t *)(a2 + 3);
                    *(uint8_t *)(v11 + 2) = *(uint8_t *)(a2 + 4);
                    *(uint8_t *)(v11 + 3) = *(uint8_t *)(a2 + 5);
                    *(uint8_t *)(v11 + 4) = *(uint8_t *)(a2 + 6);
                    *(uint8_t *)(v11 + 5) = *(uint8_t *)(a2 + 7);
                    *(uint8_t *)(v11 + 6) = v13;
                    *(uint8_t *)(v11 + 7) = v14;
                    a2 = a2 + 8;
                    v11 = v11 + 8;
                    v12 = v12 - 1;
                } while (v12 != 0);
                return;
            }
        } else if (v10 != 0) {
            v15 = a2;
            v16 = v10;
            do {
                v17 = *(uint8_t *)a2;
                *(uint8_t *)v15 = *(uint8_t *)(a2 + 1);
                *(uint8_t *)(v15 + 1) = *(uint8_t *)(a2 + 2);
                *(uint8_t *)(v15 + 2) = *(uint8_t *)(a2 + 3);
                *(uint8_t *)(v15 + 3) = v17;
                a2 = a2 + 4;
                v15 = v15 + 4;
                v16 = v16 - 1;
            } while (v16 != 0);
            return;
        }
    }
    return;
}
