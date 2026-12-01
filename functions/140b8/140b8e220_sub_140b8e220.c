/* sub_140b8e220 @ 0x140b8e220
 * 662 bytes, 28 blocks, 172 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * class: class_141d61338 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_140b8e220(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d61338; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_64 */

struct s_140b8e220_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140b8e220_33 * */
    uint8_t _pad_0x20[80];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8e220_32) == 120, "");

struct s_140b8e220_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint32_t f0x280_32;
    uint32_t f0x284_32;
    uint32_t f0x288_32;
    uint32_t f0x28c_32;
    uint32_t f0x290_32;
    uint32_t f0x294_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8e220_33) == 664, "");

struct s_140b8e220_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140b8e220_35 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8e220_34) == 24, "");

struct s_140b8e220_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint64_t f0x278_64; /* pointer */
    uint8_t _pad_0x280[176];
    uint32_t f0x330_32;
    uint32_t f0x334_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8e220_35) == 824, "");

// 0x140b8e220 sub_140b8e220 (662 bytes)
// likely: the result (heuristic)
int32_t sub_140b8e220(struct class_141d61338 *this)
{
    struct s_140b8e220_32 *v1;
    struct s_140b8e220_33 *v2;
    int32_t v3, v4, v5, v6, v11, v14, v15, v18, v32;
    uint64_t v7, v16;
    uint32_t v8, v12, v17, v19, v20, v22, v23, v25, v26, v27, v31;
    struct s_140b8e220_34 *v9;
    struct s_140b8e220_35 *v10;
    void *v13, *v21;
    uint8_t v24, v29, v30;
    bool v28;

    v1 = (struct s_140b8e220_32 *)this->f0x38_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140b8e220_33 *)v1->f0x18_64;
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
        if (v3 < 1) {
            v7 = (uint32_t)v7 + 1;
        } else {
            v9 = (struct s_140b8e220_34 *)this->f0x30_64;
            v10 = (struct s_140b8e220_35 *)v9->f0x0_64;
            v11 = (uint32_t)v7 * v6 + v2->f0x284_32;
            v12 = v10->f0x330_32;
            v13 = (void *)v10->f0x278_64;
            v14 = v12 - 1;
            v15 = v2->f0x280_32;
            v16 = 0;
            do {
                if (v15 > -1) {
                    v17 = v15 < v14 ? v15 : v14;
                } else {
                    v17 = 0;
                }
                if (v11 > -1) {
                    v18 = v10->f0x334_32 - 1;
                    v19 = v11 < v18 ? v11 : v18;
                } else {
                    v19 = 0;
                }
                if ((*(uint8_t *)(v13 + (int32_t)(v19 * v12 + v17)) & 1) != 0 || v15 < (int32_t)v9->f0x8_32 || v15 >= (int32_t)v9->f0x10_32 || v11 < (int32_t)v9->f0xc_32 || v11 >= (int32_t)v9->f0x14_32) {
                    v20 = v7 + 1;
                } else {
                    v21 = (void *)v1->f0x70_64;
                    v22 = v3 + 2;
                    v23 = v7 + 1;
                    v24 = *(uint8_t *)(v21 + (int32_t)(v22 * v23 + (uint32_t)v16) + 1);
                    v25 = (uint64_t)v24 - 2;
                    v26 = 0;
                    v27 = v8 + ((uint64_t)(v25 * v25) << 1);
                    do {
                        v28 = v26 != 0;
                        v29 = *(uint8_t *)(v21 + (int32_t)(((v26 != 1) + (uint32_t)v7) * v22 + (uint32_t)v16 + v28));
                        v30 = *(uint8_t *)(v21 + (int32_t)((uint32_t)(v16 + ((uint32_t)(v26 == 1) + 1 + (uint32_t)v7) * v22) + ((int32_t)-(int32_t)v28 + 2)));
                        v31 = v26 + 1;
                        v8 = v27 + ((v24 <= v29 ? (uint32_t)v24 : (uint32_t)v29) + ((v24 <= v30 ? (uint32_t)v24 : (uint32_t)v30) + (v25 << 1)));
                        v26 = v31;
                        v27 = v8;
                    } while (v26 < 2);
                    v20 = v23;
                }
                v32 = (uint32_t)v16 + 1;
                v15 = v15 + v5;
                v10 = (struct s_140b8e220_35 *)v9->f0x0_64;
                v16 = (uint32_t)v32;
            } while (v32 < v3);
            v7 = v20;
            v2 = (struct s_140b8e220_33 *)v1->f0x18_64;
        }
    } while ((int32_t)v7 < v4);
    return v8;
}
