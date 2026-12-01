/* sub_14051fbe0 @ 0x14051fbe0
 * 2851 bytes, 69 blocks, 596 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14051fc1a sub_1407d48c0
 *   0x14051fc37 sub_1407d48c0
 *   0x14051fc5c sub_1407d48c0
 *   0x14051fc6c sub_140a08990
 *   0x14051fc9d sub_140390380
 *   0x14051fce7 sub_1402d2e70
 *   0x14051fd02 (indirect)
 *   0x14051fdfd sub_14051a750
 *   0x14051fe2d sub_14051a750
 *   0x14051fe60 sub_140a194c0
 *   0x14051fe6a sub_140a0a320
 *   0x14051fe73 sub_140a08990
 *   0x14051fea8 sub_140390380
 *   0x14051feef sub_1402d2e70
 *   0x14051ff0a (indirect)
 *   0x14052004d sub_1407d2e60
 *   0x140520061 sub_1407d2e60
 *   0x14052007b sub_1407d0620
 *   0x14052008b sub_1407d3150
 *   0x140520098 sub_1407d3190
 *   0x1405200a7 sub_1407d2e60
 *   0x1405200f8 sub_1407d3350
 *   0x14052010f sub_14041d440
 *   0x14052011f sub_140520710
 *   0x14052016c sub_140a194c0
 *   0x140520176 sub_140a0a320
 *   0x14052017f sub_140a08990
 *   0x1405201b4 sub_140390380
 *   0x1405201fb sub_1402d2e70
 *   0x140520216 (indirect)
 *   0x14052033f sub_1407d2e60
 *   0x140520353 sub_1407d2e60
 *   0x14052036b sub_1407d0620
 *   0x1405203ae sub_1407d2e60
 *   0x140520402 sub_1407d3350
 *   0x140520419 sub_14041d440
 *   0x140520429 sub_140520710
 *   0x14052046e sub_140a194c0
 *   0x14052047d sub_140a08990
 *   0x140520486 sub_1407d48c0
 *   0x14052048e sub_1403ae8f0
 *   0x1405204c9 sub_140390380
 *   0x14052050c sub_1402d2e70
 *   0x140520527 (indirect)
 *   0x140520537 class_141b98500::class_141b98500
 *   0x140520559 sub_140390380
 *   0x140520596 sub_1402d2e70
 *   0x1405205b1 (indirect)
 *   0x1405205c1 class_141b98500::class_141b98500
 *   0x140520604 sub_1407d32d0
 *   0x140520684 sub_14041d440
 *   0x140520694 sub_140520710
 *   0x1405206cf sub_140a194c0
 *   0x1405206d9 sub_140a0a320
 * structure: 36 ifs, 0 switches, 7 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x141b98500 g_141b98500 stored
 *   0x1422b4bf0 g_1422b4bf0 arg
 *   0x1424f6920 g_1424f6920 arg
 *   0x1424f6930 g_1424f6930 read|write 8
 *   0x1424f6938 g_1424f6938 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_14051fbe0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_14051fbe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_14051fbe0_35 * */
    uint8_t _pad_0xd0[32];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[452];
    uint64_t f0x2c0_64; /* struct s_14051fbe0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051fbe0_0) == 712, "");

struct s_14051fbe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[928];
    uint64_t f0x3a0_64; /* pointer */
    uint64_t f0x3a8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051fbe0_32) == 944, "");

struct s_14051fbe0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_140521460_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051fbe0_33) == 928, "");

struct s_140521460_0; /* likely: accessed elsewhere (types.h) */

struct class_141b98500; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_32, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_32, … (30 in all) */

struct s_14051fbe0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[560];
    uint64_t f0x230_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051fbe0_34) == 568, "");

struct s_14051fbe0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14051a750_0 * */
    uint64_t f0x8_64; /* struct s_14051fbe0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051fbe0_35) == 16, "");

struct s_14051a750_0; /* likely: accessed elsewhere (types.h) */

struct s_14051fbe0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[560];
    uint64_t f0x230_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051fbe0_36) == 568, "");

struct s_1407d3150_0; /* likely: accessed elsewhere (types.h) */

struct s_14041d440_1; /* likely: accessed elsewhere (types.h) */

struct s_14051fbe0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[560];
    uint64_t f0x230_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051fbe0_37) == 568, "");

