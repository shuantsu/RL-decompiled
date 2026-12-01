/* sub_1410bba50 @ 0x1410bba50
 * 329 bytes, 12 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * globals:
 *   0x142396410 g_142396410 read 4
 * interface:
 *   signature: i32@rax sub_1410bba50(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410bba50_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bba50_1) == 16, "");

struct s_1410bba50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[1];
    uint8_t f0x1b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bba50_0) == 28, "");

// 0x1410bba50 sub_1410bba50 (329 bytes)
// likely: the result (heuristic)
int32_t sub_1410bba50(struct s_1410bba50_0 *a1, struct s_1410bba50_1 *a2)
{
    void *v1, *v7, *v14, *v16, *v22;
    int8_t v2;
    int32_t v3, v25;
    uint8_t v4, v9, v13, v15, v18, v21, v23;
    uint64_t v5, v8, v12, v17, v20;
    uint32_t v6, v11, v24;
    uint16_t v10, v19;

    v1 = (void *)a2->f0x0_64;
    v2 = a2->f0x8_8;
    v3 = (uint32_t)(*(int64_u *)v1 >> (v2 & 0x3f)) & *(uint32_u *)&g_142396410;
    v4 = a1->f0x1b_8;
    if (v4 != 1) {
        if (v4 != 2) {
            v5 = 0;
            v6 = 0;
        } else {
            v7 = (void *)a1->f0x0_64;
            v8 = a1->f0x18_16 & (uint64_t)(uint32_t)v3;
            v9 = *(uint8_t *)(a1->f0x8_64 + v8);
            v10 = *(uint16_u *)(v7 + (v8 << 1));
            if (v10 > 0x7fff) {
                v11 = v10;
                v5 = v9;
                v6 = v11 & 0x7fff;
            } else {
                v12 = (uint64_t)v3 >> (v9 & 0x3f);
                v13 = 0;
                v5 = v9;
                v14 = v7 + ((uint64_t)v10 << 1);
                do {
                    v5 = (uint32_t)v5 + 1;
                    v14 = v14 + ((uint64_t)v13 << 1);
                    v15 = *(uint8_t *)(v14 + ((uint32_t)v12 & 1));
                    v12 = v12 >> 1;
                    v13 = v15;
                } while (v13 < 128);
                v6 = *(uint16_u *)(v14 + ((uint64_t)((uint32_t)v15 & 0x7f) << 1));
            }
        }
    } else {
        v16 = (void *)a1->f0x0_64;
        v17 = a1->f0x18_16 & (uint64_t)(uint32_t)v3;
        v18 = *(uint8_t *)(a1->f0x8_64 + v17);
        v19 = *(uint16_u *)(v16 + (v17 << 1));
        if (v19 < 0x8000) {
            v20 = (uint64_t)v3 >> (v18 & 0x3f);
            v21 = 0;
            v5 = v18;
            v22 = v16 + ((uint64_t)v19 << 1);
            do {
                v5 = (uint32_t)v5 + 1;
                v22 = v22 + ((uint64_t)v21 << 1);
                v23 = *(uint8_t *)(v22 + ((uint32_t)v20 & 1));
                v20 = v20 >> 1;
                v21 = v23;
            } while (v21 < 128);
            v6 = (uint32_t)v23 & 0x7f;
        } else {
            v24 = v19;
            v5 = v18;
            v6 = v24 & 0x7fff;
        }
    }
    v25 = (uint32_t)v2 + v5;
    a2->f0x8_8 = (uint8_t)v25 & 7;
    a2->f0xc_32 = a2->f0xc_32 - (v25 >> 3);
    a2->f0x0_64 = ((int64_t)v25 >> 3) + (uint64_t)v1;
    return v6;
}
