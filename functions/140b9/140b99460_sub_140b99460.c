/* sub_140b99460 @ 0x140b99460
 * 799 bytes, 34 blocks, 214 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b99646 sub_140b99020
 *   0x140b99689 sub_140b99020
 *   0x140b996bc sub_140b99020
 *   0x140b99704 sub_140b99020
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140b99460(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, xmm0}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b99460_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b99460_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140b99460_32 * */
    uint8_t _pad_0x8[176];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b99460_1) == 188, "");

struct s_140b99460_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint16_t f0x20_16;
    uint16_t f0x22_16;
    uint16_t f0x24_16;
    uint16_t f0x26_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b99460_0) == 40, "");

struct s_140b99460_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140b99460_33 * */
    uint8_t _pad_0x48[568];
    uint32_t f0x280_32;
    uint32_t f0x284_32;
    uint8_t _pad_0x288[8];
    uint32_t f0x290_32;
    uint8_t _pad_0x294[68];
    uint64_t f0x2d8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b99460_32) == 736, "");

struct s_140b99460_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint64_t f0x278_64; /* pointer */
    uint8_t _pad_0x280[120];
    uint32_t f0x2f8_32;
    uint8_t _pad_0x2fc[52];
    uint32_t f0x330_32;
    uint32_t f0x334_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b99460_33) == 824, "");

// 0x140b99460 sub_140b99460 (799 bytes)
// likely: the result (heuristic)
int32_t sub_140b99460(struct s_140b99460_0 *a1, struct s_140b99460_1 *a2)
{
    struct s_140b99460_32 *v1;
    uint16_t v2, v9;
    uint32_t v3, v4, v6, v15, v18, v20, v22, v23, v25, v34, v39;
    struct s_140b99460_33 *v5;
    int32_t v7, v8, v10, v11, v12, v13, v14, v16, v17, v19, v26, v27, v42;
    void *v21, *v24, *v29, *v31, *v35, *v40;
    uint64_t v28, v30, v32, v33, v36, v37, v38, v41;

    v1 = (struct s_140b99460_32 *)a2->f0x0_64;
    v2 = a1->f0x22_16;
    v3 = a2->f0xb8_32 & 0x200;
    v4 = v1->f0x290_32;
    v5 = (struct s_140b99460_33 *)v1->f0x40_64;
    if (v2 >= a1->f0x26_16 + (uint32_t)v2) {
        return 0;
    }
    v6 = 0;
    v7 = v2;
    v8 = v2;
    do {
        if (v6 != 0 && v3 != 0) break;
        v9 = a1->f0x20_16;
        v10 = *(uint32_u *)(a2->f0x0_64 + 644) + v7;
        if (v9 >= a1->f0x24_16 + (uint32_t)v9) goto continue_b31;
        v11 = v9;
        do {
            if (v6 != 0 && v3 != 0) break;
            v12 = v5->f0x2f8_32;
            v13 = *(uint32_u *)(a2->f0x0_64 + 640) + v11;
            v14 = v10 - v10 % v12;
            v15 = v5->f0x330_32;
            v16 = v13 - v13 % v12;
            v17 = v15 - 1;
            if (v16 > -1) {
                v18 = v16 < v17 ? v16 : v17;
            } else {
                v18 = 0;
            }
            v19 = v5->f0x334_32 - 1;
            if (v14 > -1) {
                v20 = v14 < v19 ? v14 : v19;
            } else {
                v20 = 0;
            }
            v21 = (void *)v5->f0x278_64;
            if ((*(uint8_t *)(v21 + (int32_t)(v15 * v20 + v18)) & 1) != 0) goto continue_b29;
            if (v13 > -1) {
                v22 = v13 < v17 ? v13 : v17;
            } else {
                v22 = 0;
            }
            if (v10 > -1) {
                v23 = v10 < v19 ? v10 : v19;
            } else {
                v23 = 0;
            }
            v24 = (void *)v1->f0x2d8_64;
            v25 = v4 + 1;
            v26 = v25 * v8 + v11;
            v27 = (v8 + 1) * v25 + v11;
            v28 = (int64_t)v26 * 12;
            v29 = v24 + v28;
            v30 = (int64_t)v27 * 12;
            v31 = v24 + v30;
            if ((*(uint8_t *)(v21 + (int32_t)(v23 * v15 + v22)) & 2) != 0) {
                v32 = (int64_t)(v26 + 1) * 12;
                sub_140b99020(__noarg, a2, v29, v31, v24 + v32, /*out rax*/ &v33);
                v34 = v6 | (uint32_t)v33;
                if (v34 == 0 || v3 == 0) {
                    v35 = (void *)v1->f0x2d8_64;
                    sub_140b99020(a1, a2, v35 + v32, v35 + v30, v35 + (int64_t)(v27 + 1) * 12, /*out rax*/ &v36);
                    v6 = v34 | (uint32_t)v36;
                    goto continue_b29;
                }
                v6 = v34;
            } else {
                v37 = (int64_t)(v27 + 1) * 12;
                sub_140b99020(__noarg, a2, v29, v31, v24 + v37, /*out rax*/ &v38);
                v39 = v6 | (uint32_t)v38;
                if (v39 == 0 || v3 == 0) {
                    v40 = (void *)v1->f0x2d8_64;
                    sub_140b99020(a1, a2, v40 + v28, v40 + v37, v40 + (int64_t)(v26 + 1) * 12, /*out rax*/ &v41);
                    v6 = v39 | (uint32_t)v41;
                } else {
                    v6 = v39;
                }
            }
        continue_b29:
            v42 = v11 + 1;
            v11 = v42;
        } while (v11 < (int32_t)(a1->f0x24_16 + (uint32_t)a1->f0x20_16));
        v7 = v8;
    continue_b31:
        v8 = v7 + 1;
        v7 = v8;
    } while (v7 < (int32_t)(a1->f0x26_16 + (uint32_t)a1->f0x22_16));
    return v6;
}
