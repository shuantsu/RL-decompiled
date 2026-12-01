/* sub_140b8e4c0 @ 0x140b8e4c0
 * 568 bytes, 22 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140b8e4c0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b8e4c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* struct s_140b8e4c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8e4c0_0) == 64, "");

struct s_140b8e4c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140b8e4c0_33 * */
    uint8_t _pad_0x20[80];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8e4c0_32) == 120, "");

struct s_140b8e4c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint32_t f0x280_32;
    uint32_t f0x284_32;
    uint32_t f0x288_32;
    uint32_t f0x28c_32;
    uint32_t f0x290_32;
    uint32_t f0x294_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8e4c0_33) == 664, "");

struct s_140b8e4c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint64_t f0x278_64; /* pointer */
    uint8_t _pad_0x280[176];
    uint32_t f0x330_32;
    uint32_t f0x334_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8e4c0_34) == 824, "");

// 0x140b8e4c0 sub_140b8e4c0 (568 bytes)
// likely: the result (heuristic)
int32_t sub_140b8e4c0(struct s_140b8e4c0_0 *a1)
{
    struct s_140b8e4c0_32 *v1;
    struct s_140b8e4c0_33 *v2;
    int32_t v3, v4, v5, v6, v10, v13, v14, v15, v28, v29;
    uint64_t v7, v8, v16;
    struct s_140b8e4c0_34 *v9;
    uint32_t v11, v17, v18, v20, v22, v23, v27;
    void *v12, *v19;
    uint8_t v21, v25, v26;
    bool v24;

    v1 = (struct s_140b8e4c0_32 *)a1->f0x38_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140b8e4c0_33 *)v1->f0x18_64;
    v3 = v2->f0x288_32;
    v4 = v2->f0x28c_32;
    v5 = (int32_t)v2->f0x290_32 / v3;
    v6 = (int32_t)v2->f0x294_32 / v4;
    if (v4 < 1) {
        return 0;
    }
    v7 = 0;
    v8 = 0;
    do {
        if (v3 < 1) goto continue_b17;
        v9 = *(ptr_u *)a1->f0x30_64;
        v10 = (uint32_t)v7 * v6 + v2->f0x284_32;
        v11 = v9->f0x330_32;
        v12 = (void *)v9->f0x278_64;
        v13 = v9->f0x334_32 - 1;
        v14 = v11 - 1;
        v15 = v2->f0x280_32;
        v16 = 0;
        do {
            if (v15 > -1) {
                v17 = v15 < v14 ? v15 : v14;
            } else {
                v17 = 0;
            }
            if (v10 > -1) {
                v18 = v10 < v13 ? v10 : v13;
            } else {
                v18 = 0;
            }
            if ((*(uint8_t *)(v12 + (int32_t)(v18 * v11 + v17)) & 1) != 0) goto continue_b15;
            v19 = (void *)v1->f0x70_64;
            v20 = v3 + 2;
            v21 = *(uint8_t *)(v19 + (int32_t)((uint32_t)(v7 + 1) * v20 + (uint32_t)v16) + 1);
            v22 = (uint64_t)v21 - 2;
            v23 = 0;
            v8 = (uint32_t)(v8 + ((uint64_t)(v22 * v22) << 1));
            do {
                v24 = v23 != 0;
                v25 = *(uint8_t *)(v19 + (int32_t)(((v23 != 1) + (uint32_t)v7) * v20 + (uint32_t)v16 + v24));
                v26 = *(uint8_t *)(v19 + (int32_t)((uint32_t)(v16 + ((uint32_t)(v23 == 1) + 1 + (uint32_t)v7) * v20) + ((int32_t)-(int32_t)v24 + 2)));
                v27 = v23 + 1;
                v8 = (uint32_t)v8 + ((v21 <= v25 ? (uint32_t)v21 : (uint32_t)v25) + ((v22 << 1) + (v21 <= v26 ? (uint32_t)v21 : (uint32_t)v26)));
                v23 = v27;
            } while (v23 < 2);
        continue_b15:
            v28 = (uint32_t)v16 + 1;
            v15 = v15 + v5;
            v16 = (uint32_t)v28;
        } while (v28 < v3);
        v2 = (struct s_140b8e4c0_33 *)v1->f0x18_64;
    continue_b17:
        v29 = (uint32_t)v7 + 1;
        v7 = (uint32_t)v29;
    } while (v29 < v4);
    return v8;
}
