/* sub_141716310 @ 0x141716310
 * 452 bytes, 38 blocks, 119 instructions; found by CallTarget (High confidence); state ok
 * structure: 20 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141716310(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141716310_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[544];
    uint64_t f0x220_64;
    uint8_t _pad_0x228[56];
    uint16_t f0x260_16;
    uint8_t _pad_0x262[2];
    uint32_t f0x264_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141716310_0) == 616, "");

struct s_141716310_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[1];
    uint8_t f0x13_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141716310_1) == 20, "");

// 0x141716310 sub_141716310 (452 bytes)
// likely: that there is no result (heuristic)
void sub_141716310(struct s_141716310_0 *a1, struct s_141716310_1 *a2)
{
    uint16_t v1;
    uint8_t v2, v5, v7, v13, v17;
    uint64_t v3, v4;
    int32_t v6, v8, v9, v10, v11, v12, v14, v15, v16;

    v1 = a1->f0x260_16;
    v2 = a2->f0x11_8;
    if (v1 >= (int32_t)((uint32_t)1 << (v2 & 0x1f)) || v1 == 0) {
        return;
    }
    v3 = a1->f0x220_64;
    v4 = a2->f0x8_64 + v3;
    v5 = -(a2->f0x13_8 * a2->f0x0_32) & 7;
    if (v2 != 1) {
        if (v2 == 2) {
            if (v4 <= v3) {
                return;
            }
            v6 = a1->f0x264_32;
            do {
                v7 = v5 & 0x1f;
                v8 = lshr32((uint32_t)*(uint8_t *)v4, v7) & 3;
                if (v8 > v6) {
                    a1->f0x264_32 = v8;
                    v6 = v8;
                }
                v9 = (lshr32((uint32_t)*(uint8_t *)v4, v7) >> 2) & 3;
                if (v9 > v6) {
                    a1->f0x264_32 = v9;
                    v6 = v9;
                }
                v10 = (lshr32((uint32_t)*(uint8_t *)v4, v7) >> 4) & 3;
                if (v10 > v6) {
                    a1->f0x264_32 = v10;
                    v6 = v10;
                }
                v11 = lshr32((uint32_t)*(uint8_t *)v4, v7) >> 6;
                if (v11 > v6) {
                    a1->f0x264_32 = v11;
                    v6 = v11;
                }
                v4 = v4 - 1;
                v5 = 0;
            } while (v4 > v3);
            return;
        }
        if (v2 == 4) {
            if (v4 <= v3) {
                return;
            }
            v12 = a1->f0x264_32;
            do {
                v13 = v5 & 0x1f;
                v14 = lshr32((uint32_t)*(uint8_t *)v4, v13) & 0xf;
                if (v14 > v12) {
                    a1->f0x264_32 = v14;
                    v12 = v14;
                }
                v15 = lshr32((uint32_t)*(uint8_t *)v4, v13) >> 4;
                if (v15 > v12) {
                    a1->f0x264_32 = v15;
                    v12 = v15;
                }
                v4 = v4 - 1;
                v5 = 0;
            } while (v4 > v3);
            return;
        }
        if (v2 != 8 || v4 <= v3) {
            return;
        }
        v16 = a1->f0x264_32;
        do {
            v17 = *(uint8_t *)v4;
            if (v17 > v16) {
                a1->f0x264_32 = v17;
                v16 = v17;
            }
            v4 = v4 - 1;
        } while (v4 > v3);
        return;
    }
    if (v4 <= v3) {
        return;
    }
    do {
        if (lshr8(*(uint8_t *)v4, v5 & 0x1f) != 0) {
            a1->f0x264_32 = 1;
        }
        v4 = v4 - 1;
        v5 = 0;
    } while (v4 > v3);
    return;
}
