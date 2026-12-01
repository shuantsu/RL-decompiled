/* sub_141711360 @ 0x141711360
 * 297 bytes, 18 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * strings:
 *   0x14206bc68 "0123456789ABCDEFfixed point overflow in "
 * interface:
 *   signature: void sub_141711360(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_141711360_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[528];
    uint32_t f0x210_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141711360_0) == 532, "");

// 0x141711360 sub_141711360 (297 bytes)
// likely: that there is no result (heuristic)
void sub_141711360(struct s_141711360_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v4, v8;
    int32_t v2, v5, v9, v10, v13;
    uint64_t v3, v7, v12, v14, v16;
    uint8_t v6, v15, v17, v18;
    int64_t v11;

    v1 = a1->f0x210_32;
    v2 = 24;
    v3 = 0;
    v4 = 0;
    do {
        v5 = v2 - 8;
        v6 = v1 >> ((uint8_t)v2 & 0x1f);
        if ((uint32_t)((uint64_t)v6 - 65) > 57 || (uint32_t)((uint64_t)v6 - 91) < 6) {
            v7 = v3 + (uint64_t)a2;
            *(uint8_t *)v7 = 91;
            *(uint8_t *)(v7 + 1) = *(uint8_t *)("0123456789ABCDEFfixed point overflow in " + (uint32_t)((uint64_t)v6 >> 4));
            *(uint8_t *)(v7 + 2) = *(uint8_t *)("0123456789ABCDEFfixed point overflow in " + ((uint32_t)v6 & 0xf));
            v3 = v3 + 3;
            *(uint8_t *)(a2 + v3) = 93;
            v8 = 4;
        } else {
            *(uint8_t *)(a2 + v3) = v6;
            v8 = 1;
        }
        v9 = v4 + v8;
        v2 = v5;
        v3 = v3 + 1;
        v4 = v9;
    } while (v2 > -1);
    if (a3 != NULL) {
        *(uint8_t *)(a2 + v9) = 58;
        v10 = v9 + 2;
        *(uint8_t *)(a2 + (v9 + 1)) = 32;
        v11 = 0;
        v12 = v10;
        v13 = v10;
        for (;;) {
            v14 = v11 + (uint64_t)a3;
            v15 = *(uint8_t *)v14;
            if (v15 == 0) break;
            v16 = v12 + (uint64_t)a2;
            *(uint8_t *)v16 = v15;
            v17 = *(uint8_t *)(v14 + 1);
            if (v17 == 0) {
                v13 = v13 + 1;
                break;
            }
            *(uint8_t *)(v16 + 1) = v17;
            v18 = *(uint8_t *)(v14 + 2);
            if (v18 == 0) {
                v13 = v13 + 2;
                break;
            }
            *(uint8_t *)(v16 + 2) = v18;
            v11 = v11 + 3;
            v13 = v13 + 3;
            if (v11 >= 63) break;
            v12 = v12 + 3;
        }
        *(uint8_t *)(a2 + v13) = 0;
    } else {
        *(uint8_t *)(a2 + v9) = 0;
    }
    return;
}
