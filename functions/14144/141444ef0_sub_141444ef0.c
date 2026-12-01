/* sub_141444ef0 @ 0x141444ef0
 * 729 bytes, 25 blocks, 180 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141444f9b sub_14143f710
 *   0x141445012 sub_1414447e0
 *   0x1414450ac sub_141363500
 *   0x1414450d2 sub_141443530
 *   0x141445113 sub_141442670
 *   0x14144514a sub_1413655e0
 *   0x14144516e (indirect)
 *   0x14144517c sub_141440620
 *   0x1414451aa sub_141443530
 * structure: 13 ifs, 0 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_141444ef0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414406e0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_141444ef0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141444ef0_32 * */
    uint8_t _pad_0x20[16];
    uint16_t f0x30_16;
    uint16_t f0x32_16;
    uint16_t f0x34_16;
    uint16_t f0x36_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141444ef0_1) == 56, "");

struct s_141444ef0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[88];
            uint64_t f0x58_64; /* pointer */
            uint8_t _pad_0x60[8];
            uint64_t f0x68_64;
            uint64_t f0x70_64; /* pointer */
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint8_t _pad_0x80[4448];
            uint32_t f0x11e0_32;
            uint32_t f0x11e4_32;
            uint32_t f0x11e8_32;
            uint32_t f0x11ec_32;
            uint32_t f0x11f0_32;
            uint32_t f0x11f4_32;
            uint64_t f0x11f8_64; /* pointer */
            uint8_t _pad_0x1200[8];
            uint32_t f0x1208_32;
            uint8_t _pad_0x120c[4];
            uint64_t f0x1210_64;
            uint8_t _pad_0x1218[8];
            uint64_t f0x1220_64; /* pointer */
            uint8_t _pad_0x1228[80];
            uint64_t f0x1278_64; /* struct s_141444ef0_33 * */
            uint8_t _pad_0x1280[2088];
            uint64_t f0x1aa8_64;
            uint8_t _pad_0x1ab0[64];
            uint32_t f0x1af0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4616];
            uint64_t f0x1208_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141444ef0_0) == 6900, "");

struct s_141444ef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint16_t f0x40_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141444ef0_32) == 66, "");

struct s_141444ef0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141444ef0_33) == 20, "");

struct s_141443530_1; /* likely: accessed elsewhere (types.h) */

