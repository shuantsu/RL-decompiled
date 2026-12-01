/* sub_140b99fc0 @ 0x140b99fc0
 * 701 bytes, 26 blocks, 180 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b9a1a4 sub_140b99ee0
 *   0x140b9a1d8 sub_140b99ee0
 *   0x140b9a1fb sub_140b99ee0
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140b99fc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, xmm0}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b99930_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140b99fc0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140b99fc0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b99fc0_1) == 8, "");

struct s_140b99fc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint16_t f0x20_16;
    uint16_t f0x22_16;
    uint16_t f0x24_16;
    uint16_t f0x26_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b99fc0_0) == 40, "");

struct s_140b99fc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140b99fc0_33 * */
    uint8_t _pad_0x48[568];
    uint32_t f0x280_32;
    uint32_t f0x284_32;
    uint8_t _pad_0x288[8];
    uint32_t f0x290_32;
    uint8_t _pad_0x294[68];
    uint64_t f0x2d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b99fc0_32) == 736, "");

struct s_140b99fc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint64_t f0x278_64; /* pointer */
    uint8_t _pad_0x280[120];
    uint32_t f0x2f8_32;
    uint8_t _pad_0x2fc[52];
    uint32_t f0x330_32;
    uint32_t f0x334_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b99fc0_33) == 824, "");

// 0x140b99fc0 sub_140b99fc0 (701 bytes)
// likely: the result (heuristic)
int32_t sub_140b99fc0(struct s_140b99fc0_0 *a1, struct s_140b99fc0_1 *a2)
{
    struct s_140b99fc0_32 *v1;
    uint32_t v2, v6, v7, v12, v17, v19, v21, v22, v23, v33;
    struct s_140b99fc0_33 *v3;
    uint16_t v4, v8;
    uint64_t v5, v24, v26, v28, v29, v30, v31, v32, v34, v35, v36, v37, v38;
    int32_t v9, v10, v11, v13, v14, v15, v16, v18, v25, v27, v39;
    void *v20;

    v1 = (struct s_140b99fc0_32 *)a2->f0x0_64;
    v2 = v1->f0x290_32;
    v3 = (struct s_140b99fc0_33 *)v1->f0x40_64;
    v4 = a1->f0x22_16;
    if (v4 >= a1->f0x26_16 + (uint32_t)v4) {
        return 0;
    }
    v5 = v4;
    v6 = 0;
    v7 = v4;
    do {
        v8 = a1->f0x20_16;
        v9 = *(uint32_u *)(a2->f0x0_64 + 644) + (uint32_t)v5;
        if (v8 >= a1->f0x24_16 + (uint32_t)v8) goto continue_b23;
        v10 = v8;
        do {
            v11 = v3->f0x2f8_32;
            v12 = v3->f0x330_32;
            v13 = *(uint32_u *)(a2->f0x0_64 + 640) + v10;
            v14 = v12 - 1;
            v15 = v9 - v9 % v11;
            v16 = v13 - v13 % v11;
            if (v16 > -1) {
                v17 = v16 < v14 ? v16 : v14;
            } else {
                v17 = 0;
            }
            v18 = v3->f0x334_32 - 1;
            if (v15 > -1) {
                v19 = v15 < v18 ? v15 : v18;
            } else {
                v19 = 0;
            }
            v20 = (void *)v3->f0x278_64;
            if ((*(uint8_t *)(v20 + (int32_t)(v12 * v19 + v17)) & 1) == 0) {
                if (v13 > -1) {
                    v21 = v13 < v14 ? v13 : v14;
                } else {
                    v21 = 0;
                }
                if (v9 > -1) {
                    v22 = v9 < v18 ? v9 : v18;
                } else {
                    v22 = 0;
                }
                v23 = v2 + 1;
                v24 = v1->f0x2d8_64;
                v25 = v23 * (uint32_t)v5 + v10;
                v26 = (int64_t)v25 * 12;
                v27 = v23 * (uint32_t)(v5 + 1) + v10;
                v28 = (int64_t)v27 * 12;
                v29 = v26 + v24;
                v30 = (int64_t)(v27 + 1) * 12;
                v31 = v28 + v24;
                v32 = (int64_t)(v25 + 1) * 12;
                if ((*(uint8_t *)(v20 + (int32_t)(v22 * v12 + v21)) & 2) != 0) {
                    v33 = (uint32_t)sub_140b99ee0(__noarg, a2, v29, v31, v32 + v24) | v6;
                    v34 = v1->f0x2d8_64;
                    v35 = v30 + v34;
                    v36 = v32 + v34;
                    v37 = v28 + v34;
                } else {
                    v33 = (uint32_t)sub_140b99ee0(__noarg, a2, v29, v31, v30 + v24) | v6;
                    v38 = v1->f0x2d8_64;
                    v35 = v32 + v38;
                    v36 = v26 + v38;
                    v37 = v30 + v38;
                }
                v6 = (uint32_t)sub_140b99ee0(a1, a2, v36, v37, v35) | v33;
                v5 = v7;
            }
            v39 = v10 + 1;
            v10 = v39;
        } while (v10 < (int32_t)(a1->f0x24_16 + (uint32_t)a1->f0x20_16));
    continue_b23:
        v7 = (uint32_t)v5 + 1;
        v5 = v7;
    } while ((int32_t)v7 < (int32_t)(a1->f0x22_16 + (uint32_t)a1->f0x26_16));
    return v6;
}
