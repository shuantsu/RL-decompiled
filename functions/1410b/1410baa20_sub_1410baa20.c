/* sub_1410baa20 @ 0x1410baa20
 * 396 bytes, 15 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1410baa20(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410baa20_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410baa20_3) == 16, "");

struct s_1410baa20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1410baa20_32 * */
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[2];
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410baa20_0) == 29, "");

struct s_1410baa20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410baa20_32) == 52, "");

// 0x1410baa20 sub_1410baa20 (396 bytes)
// likely: that there is no result (heuristic)
void sub_1410baa20(struct s_1410baa20_0 *a1, void *a2, int32_t a3, struct s_1410baa20_3 *a4, uint32_t a5)
{
    struct s_1410baa20_32 *v1;
    uint8_t v2, v16, v18, v22;
    uint64_t v3, v10, v14, v21;
    uint128_t v4, v6, v7;
    int32_t v5, v12, v24, v25;
    uint32_t v8, v13, v19, v23;
    void *v9, *v15, *v20;
    int8_t v11;
    uint16_t v17;

    v1 = (struct s_1410baa20_32 *)a1->f0x10_64;
    v2 = a1->f0x1c_8;
    v3 = a3;
    v4 = *(uint128_u *)v1;
    v5 = a5 + a3;
    v6 = *(uint128_u *)((void *)v1 + 16);
    v7 = *(uint128_u *)((void *)v1 + 32);
    v8 = v1->f0x30_32;
    v9 = (void *)(*(uint64_u *)a2 + (v3 << 2));
    if (a3 >= v5) {
        return;
    }
    v10 = 0;
    do {
        v11 = a4->f0x8_8;
        v12 = 64 - (int32_t)v11;
        v10 = v10 | (*(uint64_u *)a4->f0x0_64 >> (v11 & 0x3f));
        if (v12 < v2) {
            v13 = v12;
            goto continue_b12;
        }
        v13 = v12;
        for (;;) {
            if ((int32_t)v3 >= v5) break;
            v14 = a1->f0x18_16 & v10;
            v15 = (void *)a1->f0x0_64;
            v16 = *(uint8_t *)(a1->f0x8_64 + v14);
            v17 = *(uint16_u *)(v15 + (v14 << 1));
            v10 = v10 >> (v16 & 0x3f);
            if (v17 < 0x8000) {
                v18 = 0;
                v19 = v16;
                v20 = v15 + ((uint64_t)v17 << 1);
                do {
                    v21 = v10 >> 1;
                    v19 = v19 + 1;
                    v20 = v20 + ((uint64_t)v18 << 1);
                    v22 = *(uint8_t *)(v20 + ((uint32_t)v10 & 1));
                    v10 = v21;
                    v18 = v22;
                } while (v18 < 128);
                v23 = *(uint16_u *)(v20 + ((uint64_t)((uint32_t)v22 & 0x7f) << 1));
                v10 = v21;
            } else {
                v19 = v16;
                v23 = (uint32_t)v17 & 0x7fff;
            }
            v24 = v13 - v19;
            v3 = (uint32_t)v3 + 4;
            *(uint128_u *)v9 = v_add32x4(v_add32x4(v_ashr32x4(v_mul16x8((((uint128_t)v23 << 96) | (((uint128_t)v23 << 64) | (((uint64_t)v23 << 32) | v23))) & v6, v7), (uint64_t)v8), v4), *(uint128_u *)v9);
            v9 = v9 + 16;
            if (v24 < v2) {
                v13 = v24;
                break;
            }
            v13 = v24;
        }
    continue_b12:
        v25 = (int8_t)a4->f0x8_8 - v13 + v12;
        a4->f0x8_8 = (uint8_t)v25 & 7;
        a4->f0xc_32 = a4->f0xc_32 - (v25 >> 3);
        a4->f0x0_64 = a4->f0x0_64 + ((int64_t)v25 >> 3);
    } while ((int32_t)v3 < v5);
    return;
}
