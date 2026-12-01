/* sub_14079fea0 @ 0x14079fea0
 * 597 bytes, 26 blocks, 182 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14079fed1 sub_1404981d0
 *   0x14079fee3 sub_1407b7fb0
 *   0x1407a002b sub_1404c9180
 *   0x1407a005c sub_1407b7fb0
 *   0x1407a00c3 sub_1402d86e0
 * structure: 13 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14079fea0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_14079fea0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[8];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079fea0_1) == 56, "");

struct s_14079fea0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079fea0_0) == 76, "");

struct s_14079fea0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079fea0_32) == 28, "");

struct s_14079fea0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[6];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079fea0_33) == 16, "");

// 0x14079fea0 sub_14079fea0 (597 bytes)
// likely: the result (heuristic)
struct s_14079fea0_0 *sub_14079fea0(struct s_14079fea0_0 *a1, struct s_14079fea0_1 *a2)
{
    uint32_t v1, v10, v11, v12, v13, v16, v18, v21, v22, v23, v25, v33;
    int32_t v2, v3, v4, v6, v7, v8, v17, v19, v20, v24, v28;
    uint64_t v5, v14, v15, v32, v34, v35;
    void *v9, *v29;
    uint128_t v26, v27;
    struct s_14079fea0_33 *v30;
    uint16_t v31;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[8];
    uint8_t local_40[16];
    uint8_t local_30[16];
    uint64_t local_20;

    if ((void *)a1 == a2) {
        return a1;
    }
    v1 = a2->f0x8_32 - a2->f0x34_32;
    sub_1404981d0(a1, v1);
    if ((uint32_t)sub_1407b7fb0(a1, v1, 1) == 0) {
        v2 = a1->f0x48_32;
        if (v2 != 0) {
            if (v2 >= 1) {
                v3 = v2;
                v4 = 0;
                do {
                    v5 = a1->f0x40_64;
                    v6 = v4 + 1;
                    *(uint32_u *)(((v5 == 0 ? (uint64_t)a1 + 56 : 0) | v5) + ((((int64_t)v3 - 1) & v4) << 2)) = 0xffffffff;
                    v7 = a1->f0x48_32;
                    v3 = v7;
                    v4 = v6;
                } while (v4 < v3);
            }
        }
    }
    v8 = a2->f0x28_32;
    v9 = (void *)a2 + 16;
    if (v8 == 0) {
        v10 = 0;
        v11 = 0;
        v12 = 1;
        v13 = 0;
    } else {
        v14 = a2->f0x20_64;
        v15 = (v14 == 0 ? (uint64_t)v9 : 0) | v14;
        v16 = *(uint32_u *)v15;
        v17 = (v8 - 1) / 32;
        if (v16 != 0) {
            v18 = v16;
            v13 = 0;
            v11 = 0;
        } else {
            v19 = 0;
            v13 = 0;
            do {
                v13 = v13 + 32;
                v20 = v19 + 1;
                if (v20 > v17) {
                    v10 = v8;
                    v11 = v20;
                    v12 = 1;
                    goto L_b15;
                }
                v21 = *(uint32_u *)(v15 + ((int64_t)v19 << 2) + 4);
                v19 = v20;
            } while (v21 == 0);
            v18 = v21;
            v11 = v20;
        }
        v22 = -v18 & v18;
        if (v22 != 0) {
            v23 = 31 - (uint32_t)(v22 == 0 ? (uint64_t)(uint32_t)v17 : (uint64_t)(31 - clz32(v22)));
        } else {
            v23 = 32;
        }
        v24 = v13 - v23 + 31;
        v10 = v24 > v8 ? v8 : v24;
        v12 = v22;
    }
L_b15:
    *(ptr_u *)local_58 = v9;
    *(uint32_u *)&local_58[12] = v10;
    v25 = *(uint32_u *)&local_58[12];
    *(ptr_u *)local_68 = a2;
    *(uint32_u *)&local_68[8] = v11;
    *(uint32_u *)&local_68[12] = v12;
    v26 = *(uint128_u *)local_68;
    *(uint32_u *)&local_58[8] = 0xffffffff;
    v27 = *(uint128_u *)local_58;
    *(uint32_u *)local_48 = v13;
    *(uint128_u *)local_40 = v26;
    *(uint32_u *)&local_48[4] = v25;
    local_20 = *(uint64_u *)local_48;
    *(uint128_u *)local_30 = v27;
    for (;;) {
        v28 = (uint32_t)(*(uint64_u *)&local_30[8] >> 32);
        if (v28 < 0 || v28 >= *(int32_u *)(*(uint64_u *)local_30 + 24)) break;
        v29 = *(ptr_u *)*(uint64_u *)local_40;
        sub_1404c9180(a1, local_68);
        v30 = *(ptr_u *)&local_68[8];
        if (v30 != NULL) {
            v30->f0x0_64 = *(uint64_u *)(v29 + ((int64_t)v28 << 4));
            v30->f0x8_32 = 0xffffffff;
        }
        v31 = v30->f0x0_16;
        if ((uint32_t)sub_1407b7fb0(a1, a1->f0x8_32 - a1->f0x34_32, 0) == 0) {
            v32 = (uint64_t)a1 + 56;
            v33 = (a1->f0x48_32 - 1) & v31;
            v30->f0xc_32 = v33;
            v34 = a1->f0x40_64;
            v30->f0x8_32 = *(uint32_u *)(((v34 == 0 ? v32 : 0) | v34) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & (uint64_t)v33) << 2));
            v35 = a1->f0x40_64;
            *(uint32_u *)(((v35 == 0 ? v32 : 0) | v35) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & (uint64_t)v33) << 2)) = *(uint32_u *)local_68;
        }
        *(uint32_u *)&local_30[8] = *(uint32_u *)&local_30[8] & ~*(uint32_u *)&local_40[12];
        sub_1402d86e0(&local_40[8]);
    }
    return a1;
}
