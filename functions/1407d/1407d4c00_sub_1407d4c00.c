/* sub_1407d4c00 @ 0x1407d4c00
 * 1827 bytes, 64 blocks, 429 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cdd50
 * calls:
 *   0x1407d4c6d sub_14038f5c0
 *   0x1407d4cd6 sub_1407c2f90
 *   0x1407d4d16 sub_1402d7bd0
 *   0x1407d4d35 sub_140324c10
 *   0x1407d4d49 sub_14079d750
 *   0x1407d4d61 sub_14079d750
 *   0x1407d4d7c sub_1407a2e40
 *   0x1407d4d91 sub_140324820
 *   0x1407d4da7 sub_140324820
 *   0x1407d4dd9 sub_1417096b8
 *   0x1407d4e01 (indirect)
 *   0x1407d4e6c sub_1407b4210
 *   0x1407d4eb3 sub_14079f8f0
 *   0x1407d4ec0 sub_1417096b8
 *   0x1407d4edb sub_14038f5c0
 *   0x1407d4f2b (indirect)
 *   0x1407d4f4a sub_14038f5c0
 *   0x1407d4f93 (indirect)
 *   0x1407d4fcc sub_1405b79a0
 *   0x1407d4fd8 sub_1405bb570
 *   0x1407d501b (indirect)
 *   0x1407d507c sub_1402d7bd0
 *   0x1407d50a0 sub_140324c10
 *   0x1407d52a4 sub_1407eac80
 *   0x1407d52c5 sub_1407a6800
 * structure: 34 ifs, 0 switches, 5 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7d70 g_1424f7d70 read|write 8
 * interface:
 *   signature: void sub_1407d4c00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r13, xmm0, xmm1, xmm2, xmm3, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407d4c00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d4c00_1) == 12, "");

struct s_1407d4c00_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint64_t f0x40_64; /* struct s_1407d4c00_37 * */
            uint8_t _pad_0x48[24];
            uint64_t f0x60_64; /* pointer */
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint8_t _pad_0x70[80];
            uint64_t f0xc0_64; /* pointer */
            uint64_t f0xc8_64; /* struct s_1407d4c00_33 * */
            uint64_t f0xd0_64; /* struct s_1407d4c00_33 * */
            uint16_t f0xd8_16;
            uint8_t _pad_0xda[38];
            uint64_t f0x100_64; /* pointer */
            uint64_t f0x108_64; /* struct s_1407d4c00_36 * */
            uint64_t f0x110_64; /* struct s_1407d4c00_36 * */
            uint32_t f0x118_32;
            uint8_t _pad_0x11c[420];
            uint64_t f0x2c0_64; /* struct s_1407d4c00_37 * */
            uint8_t _pad_0x2c8[24];
            uint64_t f0x2e0_64; /* struct s_1407eac80_0 * */
            uint64_t f0x2e8_64; /* struct s_1407d4c00_32 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[216];
            uint32_t f0xd8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d4c00_0) == 752, "");

struct s_1407d4c00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d4c00_32) == 76, "");

struct s_1407d4c00_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407d4c00_35 * */
    uint64_t f0x8_64; /* struct s_1407d4c00_33 * */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d4c00_33) == 24, "");

struct s_1407d4c00_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d4c00_34) == 12, "");

struct s_1407d4c00_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1407d4c00_0 * */
            uint16_t f0x8_16;
            uint8_t _pad_0xa[6];
            uint64_t f0x10_64; /* pointer */
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[24];
            union { uint32_t f0x34_32; float f0x34_f32; };
            union { uint32_t f0x38_32; float f0x38_f32; };
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            uint8_t _pad_0x40[12];
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            union { uint32_t f0x58_32; float f0x58_f32; };
            union { uint32_t f0x5c_32; float f0x5c_f32; };
            union { uint32_t f0x60_32; float f0x60_f32; };
            union { uint32_t f0x64_32; float f0x64_f32; };
            union { uint32_t f0x68_32; float f0x68_f32; };
            union { uint32_t f0x6c_32; float f0x6c_f32; };
            uint8_t f0x70_8;
            uint8_t _pad_0x71[7];
            uint64_t f0x78_64;
            uint8_t _pad_0x80[8];
            uint64_t f0x88_64;
            uint8_t _pad_0x90[16];
            union { uint32_t f0xa0_32; float f0xa0_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[76];
            uint64_t f0x4c_64;
            uint8_t _pad1_0x54[4];
            uint64_t f0x58_64;
            uint8_t _pad1_0x60[4];
            uint64_t f0x64_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d4c00_35) == 164, "");

