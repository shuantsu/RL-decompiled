/* sub_140003100 @ 0x140003100
 * 437 bytes, 26 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * structure: 16 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140003100(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140003100_0 (likely: the first parameter of 19 functions, structs.tsv)
 */
struct s_140003100_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[4];
    uint32_t f0x4c_32;
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[44];
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[12];
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140003100_0) == 188, "");

// 0x140003100 sub_140003100 (437 bytes)
// likely: the result (heuristic)
uint32_t sub_140003100(struct s_140003100_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v5, v6, v8, v14, v15, v16, v17;
    void *v4, *v9, *v19, *v21, *v22, *v23;
    uint64_t v7, v10, v13, v18, v20, v25;
    uint8_t v11, v12;
    int32_t v24;
    uint16_t v26;

    v1 = a1->f0x94_32;
    v2 = a1->f0xa4_32;
    v3 = a1->f0x44_32;
    v4 = (void *)a1->f0x50_64;
    v5 = a1->f0xa0_32;
    v6 = a1->f0xb8_32;
    v7 = v1 + (uint64_t)v4;
    if (v1 <= v3 - 262) {
        v8 = 0;
    } else {
        v8 = v1 - v3 + 262;
    }
    v9 = (void *)a1->f0x60_64;
    v10 = (int32_t)v5 + v7;
    v11 = *(uint8_t *)(v10 - 1);
    v12 = *(uint8_t *)v10;
    v13 = v7 + 258;
    if (v5 < a1->f0xb4_32) {
        v14 = v2;
    } else {
        v14 = v2 >> 2;
    }
    v15 = a1->f0x9c_32;
    v16 = a2;
    v17 = v5;
    do {
        v18 = v16;
        v19 = v4 + v18;
        v20 = (int32_t)v17 + (uint64_t)v19;
        if (*(uint8_t *)v20 == v12 && *(uint8_t *)(v20 - 1) == v11 && *(uint8_t *)v19 == *(uint8_t *)v7) {
            if (*(uint8_t *)(v19 + 1) == *(uint8_t *)(v7 + 1)) {
                v21 = v19 + 2;
                v22 = (void *)(v7 + 2);
                for (;;) {
                    v23 = v22 + 1;
                    if (*(uint8_t *)v23 != *(uint8_t *)(v21 + 1)) break;
                    v23 = v22 + 2;
                    if (*(uint8_t *)v23 != *(uint8_t *)(v21 + 2)) break;
                    v23 = v22 + 3;
                    if (*(uint8_t *)v23 != *(uint8_t *)(v21 + 3)) break;
                    v23 = v22 + 4;
                    if (*(uint8_t *)v23 != *(uint8_t *)(v21 + 4)) break;
                    v23 = v22 + 5;
                    if (*(uint8_t *)v23 != *(uint8_t *)(v21 + 5)) break;
                    v23 = v22 + 6;
                    if (*(uint8_t *)v23 != *(uint8_t *)(v21 + 6)) break;
                    v23 = v22 + 7;
                    if (*(uint8_t *)v23 != *(uint8_t *)(v21 + 7)) break;
                    v21 = v21 + 8;
                    v22 = v22 + 8;
                    if (*(uint8_t *)v22 != *(uint8_t *)v21 || (uint64_t)v22 >= v13) {
                        v23 = v22;
                        break;
                    }
                }
                v24 = (uint32_t)(uint64_t)v23 - (uint32_t)v13 + 258;
                if (v24 > (int32_t)v17) {
                    a1->f0x98_32 = v16;
                    if (v24 >= (int32_t)(v6 > v15 ? v15 : v6)) {
                        v17 = v24;
                        break;
                    }
                    v25 = v24 + v7;
                    v17 = v24;
                    v12 = *(uint8_t *)v25;
                    v11 = *(uint8_t *)(v25 - 1);
                }
            }
        }
        v26 = *(uint16_u *)(v9 + ((a1->f0x4c_32 & v18) << 1));
        if (v26 <= v8) break;
        v16 = v26;
        v4 = (void *)a1->f0x50_64;
        v14 = v14 - 1;
    } while (v14 != 0);
    return v17 <= v15 ? v17 : v15;
}