struct s_14051fbe0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[24];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051fbe0_38) == 208, "");

struct s_1403ae8f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14051fbe0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[560];
    uint64_t f0x230_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051fbe0_39) == 568, "");

struct s_14051fbe0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[560];
    uint64_t f0x230_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051fbe0_40) == 568, "");

// 0x14051fbe0 sub_14051fbe0 (2851 bytes)
// likely: that there is no result (heuristic)
void sub_14051fbe0(struct s_14051fbe0_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v3, v17, v24, v26, v37, v38;
    struct class_141b98500 *v2;
    struct class_141b98500 *v4;
    void *v5, *v6, *v8, *v15, *v16, *v22, *v23, *v28, *v35, *v36, *v40;
    int32_t v7, v12, v18, v19, v27, v32, v33, v39, v43, v45;
    float v9, v10, v11;
    struct s_140521460_0 *v13;
    struct class_141b98500 *v14;
    struct s_14051fbe0_35 *v20;
    struct class_141b98500 *v21;
    uint8_t v25;
    uint32_t v29, v41;
    struct s_1407d3150_0 *v30;
    struct s_14041d440_1 *v31;
    struct class_141b98500 *v34;
    struct s_14051fbe0_38 *v42;
    struct s_14041d440_1 *v44;
    uint8_t local_d8;
    uint16_t local_d7;
    uint8_t local_d5;
    uint8_t local_d4;
    uint16_t local_d3;
    uint8_t local_d1;
    uint64_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint128_t local_b8;
    uint8_t local_a8[8];
    uint32_t local_a0;
    uint8_t local_98[16];
    uint128_t local_88;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[4]; // in the caller's frame: entry sp + 32

    *(uint32_u *)shadow_3 = a4;
    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    if (sub_1407d48c0(a1) == 0 || *(uint64_u *)(a1->f0x2c0_64 + 928) != (uint64_t)a1) {
        if (sub_1407d48c0(a1) == 0 || *(uint64_u *)(a1->f0x2c0_64 + 936) != (uint64_t)a1) {
            sub_140a08990(&local_b8);
            v1 = sub_1403ae8f0(sub_1407d48c0(a1));
            v2 = (struct class_141b98500 *)((*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8);
            v3 = (uint64_t)v2 + 264;
            if ((uint32_t)v1 == 0) {
                if (v3 > *(uint64_u *)&g_1424f6938) {
                    sub_140390380(&g_1424f6920, 272);
                    v2 = (struct class_141b98500 *)((*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8);
                    v3 = (uint64_t)v2 + 264;
                }
                *(uint64_u *)&g_1424f6930 = v3;
                if (v2 == NULL) {
                    v4 = NULL;
                } else {
                    local_d3 = 0x3232;
                    local_d4 = 50;
                    local_d1 = 255;
                    sub_1402d2e70(local_98, &local_d4);
                    v5 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 560);
                    v4 = (struct class_141b98500 *)class_141b98500__ctor(v2, VCALL(v5, 97)(v5, 0, 0) /* likely */, local_98);
                }
            } else {
                if (v3 > *(uint64_u *)&g_1424f6938) {
                    sub_140390380(&g_1424f6920, 272);
                    v2 = (struct class_141b98500 *)((*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8);
                    v3 = (uint64_t)v2 + 264;
                }
                *(uint64_u *)&g_1424f6930 = v3;
                if (v2 == NULL) {
                    v4 = NULL;
                } else {
                    local_d7 = 0x48ff;
                    local_d8 = 64;
                    local_d5 = 255;
                    sub_1402d2e70(&local_88, &local_d8);
                    v6 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 560);
                    v4 = (struct class_141b98500 *)class_141b98500__ctor(v2, VCALL(v6, 97)(v6, 0, 0) /* likely */, &local_88);
                }
            }
            if ((int32_t)a1->f0xf8_32 >= 1) {
                v7 = 0;
                do {
                    v8 = (void *)((int64_t)v7 * 176 + a1->f0xf0_64);
                    sub_1407d32d0(v8, &local_78, 1);
                    v9 = as_f32(local_6c);
                    local_c8 = as_u32((v9 - as_f32(local_78)) * 0.5f);
                    v10 = as_f32(local_68);
                    local_c4 = as_u32((v10 - as_f32(local_74)) * 0.5f);
                    v11 = as_f32(local_64);
                    local_c0 = as_u32((v11 - as_f32(local_70)) * 0.5f);
                    *(float_u *)local_a8 = (v9 + as_f32(local_78)) * 0.5f;
                    *(float_u *)&local_a8[4] = (v10 + as_f32(local_74)) * 0.5f;
                    local_a0 = as_u32((v11 + as_f32(local_70)) * 0.5f);
                    if ((uint32_t)sub_14041d440(a3 + 976, local_a8, &local_c8) != 0) {
                        sub_140520710(v8, &local_b8);
                    }
                    v12 = v7 + 1;
                    v7 = v12;
                } while (v7 < (int32_t)a1->f0xf8_32);
            }
            sub_140a194c0(&local_b8, shadow_1, &g_1422b4bf0, v4, (uint8_t)*(uint32_u *)shadow_3, 0, 0);
            sub_140a0a320(&local_b8);
            return;
        }
    }
    v13 = *(ptr_u *)(sub_1407d48c0(a1) + 920);
    sub_140a08990(local_98);
    v14 = (struct class_141b98500 *)((*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8);
    v15 = (void *)v14 + 264;
    if ((uint64_t)v15 > *(uint64_u *)&g_1424f6938) {
        sub_140390380(&g_1424f6920, 272);
        v14 = (struct class_141b98500 *)((*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8);
        v15 = (void *)v14 + 264;
    }
    *(ptr_u *)&g_1424f6930 = v15;
    if (v14 != NULL) {
        local_d7 = 0xff40;
        local_d8 = 64;
        local_d5 = 255;
        sub_1402d2e70(&local_b8, &local_d8);
        v16 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 560);
        v17 = VCALL(v16, 97)(v16, 0, 0) /* likely */;
        v14->f0x8_32 = 1;
        v14->f0x10_32 = 0xffffffff;
        v14->f0x18_64 = 0;
        v14->f0x20_64 = 0;
        v14->f0x28_64 = 0;
        v14->f0x30_64 = 0;
        v14->f0x38_64 = 0;
        v14->f0x40_64 = 0;
        v14->f0x48_32 = 0xffffffff;
        v14->f0x50_64 = 0;
        v14->f0x58_64 = 0;
        v14->f0x60_64 = 0;
        v14->f0x68_64 = 0;
        v14->f0x70_64 = 0;
        v14->f0x78_64 = 0;
        v14->f0x80_32 = 0xffffffff;
        v14->f0x88_64 = 0;
        v14->f0x90_64 = 0;
        v14->f0x98_64 = 0;
        v14->f0xa0_64 = 0;
        v14->f0xa8_64 = 0;
        v14->f0xb0_64 = 0;
        v14->f0xb8_32 = 0xffffffff;
        v14->f0xc0_64 = 0;
        v14->f0xc8_64 = 0;
        v14->f0xd0_64 = 0;
        v14->f0xd8_64 = 0;
        v14->f0xe0_64 = 0;
        v14->f0xe8_64 = 0;
        v14->vt = (void *)&g_141b98500;
        v14->f0xf0_64 = v17;
        *(uint128_u *)((void *)v14 + 248) = local_b8;
    }
    if ((int32_t)a1->f0xf8_32 >= 1) {
        v18 = 0;
        do {
            sub_14051a750((int64_t)v18 * 176 + a1->f0xf0_64, v13, a3, local_98);
            v19 = v18 + 1;
            v18 = v19;
        } while (v18 < (int32_t)a1->f0xf8_32);
    }
    v20 = (struct s_14051fbe0_35 *)a1->f0xc8_64;
    while (v20 != NULL) {
        sub_14051a750(v20->f0x0_64, v13, a3, local_98);
        v20 = (struct s_14051fbe0_35 *)v20->f0x8_64;
    }
    sub_140a194c0(local_98, shadow_1, &g_1422b4bf0, v14, (uint8_t)a4, 0, 0);
    sub_140a0a320(local_98);
    sub_140a08990(&local_b8);
    v21 = (struct class_141b98500 *)((*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8);
    local_d0 = (uint64_t)v21;
    v22 = (void *)v21 + 264;
    if ((uint64_t)v22 > *(uint64_u *)&g_1424f6938) {
        sub_140390380(&g_1424f6920, 272);
        v21 = (struct class_141b98500 *)((*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8);
        local_d0 = (uint64_t)v21;
        v22 = (void *)v21 + 264;
    }
    *(ptr_u *)&g_1424f6930 = v22;
    if (v21 == NULL) {
        local_d0 = 0;
        v21 = NULL;
    } else {
        local_d7 = 0xffff;
        local_d8 = 255;
        local_d5 = 255;
        sub_1402d2e70(&local_88, &local_d8);
        v23 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 560);
        v24 = VCALL(v23, 97)(v23, 0, 0) /* likely */;
        v21->f0x8_32 = 1;
        v21->f0x10_32 = 0xffffffff;
        v21->f0x18_64 = 0;
        v21->f0x20_64 = 0;
        v21->f0x28_64 = 0;
        v21->f0x30_64 = 0;
        v21->f0x38_64 = 0;
        v21->f0x40_64 = 0;
        v21->f0x48_32 = 0xffffffff;
        v21->f0x50_64 = 0;
        v21->f0x58_64 = 0;
        v21->f0x60_64 = 0;
        v21->f0x68_64 = 0;
        v21->f0x70_64 = 0;
        v21->f0x78_64 = 0;
        v21->f0x80_32 = 0xffffffff;
        v21->f0x88_64 = 0;
        v21->f0x90_64 = 0;
        v21->f0x98_64 = 0;
        v21->f0xa0_64 = 0;
        v21->f0xa8_64 = 0;
        v21->f0xb0_64 = 0;
        v21->f0xb8_32 = 0xffffffff;
        v21->f0xc0_64 = 0;
        v21->f0xc8_64 = 0;
        v21->f0xd0_64 = 0;
        v21->f0xd8_64 = 0;
        v21->f0xe0_64 = 0;
        v21->f0xe8_64 = 0;
        v21->vt = (void *)&g_141b98500;
        v21->f0xf0_64 = v24;
        *(uint128_u *)((void *)v21 + 248) = local_88;
    }
    if ((int32_t)a1->f0xf8_32 < 1) {
        v25 = a4;
    } else {
        *(uint64_u *)local_a8 = 0;
        v26 = 0;
        v27 = 0;
        do {
            v28 = (void *)(a1->f0xf0_64 + v26);
            if ((int32_t)sub_1407d2e60(v28) < 1) goto continue_b31;
            if ((int32_t)sub_1407d2e60(v28) < 1) goto continue_b31;
            v29 = 0;
            for (;;) {
                v30 = (struct s_1407d3150_0 *)sub_1407d0620(v28, v29, v13, 0);
                if (v30 == NULL) goto continue_b27;
                if (sub_1407d3150(v30) == 0) goto continue_b27;
                if (sub_1407d3190(v30) == 0) goto continue_b27;
                local_c8 = as_u32((*(float_u *)(v28 + 100) - *(float_u *)(v28 + 88)) * 0.5f);
                local_c4 = as_u32((*(float_u *)(v28 + 104) - *(float_u *)(v28 + 92)) * 0.5f);
                local_c0 = as_u32((*(float_u *)(v28 + 108) - *(float_u *)(v28 + 96)) * 0.5f);
                v31 = (struct s_14041d440_1 *)sub_1407d3350(v28, local_98, 1);
                if ((uint32_t)sub_14041d440(shadow_2 + 976, v31, &local_c8) == 0) goto continue_b31;
                sub_140520710(v28, &local_b8);
                goto continue_b31;
            continue_b27:
                v32 = v29 + 1;
                if (v32 < (int32_t)sub_1407d2e60(v28)) {
                    v29 = v32;
                } else {
                    break;
                }
            }
        continue_b31:
            v33 = v27 + 1;
            v26 = *(uint64_u *)local_a8 + 176;
            *(uint64_u *)local_a8 = v26;
            v27 = v33;
        } while (v27 < (int32_t)a1->f0xf8_32);
        v25 = *(uint8_t *)shadow_3;
        v21 = (struct class_141b98500 *)local_d0;
    }
    sub_140a194c0(&local_b8, shadow_1, &g_1422b4bf0, v21, v25, 0, 0);
    sub_140a0a320(&local_b8);
    sub_140a08990(&local_b8);
    v34 = (struct class_141b98500 *)((*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8);
    local_d0 = (uint64_t)v34;
    v35 = (void *)v34 + 264;
    if ((uint64_t)v35 > *(uint64_u *)&g_1424f6938) {
        sub_140390380(&g_1424f6920, 272);
        v34 = (struct class_141b98500 *)((*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8);
        local_d0 = (uint64_t)v34;
        v35 = (void *)v34 + 264;
    }
    *(ptr_u *)&g_1424f6930 = v35;
    if (v34 == NULL) {
        local_d0 = 0;
        v34 = NULL;
    } else {
        local_d7 = 0xc8ff;
        local_d8 = 0;
        local_d5 = 255;
        sub_1402d2e70(&local_88, &local_d8);
        v36 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 560);
        v37 = VCALL(v36, 97)(v36, 0, 0) /* likely */;
        v34->f0x8_32 = 1;
        v34->f0x10_32 = 0xffffffff;
        v34->f0x18_64 = 0;
        v34->f0x20_64 = 0;
        v34->f0x28_64 = 0;
        v34->f0x30_64 = 0;
        v34->f0x38_64 = 0;
        v34->f0x40_64 = 0;
        v34->f0x48_32 = 0xffffffff;
        v34->f0x50_64 = 0;
        v34->f0x58_64 = 0;
        v34->f0x60_64 = 0;
        v34->f0x68_64 = 0;
        v34->f0x70_64 = 0;
        v34->f0x78_64 = 0;
        v34->f0x80_32 = 0xffffffff;
        v34->f0x88_64 = 0;
        v34->f0x90_64 = 0;
        v34->f0x98_64 = 0;
        v34->f0xa0_64 = 0;
        v34->f0xa8_64 = 0;
        v34->f0xb0_64 = 0;
        v34->f0xb8_32 = 0xffffffff;
        v34->f0xc0_64 = 0;
        v34->f0xc8_64 = 0;
        v34->f0xd0_64 = 0;
        v34->f0xd8_64 = 0;
        v34->f0xe0_64 = 0;
        v34->f0xe8_64 = 0;
        v34->vt = (void *)&g_141b98500;
        v34->f0xf0_64 = v37;
        *(uint128_u *)((void *)v34 + 248) = local_88;
    }
    if ((int32_t)a1->f0xf8_32 >= 1) {
        v38 = 0;
        v39 = 0;
        do {
            v40 = (void *)(a1->f0xf0_64 + v38);
            if ((int32_t)sub_1407d2e60(v40) < 1) goto continue_b49;
            if ((int32_t)sub_1407d2e60(v40) < 1) goto continue_b49;
            v41 = 0;
            for (;;) {
                v42 = (struct s_14051fbe0_38 *)sub_1407d0620(v40, v41, v13, 0);
                if (v42 != NULL && (v42->f0xa4_32 | v42->f0xa0_32 | v42->f0x9c_32 | v42->f0x98_32) != 0 && (v42->f0xcc_32 | v42->f0xc8_32 | v42->f0xc4_32 | v42->f0xc0_32) != 0) break;
                v43 = v41 + 1;
                if (v43 >= (int32_t)sub_1407d2e60(v40)) goto continue_b49;
                v41 = v43;
            }
            local_c8 = as_u32((*(float_u *)(v40 + 100) - *(float_u *)(v40 + 88)) * 0.5f);
            local_c4 = as_u32((*(float_u *)(v40 + 104) - *(float_u *)(v40 + 92)) * 0.5f);
            local_c0 = as_u32((*(float_u *)(v40 + 108) - *(float_u *)(v40 + 96)) * 0.5f);
            v44 = (struct s_14041d440_1 *)sub_1407d3350(v40, local_98, 1);
            if ((uint32_t)sub_14041d440(shadow_2 + 976, v44, &local_c8) != 0) {
                sub_140520710(v40, &local_b8);
            }
        continue_b49:
            v45 = v39 + 1;
            v38 = v38 + 176;
            v39 = v45;
        } while (v39 < (int32_t)a1->f0xf8_32);
        v25 = *(uint8_t *)shadow_3;
        v34 = (struct class_141b98500 *)local_d0;
    }
    sub_140a194c0(&local_b8, shadow_1, &g_1422b4bf0, v34, v25, 0, 0);
    sub_140a0a320(&local_b8);
    return;
}