// 0x141444ef0 sub_141444ef0 (729 bytes)
// likely: the result (heuristic)
int8_t sub_141444ef0(struct s_141444ef0_0 *a1, struct s_141444ef0_1 *a2)
{
    uint64_t v1, v5, v10, v11, v13, v15, v25, v26, v27;
    uint16_t v2, v3;
    uint32_t v4, v6, v14, v16, v17, v18, v19, v20, v23, v24, v29, v30;
    void *v7, *v8, *v9, *v21, *v22, *v28, *v31;
    struct s_141443530_1 *v12;
    uint64_t local_b8;
    uint8_t local_b0[16];
    uint8_t local_a0[8];
    uint64_t local_88;
    uint32_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32
    uint32_t shadow_3_4; // in the caller's frame: entry sp + 36

    v1 = a1->f0x1aa8_64;
    v2 = a2->f0x34_16;
    v3 = a2->f0x36_16;
    v4 = (uint32_t)*(uint16_u *)(a2->f0x18_64 + 64) & 0x7fff;
    shadow_2 = a1->f0x1af0_32;
    v5 = ((uint64_t)v4 << 7) + (uint64_t)a1;
    shadow_1 = a2->f0x30_16;
    v6 = a2->f0x32_16;
    local_b8 = v1;
    shadow_0 = v6;
    v7 = (void *)(v5 + 152);
    if (*(uint8_t *)v7 == 0) {
        v8 = (void *)a1->f0x70_64;
        v9 = (void *)a1->f0x58_64;
        v10 = a1->f0x11e0_32;
        shadow_3 = a1->f0x78_32;
        shadow_3_4 = a1->f0x7c_32;
        sub_14143f710(v7, v10, v9, v8, a1->f0x68_64, a1, v4, &shadow_3);
    }
    v11 = a1->f0x1278_64 + 16;
    *(uint32_u *)v11 = *(uint32_u *)v11 | 2;
    if (a1->f0x11e0_32 != 1) {
        v12 = (struct s_141443530_1 *)sub_141440620(v7);
        if (v12 == NULL) {
            return 0;
        }
        sub_141443530(a1, v12, v1, shadow_2, shadow_1, shadow_0, v2, v3);
    } else {
        v13 = a1->f0x11ec_32;
        v14 = v13 + v2;
        if (v14 <= a1->f0x11e4_32) {
            v15 = a1->f0x11f0_32;
            if ((uint32_t)(v15 + v3) <= a1->f0x11e8_32) {
                v16 = v14;
                goto L_b5;
            }
        }
        v17 = a1->f0x11f4_32 + a1->f0x11f0_32;
        a1->f0x11f0_32 = v17;
        if ((uint32_t)(v17 + (uint64_t)v3) <= a1->f0x11e8_32) {
            v15 = v17;
        } else {
            sub_1414447e0(a1);
            v13 = a1->f0x11ec_32;
            v18 = v13 + v2;
            if (v18 <= a1->f0x11e4_32) {
                v15 = a1->f0x11f0_32;
                if ((uint32_t)(v15 + v3) <= a1->f0x11e8_32) {
                    v16 = v18;
                    goto L_b5;
                }
            }
            v19 = a1->f0x11f4_32 + a1->f0x11f0_32;
            a1->f0x11f0_32 = v19;
            v20 = v19 + (uint64_t)v3;
            if (v20 > a1->f0x11e8_32) {
                v12 = (struct s_141443530_1 *)(uint64_t)v20;
                return 0;
            }
            v15 = v19;
        }
        a1->f0x11ec_32 = v2;
        v13 = 0;
        goto L_b14;
    L_b5:
        a1->f0x11ec_32 = v16;
        if (v3 > a1->f0x11f4_32) {
        L_b14:
            a1->f0x11f4_32 = v3;
        }
        v21 = (void *)a1->f0x11f8_64;
        local_70 = 0;
        local_60 = 0;
        local_58 = 0;
        local_50 = 0;
        local_78 = (uint64_t)&local_68;
        local_88 = 0;
        local_80 = 0x10000;
        local_68 = 0;
        sub_141363500(v21, &local_88);
        sub_141443530(a1, local_78, local_b8, shadow_2, (uint32_t)v13, (uint32_t)v15, v2, v3);
        v22 = (void *)(v5 + 276);
        *(uint32_u *)v22 = *(uint32_u *)v22 + 1;
        v23 = shadow_1;
        *(uint32_u *)&local_b0[4] = v15;
        *(uint32_u *)&local_b0[8] = v23;
        v24 = shadow_0;
        v25 = a1->f0x1208_64 >> 6;
        *(uint32_u *)local_b0 = v13;
        *(uint32_u *)&local_b0[12] = v24;
        *(uint32_u *)local_a0 = v2;
        *(uint32_u *)&local_a0[4] = v3;
        if (v25 >= a1->f0x1210_64) {
            sub_141442670((void *)a1 + 4608, v25);
        }
        v26 = *(uint64_u *)local_a0;
        v27 = *(uint64_u *)(a1->f0x1220_64 + (v25 << 3)) + (uint64_t)(a1->f0x1208_32 & 0x3f) * 28;
        *(uint128_u *)v27 = *(uint128_u *)local_b0;
        *(uint64_u *)(v27 + 16) = v26;
        *(uint32_u *)(v27 + 24) = v4;
        a1->f0x1208_64 = a1->f0x1208_64 + 1;
        sub_1413655e0(&local_88);
        v28 = (void *)local_70;
        if (v28 != NULL) {
            v29 = *(uint32_u *)v28;
            v30 = v29 - 1;
            *(uint32_u *)v28 = v30;
            if (v29 == 1) {
                v31 = *(ptr_u *)&g_14251f348;
                VCALL(v31, 12)(v31, v28) /* likely */;
                return 1;
            }
        }
    }
    return 1;
}
