/* sub_14173dc60 @ 0x14173dc60
 * 295 bytes, 26 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * structure: 16 ifs, 0 switches, 1 loops, 3 gotos, 3 labels
 * interface:
 *   signature: void sub_14173dc60(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14173d740_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14173dc60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[4];
    uint8_t f0x24_8;
    uint8_t f0x25_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173dc60_0) == 38, "");

// 0x14173dc60 sub_14173dc60 (295 bytes)
// likely: that there is no result (heuristic)
void sub_14173dc60(struct s_14173dc60_0 *a1)
{
    int8_t v1;
    bool v2;
    uint8_t v3, v10;
    uint64_t v4, v7;
    uint32_t v5, v6, v8, v9, v11, v12, v13;
    void *v14;

    v1 = a1->f0x24_8;
    v2 = v1 > -1;
    if (!v2) {
        v3 = v1 & 0xf0;
        if (v3 != 240) {
            if (v3 == 0) {
                a1->f0x18_64 = 0;
                return;
            }
            if (v3 != 176) {
                if (((v3 + 64) & 0xef) == 0) {
                    v4 = 2;
                    v5 = 2;
                    goto L_b19;
                }
            } else if (a1->f0x25_8 >= 128) {
                a1->f0x18_64 = 0;
                return;
            }
            v4 = 3;
            v5 = 3;
            goto L_b21;
        }
    }
    v6 = (uint64_t)(uint8_t)v1 + 16;
    if ((uint8_t)v6 > 15 || !(((uint32_t)0x8081 >> (v6 & 0x1f)) & 1)) {
        a1->f0x18_64 = 0;
        return;
    }
    v7 = v1 != -1 ? (uint64_t)&a1->f0x25_8 : (uint64_t)a1 + 38;
    v8 = 0;
    v9 = 0;
    for (;;) {
        v10 = *(uint8_t *)v7;
        v7 = v7 + 1;
        v11 = ((uint32_t)v10 & 0x7f) | (v8 << 7);
        if (v10 < 128) break;
        v12 = v9 + 1;
        if (v12 >= 4) {
            v9 = v12;
            break;
        }
        v8 = v11;
        v9 = v12;
    }
    if (v9 == 4) {
        a1->f0x18_64 = 0;
        return;
    }
    if (v11 == -1) {
        a1->f0x18_64 = 0;
        return;
    }
    if (v11 + v7 < v7) {
        a1->f0x18_64 = 0;
        return;
    }
    v13 = (uint32_t)v7 - (uint32_t)(uint64_t)a1 - 36 + v11;
    if (v13 == -1) {
        a1->f0x18_64 = 0;
        return;
    }
    v4 = v13;
    v5 = v13;
L_b19:
    if (v2 || (v1 & 0xf0) == 240) {
        v14 = (void *)a1 + 24;
        goto L_b24;
    }
L_b21:
    if (*(int8_t *)a1->f0x18_64 < 0) {
        v14 = (void *)a1 + 24;
    } else {
        v5 = v4 - 1;
        v14 = (void *)a1 + 24;
    }
L_b24:
    *(uint64_u *)v14 = *(uint64_u *)v14 + v5;
    if (*(uint64_u *)v14 <= a1->f0x10_64) {
        return;
    }
    *(uint64_u *)v14 = 0;
    return;
}
