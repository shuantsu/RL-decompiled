/* sub_141483030 @ 0x141483030
 * 1001 bytes, 37 blocks, 246 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141483087 (indirect)
 *   0x141483142 (indirect)
 *   0x14148317b sub_14135f680
 *   0x141483190 sub_14135f700
 *   0x1414831a2 sub_14135f700
 *   0x1414831b7 sub_141366ec0
 *   0x1414831f0 sub_14135f700
 *   0x141483202 (indirect)
 *   0x14148321d (indirect)
 *   0x141483256 sub_14135f680
 *   0x14148326b sub_14135f700
 *   0x14148327d sub_14135f700
 *   0x141483292 sub_141366ec0
 *   0x1414832c0 sub_14135f700
 *   0x1414832cf (indirect)
 *   0x141483308 sub_14135f680
 *   0x14148331d sub_14135f700
 *   0x14148332f sub_14135f700
 *   0x141483344 sub_141366ec0
 *   0x141483370 sub_14135f700
 *   0x1414833a9 sub_1414835e0
 *   0x1414833e9 __security_check_cookie
 * structure: 18 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a1b10 g_1423a1b10 stored
 *   0x1423a1e38 g_1423a1e38 stored
 * interface:
 *   signature: void sub_141483030(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141483030_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_141483030_32 * */
    uint8_t _pad_0x58[8];
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint8_t _pad_0x64[16];
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint8_t _pad_0x78[4];
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141483030_3) == 132, "");

struct s_141483030_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141483030_33 * */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141483030_0) == 36, "");

struct s_141483030_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141483030_2) == 56, "");

struct s_141483030_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
            uint8_t _pad_0x40[8];
            uint64_t f0x48_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141483030_1) == 80, "");

struct s_141483030_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141483030_32) == 32, "");

struct s_141483030_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_141366ec0_0 * */
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141483030_33) == 120, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_141366ec0_0; /* likely: accessed elsewhere (types.h) */