struct s_1407d4c00_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407d4c00_35 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1407d4c00_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d4c00_36) == 24, "");

struct s_1407d4c00_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1407d4c00_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d4c00_37) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1407d4c00_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407d4c00_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d4c00_38) == 136, "");

struct s_1407eac80_0; /* likely: accessed elsewhere (types.h) */

// 0x1407d4c00 sub_1407d4c00 (1827 bytes)
// likely: that there is no result (heuristic)
void sub_1407d4c00(struct s_1407d4c00_0 *a1, struct s_1407d4c00_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    struct s_1407d4c00_32 *v1, *v11;
    void *v2, *v5, *v26, *v36, *v39, *v42, *v46, *v48;
    int32_t v3, v6, v7, v8, v9, v14, v17, v28, v34, v37, v38, v40, v54, v55;
    uint64_t v4, v10, v12, v13, v24, v33, v35, v41, v43, v50;
    struct s_1407d4c00_33 *v15, *v21, *v22;
    struct s_1407d4c00_34 *v16;
    float v18, v30, v31, v32, v44, v45, v47, v49, v51, v52, v53, v56;
    int64_t v19;
    struct s_1407d4c00_35 *v20;
    struct s_1407d4c00_36 *v23;
    struct s_1407d4c00_37 *v25;
    struct s_1407d4c00_38 *v27;
    uint32_t v29;
    struct s_1407eac80_0 *v57;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint64_t local_148;
    uint8_t local_138[16];
    uint64_t local_128;
    uint32_t local_120;
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint16_t local_d0;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    if (a1->f0x2e8_64 == 0) {
        v1 = (struct s_1407d4c00_32 *)sub_14038f5c0(80) /* likely */;
        *(ptr_u *)shadow_0 = v1;
        if (v1 != NULL) {
            *(uint128_u *)v1 = 0;
            v2 = (void *)v1 + 16;
            *(uint128_u *)v2 = 0;
            *(uint128_u *)&v1->f0x20_64 = 0;
            *(uint128_u *)&v1->f0x30_64 = 0;
            *(uint128_u *)&v1->f0x40_64 = 0;
            *(ptr_u *)shadow_0 = v1;
            v1->f0x0_64 = 0;
            v1->f0x8_64 = 0;
            *(ptr_u *)shadow_0 = v2;
            v1->f0x20_64 = 0;
            v1->f0x28_64 = 0;
            v1->f0x30_64 = 0;
            v1->f0x40_64 = 0;
            v1->f0x48_32 = 0;
        }
        a1->f0x2e8_64 = (uint64_t)v1;
    }
    sub_1407c2f90((void *)a1 + 96, 0);
    if ((int32_t)a2->f0x8_32 >= 1) {
        v3 = 0;
        do {
            v4 = (int64_t)v3 * 56;
            v5 = (void *)(a2->f0x0_64 + v4);
            v6 = a1->f0x68_32;
            v7 = v6 + 1;
            a1->f0x68_32 = v7;
            v8 = a1->f0x6c_32;
            if (v7 > v8) {
                v9 = (uint32_t)sub_1402d7bd0((uint32_t)v7, (uint32_t)v8, 56);
                a1->f0x6c_32 = v9;
                v10 = a1->f0x60_64;
                if (v10 != 0 || v9 >= 1) {
                    a1->f0x60_64 = sub_140324c10(v10, (uint32_t)(v9 * 56), 8) /* likely */;
                }
            }
            sub_14079d750((int64_t)v6 * 56 + a1->f0x60_64, v5);
            v11 = (struct s_1407d4c00_32 *)a1->f0x2e8_64;
            sub_14079d750(local_108, a1->f0x60_64 + v4);
            local_d0 = v3;
            sub_1407a2e40(v11, shadow_0, local_108, 0);
            local_e0 = 0;
            v12 = local_e8;
            if (v12 != 0) {
                sub_140324820(v12) /* likely */;
                local_e8 = 0;
            }
            local_f0 = 0;
            v13 = local_f8;
            if (v13 != 0) {
                sub_140324820(v13) /* likely */;
            }
            v14 = v3 + 1;
            v3 = v14;
        } while (v3 < (int32_t)a2->f0x8_32);
    }
    v15 = (struct s_1407d4c00_33 *)a1->f0xc8_64;
    while (v15 != NULL) {
        v15 = (struct s_1407d4c00_33 *)v15->f0x8_64;
        sub_14038f780();
        a1->f0xc8_64 = (uint64_t)v15;
    }
    a1->f0xd0_64 = 0;
    a1->f0xc8_64 = 0;
    VCALL(&a1->f0xc0_64, 1)((void *)a1 + 192, 0) /* likely */;
    v16 = (struct s_1407d4c00_34 *)shadow_2;
    v17 = v16->f0x8_32 - 1;
    local_148 = v17;
    if (v17 < 0) {
        return;
    }
    v18 = as_f32(a5);
    v19 = v17;
    do {
        v20 = *(ptr_u *)(v16->f0x0_64 + (v19 << 3));
        v20->f0x0_64 = (uint64_t)a1;
        sub_1407b4210(&local_128, (void *)v20 + 16, a1, 1);
        v20->f0x4c_64 = local_128;
        v20->f0x54_32 = local_120;
        if (0.0001f > as_f32((uint32_t)((uint128_t)v20->f0x4c_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            if (0.0001f > as_f32((uint32_t)((uint128_t)v20->f0x50_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                if (0.0001f > as_f32((uint32_t)((uint128_t)v20->f0x54_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                    sub_14079f8f0(v20);
                    sub_14038f780();
                    goto continue_b62;
                }
            }
        }
        v20->f0x8_16 = a1->f0xd8_16;
        v21 = (struct s_1407d4c00_33 *)sub_14038f5c0(24) /* likely */;
        *(ptr_u *)shadow_0 = v21;
        if (v21 != NULL) {
            v21->f0x0_64 = (uint64_t)v20;
            v21->f0x8_64 = 0;
            v21->f0x10_64 = 0;
            v22 = (struct s_1407d4c00_33 *)a1->f0xd0_64;
            if (v22 == NULL) {
                a1->f0xc8_64 = (uint64_t)v21;
            } else {
                v22->f0x8_64 = (uint64_t)v21;
                v21->f0x10_64 = a1->f0xd0_64;
            }
            a1->f0xd0_64 = (uint64_t)v21;
            VCALL(&a1->f0xc0_64, 1)((void *)a1 + 192, a1->f0xd8_32 + 1) /* likely */;
        }
        if (*(uint8_t *)(v19 + *(uint64_u *)shadow_3) != 0) {
            v23 = (struct s_1407d4c00_36 *)sub_14038f5c0(24) /* likely */;
            *(ptr_u *)shadow_0 = v23;
            if (v23 != NULL) {
                v23->f0x0_64 = (uint64_t)v20;
                v23->f0x8_64 = 0;
                v23->f0x10_64 = 0;
                v24 = a1->f0x108_64;
                if (v24 == 0) {
                    a1->f0x110_64 = (uint64_t)v23;
                } else {
                    v23->f0x8_64 = v24;
                    *(ptr_u *)(a1->f0x108_64 + 16) = v23;
                }
                a1->f0x108_64 = (uint64_t)v23;
                VCALL(&a1->f0x100_64, 1)((void *)a1 + 256, a1->f0x118_32 + 1) /* likely */;
            }
            v20->f0x88_64 = a1->f0x108_64;
        }
        v25 = (struct s_1407d4c00_37 *)a1->f0x2c0_64;
        if (v25 == NULL) {
            v25 = (struct s_1407d4c00_37 *)a1->f0x40_64;
            if (v25 != NULL) {
                v26 = *(ptr_u *)&g_1424f7d70;
                if (v26 == NULL) {
                    *(uint64_u *)&g_1424f7d70 = sub_1405b79a0(u"Engine");
                    sub_1405bb570();
                    v26 = *(ptr_u *)&g_1424f7d70;
                    if (v26 == NULL) goto L_b45;
                }
                v27 = (struct s_1407d4c00_38 *)v25->f0x50_64;
                while (v27 != NULL) {
                    if (v27 == v26) goto L_b45;
                    v27 = (struct s_1407d4c00_38 *)v27->f0x80_64;
                }
            }
            v25 = NULL;
        L_b45:
            a1->f0x2c0_64 = (uint64_t)v25;
        }
        VCALL(v25, 232)(v25, &local_158, v20) /* likely */;
        *(uint32_u *)shadow_0 = 0;
        v28 = v20->f0x18_32;
        if (v28 < 1) {
            v29 = v28;
            v30 = 0.0f;
            v31 = 0.0f;
            v32 = 0.0f;
        } else {
            shadow_1 = 0;
            v33 = 0;
            v30 = 0.0f;
            v31 = 0.0f;
            v32 = 0.0f;
            v34 = 0;
            do {
                v35 = (uint64_t)*(uint16_u *)(v33 + v20->f0x10_64) * 56 + a1->f0x60_64;
                v36 = (void *)(v35 + 24);
                v37 = *(uint32_u *)v36;
                v38 = v37 + 1;
                *(uint32_u *)v36 = v38;
                v39 = (void *)(v35 + 28);
                v40 = *(uint32_u *)v39;
                if (v38 > v40) {
                    v41 = sub_1402d7bd0((uint32_t)v38, (uint32_t)v40, 8);
                    *(uint32_u *)v39 = v41;
                    v42 = (void *)(v35 + 16);
                    v43 = *(uint64_u *)v42;
                    if (v43 != 0 || (int32_t)v41 >= 1) {
                        *(uint64_u *)v42 = sub_140324c10(v43, (uint32_t)(v41 << 3), 8) /* likely */;
                    }
                    v34 = *(uint32_u *)shadow_0;
                    v33 = shadow_1;
                }
                *(ptr_u *)(*(uint64_u *)(v35 + 16) + ((int64_t)v37 << 3)) = v20;
                v44 = v20->f0xa0_f32;
                v45 = v44 * as_f32(local_158) + *(float_u *)v35;
                v46 = (void *)(v35 + 4);
                v47 = v44 * as_f32(local_154) + *(float_u *)v46;
                v48 = (void *)(v35 + 8);
                v49 = v44 * as_f32(local_150) + *(float_u *)v48;
                if (v20->f0x70_8 == 0) {
                    v50 = ((uint64_t)as_u32(v47) << 32) | as_u32(v45);
                    v20->f0x64_64 = v50;
                    v20->f0x6c_f32 = v49;
                    v20->f0x58_64 = v50;
                    v20->f0x60_f32 = v49;
                    v20->f0x70_8 = 1;
                } else {
                    v20->f0x58_f32 = f32_min_x86(v20->f0x58_f32, v45);
                    v20->f0x5c_f32 = f32_min_x86(v20->f0x5c_f32, v47);
                    v20->f0x60_f32 = f32_min_x86(v20->f0x60_f32, v49);
                    v20->f0x64_f32 = f32_max_x86(v20->f0x64_f32, v45);
                    v20->f0x68_f32 = f32_max_x86(v20->f0x68_f32, v47);
                    v20->f0x6c_f32 = f32_max_x86(v20->f0x6c_f32, v49);
                }
                v51 = *(float_u *)v35 - as_f32(local_158) * v18;
                *(float_u *)local_138 = v51;
                v52 = *(float_u *)v46 - as_f32(local_154) * v18;
                *(float_u *)&local_138[4] = v52;
                v53 = *(float_u *)v48 - as_f32(local_150) * v18;
                *(float_u *)&local_138[8] = v53;
                v20->f0x58_f32 = f32_min_x86(v20->f0x58_f32, v51);
                v20->f0x5c_f32 = f32_min_x86(v20->f0x5c_f32, v52);
                v20->f0x60_f32 = f32_min_x86(v20->f0x60_f32, v53);
                v20->f0x64_f32 = f32_max_x86(v20->f0x64_f32, v51);
                v20->f0x68_f32 = f32_max_x86(v20->f0x68_f32, v52);
                v20->f0x6c_f32 = f32_max_x86(v20->f0x6c_f32, v53);
                v30 = v30 + *(float_u *)v35;
                v31 = v31 + *(float_u *)v46;
                v32 = v32 + *(float_u *)v48;
                v54 = v34 + 1;
                *(uint32_u *)shadow_0 = v54;
                v33 = v33 + 2;
                shadow_1 = v33;
                v55 = v20->f0x18_32;
                v34 = v54;
            } while (v34 < v55);
            v29 = v55;
            v19 = local_148;
        }
        v56 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)v29));
        v20->f0x34_f32 = v56 * v30;
        v20->f0x38_f32 = v56 * v31;
        v20->f0x3c_f32 = v56 * v32;
        if (v20->f0x78_64 != 0) {
            v57 = (struct s_1407eac80_0 *)a1->f0x2e0_64;
            if (v57 != NULL) {
                *(uint128_u *)local_138 = *(uint128_u *)&v20->f0x78_64;
                sub_1407eac80(v57, local_138);
                *(uint64_u *)local_118 = 0;
                *(uint32_u *)&local_118[8] = 0xffffffff;
                *(uint128_u *)&v20->f0x78_64 = *(uint128_u *)local_118;
            }
        }
        sub_1407a6800(a1, v20);
    continue_b62:
        v19 = v19 - 1;
        local_148 = v19;
        v16 = (struct s_1407d4c00_34 *)shadow_2;
    } while (v19 > -1);
    return;
}