// 0x141483030 sub_141483030 (1001 bytes)
// likely: that there is no result (heuristic)
void sub_141483030(struct s_141483030_0 *a1, struct s_141483030_1 *a2, struct s_141483030_2 *a3, struct s_141483030_3 *a4, uint32_t a5)
{
    float v1, v4, v6, v7, v8, v9, v10, v11, v12, v13;
    void *v2, *v5, *v15, *v16, *v32;
    int64_t v3;
    uint64_t v14, v17, v22, v23, v29, v30, v37, v38, v39, v41, v43;
    struct s_14135f680_0 *v18;
    struct s_14135f700_0 *v19;
    struct s_14135f700_0 *v20;
    struct s_141483030_33 *v21, *v28, *v36;
    struct s_14135f700_0 *v24;
    struct s_14135f680_0 *v25;
    struct s_14135f700_0 *v26;
    struct s_14135f700_0 *v27;
    struct s_14135f700_0 *v31;
    struct s_14135f680_0 *v33;
    struct s_14135f700_0 *v34;
    struct s_14135f700_0 *v35;
    struct s_14135f700_0 *v40;
    uint128_t v42, v44;
    uint32_t local_d8;
    uint32_t local_d4;
    uint8_t local_d0[16];
    uint8_t local_c0[16];
    uint8_t local_b0[16];
    uint64_t local_a0;
    uint16_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;

    v1 = a4->f0x7c_f32;
    v2 = (void *)a3->f0x10_64;
    VCALL(v2, 5)(v2, &local_d8) /* likely */;
    v3 = local_d8;
    v4 = a4->f0x60_f32 / a4->f0x74_f32;
    v5 = (void *)a3->f0x10_64;
    *(uint32_u *)local_d0 = 5;
    v6 = a4->f0x80_f32;
    v7 = a3->f0x20_f32 - a3->f0x30_f32;
    v8 = a3->f0x28_f32 - a3->f0x30_f32;
    v9 = a3->f0x24_f32 - a3->f0x34_f32;
    v10 = (float)(int64_t)(uint64_t)local_d4;
    *(uint32_u *)&local_d0[4] = a2->f0x30_32;
    *(uint32_u *)&local_d0[8] = a5;
    v11 = (float)v3 * v4;
    v12 = v10 * v4;
    v13 = (a3->f0x2c_f32 - a3->f0x34_f32) * v12 + v6;
    if ((*(uint32_u *)(a4->f0x50_64 + 28) & 0x10000) == 0) {
        v14 = VCALL(v5, 4)(v5, __noarg, v6, v11) /* likely */;
        v15 = (void *)a3->f0x10_64;
        v16 = *(ptr_u *)v15;
        v17 = *(uint64_u *)(a1->f0x18_64 + 112);
        if ((uint32_t)v14 != 9) {
            v18 = (struct s_14135f680_0 *)VTCALL(v16, 21)(v15, v17) /* likely */;
            local_a0 = 11;
            local_90 = 0;
            local_98 = 3;
            local_80 = (uint64_t)&g_1423a1e38;
            local_88 = 0;
            if (v18 == NULL) {
                v19 = NULL;
                v20 = NULL;
            } else {
                sub_14135f680(v18);
                v19 = (struct s_14135f700_0 *)local_90;
                v20 = (struct s_14135f700_0 *)local_88;
            }
            if (v19 != NULL) {
                sub_14135f700(v19);
                v20 = (struct s_14135f700_0 *)local_88;
            }
            local_90 = (uint64_t)v18;
            if (v20 != NULL) {
                sub_14135f700(v20);
            }
            v21 = (struct s_141483030_33 *)a1->f0x18_64;
            local_88 = 0;
            *(uint64_u *)local_c0 = sub_141366ec0(v21->f0x68_64, &local_a0);
            v22 = (uint64_t)&local_80;
            v23 = 2;
            do {
                v22 = v22 - 8;
                v24 = *(ptr_u *)v22;
                if (v24 != NULL) {
                    sub_14135f700(v24);
                }
                v23 = v23 - 1;
            } while (v23 != 0);
        } else {
            v25 = (struct s_14135f680_0 *)VTCALL(v16, 21)(v15, v17) /* likely */;
            local_a0 = 12;
            local_90 = 0;
            local_98 = 3;
            local_80 = (uint64_t)&g_1423a1b10;
            local_88 = 0;
            if (v25 == NULL) {
                v26 = NULL;
                v27 = NULL;
            } else {
                sub_14135f680(v25);
                v26 = (struct s_14135f700_0 *)local_90;
                v27 = (struct s_14135f700_0 *)local_88;
            }
            if (v26 != NULL) {
                sub_14135f700(v26);
                v27 = (struct s_14135f700_0 *)local_88;
            }
            local_90 = (uint64_t)v25;
            if (v27 != NULL) {
                sub_14135f700(v27);
            }
            v28 = (struct s_141483030_33 *)a1->f0x18_64;
            local_88 = 0;
            *(uint64_u *)local_c0 = sub_141366ec0(v28->f0x68_64, &local_a0);
            v29 = (uint64_t)&local_80;
            v30 = 2;
            do {
                v29 = v29 - 8;
                v31 = *(ptr_u *)v29;
                if (v31 != NULL) {
                    sub_14135f700(v31);
                }
                v30 = v30 - 1;
            } while (v30 != 0);
        }
    } else {
        v32 = *(ptr_u *)v5;
        v33 = (struct s_14135f680_0 *)VTCALL(v32, 21)(v5, *(uint64_u *)(a1->f0x18_64 + 112), v32, v11) /* likely */;
        local_a0 = 13;
        local_90 = 0;
        local_98 = 3;
        local_80 = (uint64_t)&g_1423a1b10;
        local_88 = 0;
        if (v33 == NULL) {
            v34 = NULL;
            v35 = NULL;
        } else {
            sub_14135f680(v33);
            v34 = (struct s_14135f700_0 *)local_90;
            v35 = (struct s_14135f700_0 *)local_88;
        }
        if (v34 != NULL) {
            sub_14135f700(v34);
            v35 = (struct s_14135f700_0 *)local_88;
        }
        local_90 = (uint64_t)v33;
        if (v35 != NULL) {
            sub_14135f700(v35);
        }
        v36 = (struct s_141483030_33 *)a1->f0x18_64;
        local_88 = 0;
        v37 = sub_141366ec0(v36->f0x68_64, &local_a0);
        a1->f0x20_32 = a1->f0x20_32 | 0x200;
        *(uint64_u *)local_c0 = v37;
        *(uint16_u *)local_d0 = 6;
        v38 = (uint64_t)&local_80;
        v39 = 2;
        do {
            v38 = v38 - 8;
            v40 = *(ptr_u *)v38;
            if (v40 != NULL) {
                sub_14135f700(v40);
            }
            v39 = v39 - 1;
        } while (v39 != 0);
    }
    v41 = a2->f0x30_64 >> 6;
    *(float_u *)&local_c0[8] = v7 * v11 + v1;
    *(float_u *)&local_c0[12] = v9 * v12 + v6;
    *(float_u *)local_b0 = v8 * v11 + v1;
    *(float_u *)&local_b0[4] = v13;
    *(ptr_u *)&local_b0[8] = a3;
    if (v41 >= a2->f0x38_64) {
        sub_1414835e0((void *)a2 + 40, v41);
    }
    v42 = *(uint128_u *)local_c0;
    v43 = *(uint64_u *)(a2->f0x48_64 + (v41 << 3)) + (uint64_t)(a2->f0x30_32 & 0x3f) * 48;
    *(uint128_u *)v43 = *(uint128_u *)local_d0;
    v44 = *(uint128_u *)local_b0;
    *(uint128_u *)(v43 + 16) = v42;
    *(uint128_u *)(v43 + 32) = v44;
    a2->f0x30_64 = a2->f0x30_64 + 1;
    return;
}
