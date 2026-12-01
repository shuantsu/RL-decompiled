/* sub_14147fb00 @ 0x14147fb00
 * 3175 bytes, 87 blocks, 654 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14147fdf8 sub_1413646c0
 *   0x14147fe1c sub_141483720
 *   0x14147ff3a sub_141476df0
 *   0x14147ffa3 sub_141481ec0
 *   0x14147fff9 sub_1414404d0
 *   0x14148002b sub_1414835e0
 *   0x1414800a8 sub_141482bf0
 *   0x14148013a (indirect)
 *   0x141480156 (indirect)
 *   0x14148024e floorf (import)
 *   0x1414802b2 sub_141441800
 *   0x1414802d1 (indirect)
 *   0x141480337 floorf (import)
 *   0x1414803b5 sub_1414404d0
 *   0x1414803f8 sub_141483420
 *   0x141480445 sub_141482550
 *   0x141480588 sub_1414815d0
 *   0x1414805bf sub_141487790
 *   0x1414805d5 sub_1413a7b60
 *   0x1414805e5 sub_1414863b0
 *   0x14148061c sub_141370760
 *   0x141480641 (indirect)
 *   0x14148066a class_142008808::class_142008808
 *   0x14148067c sub_14135f700
 *   0x14148069c sub_141483b90
 *   0x141480726 (indirect)
 *   0x141480749 (indirect)
 *   0x141480758 __security_check_cookie
 * structure: 36 ifs, 1 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 9 loads from read-only memory folded
 * globals:
 *   0x1423a1244 g_1423a1244 read|addr|indexed 1
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_14147fb00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14147fb00_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint64_t f0x18_64; /* struct s_1414404d0_0 * */
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64; /* pointer */
            uint64_t f0x30_64;
            uint8_t _pad_0x38[48];
            uint64_t f0x68_64; /* pointer */
            uint64_t f0x70_64;
            uint8_t _pad_0x78[40];
            union { uint32_t f0xa0_32; float f0xa0_f32; };
            uint8_t _pad_0xa4[12];
            union { uint32_t f0xb0_32; float f0xb0_f32; };
            union { uint32_t f0xb4_32; float f0xb4_f32; };
            union { uint32_t f0xb8_32; float f0xb8_f32; };
            union { uint32_t f0xbc_32; float f0xbc_f32; };
            union { uint32_t f0xc0_32; float f0xc0_f32; };
            union { uint32_t f0xc4_32; float f0xc4_f32; };
            union { uint32_t f0xc8_32; float f0xc8_f32; };
            union { uint32_t f0xcc_32; float f0xcc_f32; };
            uint32_t f0xd0_32;
            uint32_t f0xd4_32;
            uint32_t f0xd8_32;
            uint32_t f0xdc_32;
            uint64_t f0xe0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[192];
            uint64_t f0xc0_64;
            uint64_t f0xc8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147fb00_0) == 232, "");

struct s_14147fb00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147fb00_1) == 112, "");

struct s_14147fb00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[15];
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147fb00_32) == 16, "");

struct s_141483720_2; /* likely: accessed elsewhere (types.h) */

struct s_1414404d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14147fb00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147fb00_33) == 12, "");

struct s_14147fb00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147fb00_34) == 32, "");

struct s_14147fb00_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147fb00_35) == 8, "");

struct s_14147fb00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147fb00_36) == 32, "");

struct s_14147fb00_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147fb00_37) == 10, "");

struct s_14147fb00_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141487790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147fb00_38) == 32, "");

struct s_141487790_0; /* likely: accessed elsewhere (types.h) */

struct class_142008808; /* likely: a class, its layout is in types.h */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_141483b90_2; /* likely: accessed elsewhere (types.h) */

// 0x14147fb00 sub_14147fb00 (3175 bytes)
// likely: the result (heuristic)
int8_t sub_14147fb00(struct s_14147fb00_0 *a1, struct s_14147fb00_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    void *v1, *v3, *v20, *v22, *v67, *v68, *v71, *v74, *v75, *v86, *v89, *v91, *v94, *v97, *v99, *v100;
    uint64_t v2, v7, v8, v29, v32, v43, v51, v52, v54, v57, v59, v85, v87, v88, v90, v96, v98, v101;
    uint32_t v4, v21, v23, v24, v25, v28, v35, v47, v49, v61, v62;
    struct s_14147fb00_32 *v5, *v19;
    struct s_141483720_2 *v6;
    float v9, v10, v11, v12, v26, v27, v37, v38, v45, v63, v64, v65, v66, v69, v72, v73, v76, v77, v78,
        v79, v80, v81, v82;
    uint8_t v13, v30, v31, v33, v56, v58;
    uint128_t v14, v15, v16, v17, v18, v40, v46, v48, v53, v55, v70;
    struct s_1414404d0_0 *v34, *v42, *v50;
    struct s_14147fb00_33 *v36;
    struct s_14147fb00_34 *v39;
    struct s_14147fb00_35 *v41;
    struct s_14147fb00_36 *v44;
    uint16_t v60;
    struct s_14147fb00_37 *v83;
    bool v84;
    struct class_142008808 *v92, *v93;
    struct s_14135f700_0 *v95;
    uint8_t local_2c8[16];
    uint8_t local_2b8[32];
    uint8_t local_298[8];
    uint64_t local_288;
    uint64_t local_280;
    uint8_t local_278[16];
    uint64_t local_268;
    uint64_t local_260;
    uint8_t local_258[8];
    uint64_t local_250;
    uint64_t local_248;
    uint64_t local_240;
    uint64_t local_238;
    uint64_t local_230;
    uint64_t local_228;
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_208;
    uint8_t local_1f8[32];
    uint8_t local_1d8[16];
    uint128_t local_1c8;
    uint8_t local_1b8[16];
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[16];
    uint8_t local_178[8];
    uint64_t local_170;
    uint8_t local_168[8];
    uint8_t local_160[8];
    uint32_t local_158;
    uint128_t local_148;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint128_t local_118;
    uint8_t local_108[16];
    uint32_t local_f8;
    uint32_t local_f4;
    uint8_t local_d8[16];
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;

    local_280 = 8192;
    v1 = (void *)a5;
    a1->f0xe0_64 = a3;
    local_268 = 0;
    *(uint128_u *)local_278 = 0;
    *(uint64_u *)local_258 = 0;
    local_250 = 0;
    local_248 = 0;
    local_240 = 0;
    local_230 = 0;
    local_228 = 0;
    local_220 = 0;
    local_218 = 0;
    local_208 = a3;
    v2 = *(uint64_u *)&g_14251f348;
    a1->f0x20_32 = a1->f0x20_32 & 0xffffff1f;
    v3 = *(ptr_u *)a4;
    local_288 = v2;
    local_260 = (uint64_t)&local_288;
    local_238 = (uint64_t)&local_288;
    v4 = a7;
    v5 = *(ptr_u *)v3;
    v6 = (struct s_141483720_2 *)a6;
    v7 = (uint32_t)v5->f0xf_8 & 0xf;
    *(ptr_u *)local_298 = a4;
    v8 = (((uint64_t)*(uint8_t *)(g_1423a1244 + v7 * 5) + 1) << 4) + (uint64_t)v5;
    v9 = *(float_u *)v8;
    local_c8 = as_u32(v9);
    v10 = *(float_u *)(v8 + 4);
    local_c4 = as_u32(v10);
    local_c0 = *(uint32_u *)(v8 + 8);
    local_bc = *(uint32_u *)(v8 + 12);
    v11 = *(float_u *)(v8 + 16);
    local_b8 = as_u32(v11);
    v12 = *(float_u *)(v8 + 20);
    local_b4 = as_u32(v12);
    local_b0 = *(uint32_u *)(v8 + 24);
    local_ac = *(uint32_u *)(v8 + 28);
    if ((*(uint8_t *)(*(uint64_u *)v3 + 15) & 0x10) != 0) {
        v13 = 0;
    } else if (!(as_f32((uint32_t)v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)as_u32(v10 * 0.0f + v9 + 0.0f)) & 0x7fffffffffffffff)) > 1e-6f) || !(as_f32((uint32_t)v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)as_u32(v12 * 0.0f + v11 + 0.0f)) & 0x7fffffffffffffff)) > 1e-6f)) {
        v13 = 1;
    } else {
        v13 = 0;
    }
    *(uint64_u *)local_138 = 0x3f800000;
    *(uint64_u *)&local_138[8] = 0;
    *(uint64_u *)local_128 = 0x3f80000000000000;
    *(uint64_u *)&local_128[8] = 0;
    local_118 = 0x3f800000;
    v14 = *(uint128_u *)((void *)a2 + 16);
    *(uint64_u *)local_178 = 0;
    *(uint64_u *)local_108 = 0x3f80000000000000;
    *(uint64_u *)&local_108[8] = 0;
    v15 = *(uint128_u *)((void *)a2 + 32);
    local_170 = 0;
    *(uint128_u *)local_1d8 = v14;
    v16 = *(uint128_u *)((void *)a2 + 48);
    *(uint64_u *)local_168 = 0;
    local_1c8 = v15;
    v17 = *(uint128_u *)((void *)a2 + 64);
    *(uint64_u *)local_160 = 0;
    *(uint128_u *)local_1b8 = v16;
    v18 = *(uint128_u *)&a2->f0x50_32;
    local_158 = 0;
    local_1a8 = v17;
    local_198 = v18;
    *(uint128_u *)local_188 = 0;
    local_148 = 0;
    v19 = *(ptr_u *)v3;
    v20 = (void *)v19 + (((uint64_t)*(uint8_t *)(g_1423a1244 + (uint64_t)((uint32_t)v19->f0xf_8 & 0xf) * 5) + 1) << 4);
    *(uint32_u *)local_138 = *(uint32_u *)v20;
    *(uint32_u *)&local_138[4] = *(uint32_u *)(v20 + 4);
    *(uint32_u *)&local_138[8] = *(uint32_u *)(v20 + 8);
    *(uint32_u *)&local_138[12] = *(uint32_u *)(v20 + 12);
    *(uint32_u *)local_128 = *(uint32_u *)(v20 + 16);
    *(uint32_u *)&local_128[4] = *(uint32_u *)(v20 + 20);
    *(uint32_u *)&local_128[8] = *(uint32_u *)(v20 + 24);
    *(uint32_u *)&local_128[12] = *(uint32_u *)(v20 + 28);
    *(uint64_u *)&local_1f8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_1f8[24] = 0;
    *(uint64_u *)local_1f8 = 0x3f800000;
    *(uint64_u *)&local_1f8[8] = 0;
    sub_1413646c0(local_1f8, local_138);
    local_118 = *(uint128_u *)local_1f8;
    *(uint128_u *)local_108 = *(uint128_u *)&local_1f8[16];
    v21 = (uint32_t)sub_141483720(a4, v1, v6);
    a1->f0xa0_32 = v21;
    local_f4 = 0;
    v22 = *(ptr_u *)a4;
    local_f8 = v21;
    if ((*(uint8_t *)(*(uint64_u *)v22 + 15) & 0x10) != 0) {
        *(uint16_u *)&local_1d8[12] = *(uint16_u *)&local_1d8[12] & 0xfffc;
        *(uint16_u *)&local_1b8[4] = *(uint16_u *)&local_1b8[4] & 0xfffc;
    }
    v23 = a2->f0x5c_32;
    v24 = a2->f0x58_32;
    v25 = a2->f0x50_32;
    a1->f0xd4_32 = a2->f0x54_32;
    a1->f0xd8_32 = v24;
    a1->f0xdc_32 = v23;
    a1->f0xd0_32 = v25;
    a1->f0x20_32 = a1->f0x20_32 & 0xfffffff7;
    v26 = a2->f0x68_f32;
    v27 = a2->f0x6c_f32;
    v28 = a2->f0x60_32;
    a1->f0xb4_32 = a2->f0x64_32;
    a1->f0xb8_f32 = v26;
    a1->f0xbc_f32 = v27;
    a1->f0xb0_32 = v28;
    if (!(a1->f0xb0_f32 >= v26)) {
        if (!(a1->f0xb4_f32 >= v27)) {
            a1->f0x20_32 = a1->f0x20_32 | 8;
        }
    }
    a1->f0x20_32 = a1->f0x20_32 | 0x10;
    v29 = 0;
    v30 = 1;
    do {
        v29 = sub_141476df0(a2, v29, local_1f8);
        if (v29 == 0) break;
        v31 = *(uint8_t *)local_1f8;
        if (v31 > 8) continue;
        v32 = (uint64_t)*(uint32_u *)(((uint64_t)v31 << 2) + 0x141480768) + 0x140000000;
        switch ((uint64_t)v31) {
        case 0:
            v33 = *(uint8_t *)&local_1f8[1];
            if ((v33 & 1) != 0) {
                v30 = 1;
            } else {
                v30 = (uint8_t)sub_141481ec0(a1, &local_288, local_1d8, *(uint16_u *)&local_1f8[2], (v33 >> 1) & 1, (v33 >> 2) & 1, v13, v4);
            }
            *(float_u *)&local_160[4] = *(float_u *)&local_160[4] + *(float_u *)&local_1f8[4];
            continue;
        case 1:
            *(uint32_u *)local_160 = *(uint32_u *)&local_1f8[4];
            continue;
        case 2:
            v34 = (struct s_1414404d0_0 *)a1->f0x18_64;
            v35 = *(uint32_u *)&local_1f8[8];
            *(uint32_u *)local_2c8 = 0;
            *(uint32_u *)&local_2c8[4] = *(uint32_u *)local_258;
            *(uint32_u *)&local_2c8[8] = *(uint32_u *)&local_1f8[4];
            v36 = (struct s_14147fb00_33 *)sub_1414404d0(v34, 0, 0);
            *(uint32_u *)&local_2b8[24] = v35;
            v36->f0x8_32 = v36->f0x8_32 + 1;
            *(uint128_u *)&local_2b8[8] = local_198;
            goto L_b20;
        case 3:
            v37 = *(float_u *)&local_1f8[4];
            v38 = *(float_u *)&local_1f8[8];
            *(float_u *)&local_160[4] = v37;
            local_158 = as_u32(v38);
            if (v13 == 0) continue;
            v39 = *(ptr_u *)local_188;
            if ((v39 == NULL || ((uint8_t)(v39->f0x1c_32 >> 7) & 1) == 0) && (*(uint8_t *)&local_1d8[12] & 1) == 0) continue;
            v40 = floorf(v32, 0x140000000) /* likely */;
            local_158 = as_u32(as_f32((uint32_t)v40) * *(float_u *)&local_108[4] + (*(float_u *)&local_138[4] * v38 + *(float_u *)local_138 * v37 + *(float_u *)&local_138[12]) * *(float_u *)local_108 + *(float_u *)&local_108[12]);
            continue;
        case 4:
            v41 = *(ptr_u *)&local_1f8[8];
            v42 = (struct s_1414404d0_0 *)a1->f0x18_64;
            *(ptr_u *)local_188 = v41;
            v43 = sub_141441800(v42, v41);
            *(uint32_u *)local_178 = *(uint32_u *)&local_1f8[4];
            *(uint64_u *)&local_188[8] = v43;
            *(uint32_u *)&local_168[4] = (uint32_t)VCALL(v41, 13)(v41) /* likely */;
            if (v13 == 0) continue;
            v44 = *(ptr_u *)local_188;
            if (v44 == NULL) continue;
            if (((uint8_t)(v44->f0x1c_32 >> 7) & 1) == 0) continue;
            v45 = *(float_u *)local_128 * *(float_u *)&local_160[4];
            v46 = floorf(*(float_u *)&local_128[4] * as_f32(local_158) + v45 + *(float_u *)&local_128[12] + 0.5f, v45) /* likely */;
            local_158 = as_u32(as_f32((uint32_t)v46) * *(float_u *)&local_108[4] + (*(float_u *)&local_138[4] * as_f32(local_158) + *(float_u *)local_138 * *(float_u *)&local_160[4] + *(float_u *)&local_138[12]) * *(float_u *)local_108 + *(float_u *)&local_108[12]);
            continue;
        case 5:
            v47 = 1;
            break;
        case 6:
            sub_141483420(a1, &local_288, *(uint32_u *)&local_1f8[16], *(uint16_u *)&local_1f8[2], *(uint32_u *)&local_1f8[4], *(uint32_u *)&local_1f8[8], *(uint32_u *)&local_1f8[12]);
            a1->f0x20_32 = a1->f0x20_32 | 0x80;
            continue;
        case 7:
            v47 = 10;
            break;
        case 8:
            sub_141482550(a1, &local_288, local_1d8, *(uint64_u *)&local_1f8[8], *(uint32_u *)&local_1f8[16], *(uint32_u *)&local_1f8[20], *(uint32_u *)&local_1f8[24], v13);
            *(float_u *)&local_160[4] = *(float_u *)&local_160[4] + *(float_u *)&local_1f8[28];
            continue;
        default:
            __unreachable();
        }
        v48 = *(uint128_u *)&local_1f8[8];
        *(uint32_u *)&local_2c8[4] = *(uint32_u *)local_258;
        v49 = *(uint32_u *)&local_1f8[4];
        *(uint32_u *)local_2c8 = v47;
        v50 = (struct s_1414404d0_0 *)a1->f0x18_64;
        *(uint32_u *)&local_2c8[8] = v49;
        v36 = (struct s_14147fb00_33 *)sub_1414404d0(v50, v47, 0);
        *(uint128_u *)&local_2b8[8] = v48;
        v36->f0x8_32 = v36->f0x8_32 + 1;
    L_b20:
        *(ptr_u *)local_2b8 = v36;
        v51 = *(uint64_u *)local_258;
        v52 = v51 >> 6;
        if (v52 >= local_250) {
            sub_1414835e0(&local_260, v52);
            v51 = *(uint64_u *)local_258;
        }
        v53 = *(uint128_u *)local_2b8;
        v54 = *(uint64_u *)(local_240 + (v52 << 3)) + (uint64_t)((uint32_t)v51 & 0x3f) * 48;
        *(uint128_u *)v54 = *(uint128_u *)local_2c8;
        v55 = *(uint128_u *)&local_2b8[16];
        *(uint128_u *)(v54 + 16) = v53;
        *(uint128_u *)(v54 + 32) = v55;
        *(uint64_u *)local_258 = *(uint64_u *)local_258 + 1;
    } while (v30 != 0);
    v56 = a1->f0x20_32;
    if ((((v56 & 8) != 0) & ((v56 & 0xc0) != 0)) != 0) {
        sub_141482bf0(a1, &local_288);
        a1->f0xc0_64 = 0;
        a1->f0xc8_64 = 0;
        if (*(uint64_u *)local_258 != 0) {
            v57 = 0;
            v58 = 1;
            do {
                v59 = (uint64_t)((uint32_t)v57 & 0x3f) * 48 + *(uint64_u *)(local_240 + (v57 >> 6 << 3));
                *(uint128_u *)local_d8 = 0;
                v60 = *(uint16_u *)v59;
                if (v60 == 4 || v60 == 5 || v60 == 7) {
                    v61 = *(uint32_u *)(v59 + 24);
                    *(uint32_u *)local_d8 = v61;
                    v62 = *(uint32_u *)(v59 + 28);
                    *(uint32_u *)&local_d8[4] = v62;
                    v63 = *(float_u *)(v59 + 32);
                    *(float_u *)&local_d8[8] = v63;
                    v64 = *(float_u *)(v59 + 36);
                    *(float_u *)&local_d8[12] = v64;
                    v65 = as_f32(v61);
                    v66 = as_f32(v62);
                } else {
                    if (v60 != 8) goto L_b54;
                    v67 = (void *)(v59 + 24);
                    v68 = *(ptr_u *)v67;
                    v69 = *(float_u *)(v59 + 36);
                    v70 = VCALL(v68, 22)(v68) /* likely */;
                    v71 = *(ptr_u *)v67;
                    v72 = v69 / as_f32((uint32_t)v70);
                    VCALL(v71, 7)(v71, *(uint16_u *)(v59 + 32), local_d8) /* likely */;
                    v73 = v72 * *(float_u *)&local_d8[4];
                    v74 = (void *)(v59 + 40);
                    *(float_u *)local_d8 = v72 * *(float_u *)local_d8 + *(float_u *)v74;
                    v75 = (void *)(v59 + 44);
                    v76 = v72 * *(float_u *)&local_d8[8];
                    v77 = v72 * *(float_u *)&local_d8[12];
                    *(float_u *)&local_d8[4] = v73 + *(float_u *)v75;
                    *(float_u *)&local_d8[8] = v76 + *(float_u *)v74;
                    *(float_u *)&local_d8[12] = v77 + *(float_u *)v75;
                    *(uint16_u *)v59 = 12;
                    v65 = *(float_u *)local_d8;
                    v63 = *(float_u *)&local_d8[8];
                    v66 = *(float_u *)&local_d8[4];
                    v64 = *(float_u *)&local_d8[12];
                }
                if (!(v65 >= v63)) {
                    if (!(v66 >= v64)) {
                        if (v58 == 0) {
                            v65 = f32_min_x86(v65, a1->f0xc0_f32);
                            v66 = f32_min_x86(v66, a1->f0xc4_f32);
                            v78 = f32_max_x86(a1->f0xcc_f32, v64);
                            a1->f0xc8_f32 = f32_max_x86(a1->f0xc8_f32, v63);
                            a1->f0xcc_f32 = v78;
                        } else {
                            a1->f0xc8_f32 = v63;
                            a1->f0xcc_f32 = v64;
                        }
                        a1->f0xc4_f32 = v66;
                        a1->f0xc0_f32 = v65;
                        v58 = 0;
                    }
                }
            L_b54:
                if (*(uint16_u *)v59 == 9) {
                    *(uint16_u *)v59 = 13;
                }
                v57 = v57 + 1;
            } while (v57 < *(uint64_u *)local_258);
        }
        v79 = 1.0f / a1->f0xa0_f32;
        a1->f0x20_32 = a1->f0x20_32 | 0x100;
        v80 = a1->f0xc4_f32 - v79;
        a1->f0xc0_f32 = a1->f0xc0_f32 - v79;
        v81 = v79 + a1->f0xc8_f32;
        v82 = v79 + a1->f0xcc_f32;
        a1->f0xc4_f32 = v80;
        a1->f0xc8_f32 = v81;
        a1->f0xcc_f32 = v82;
    }
    v83 = (struct s_14147fb00_37 *)sub_1414815d0(a1);
    v84 = v83 == NULL;
    if (!v84) {
        v83->f0x8_16 = v83->f0x8_16 + 1;
    }
    if (a1->f0x30_64 != 0) {
        v85 = 0;
        do {
            sub_141487790(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + (v85 << 3)) + 24), v83);
            v85 = v85 + 1;
        } while (v85 < a1->f0x30_64);
    }
    if (!v84) {
        sub_1413a7b60(v83);
    }
    a1->f0x20_32 = a1->f0x20_32 & 0xffffffef;
    sub_1414863b0(a1, &local_288);
    if (a1->f0x70_64 != 0) {
        v86 = *(ptr_u *)local_298;
        v87 = 0;
        v88 = 0;
        do {
            v89 = (void *)a1->f0x68_64;
            v90 = v87 + (uint64_t)v89;
            if (((*(uint32_u *)v90 - 8) & 0xfffffffb) == 0) {
                sub_141483b90(a1, (uint32_t)v88, local_208, v86, v4);
                a1->f0x20_32 = a1->f0x20_32 | 0x40;
            } else {
                sub_141370760(v89 + 40 + v87, v86);
                v91 = *(ptr_u *)&g_14251f348;
                *(uint32_u *)local_298 = 68;
                v92 = (struct class_142008808 *)VCALL(v91, 14)(v91, a1, 240, local_298) /* likely */;
                if (v92 == NULL) {
                    v93 = NULL;
                } else {
                    v93 = (struct class_142008808 *)class_142008808__ctor(v92, local_208, a1, &local_c8, 0, (uint32_t)v88, v4);
                }
                v94 = (void *)(v90 + 16);
                v95 = *(ptr_u *)v94;
                if (v95 != NULL) {
                    sub_14135f700(v95);
                }
                *(ptr_u *)v94 = v93;
            }
            v88 = v88 + 1;
            v87 = v87 + 64;
        } while (v88 < a1->f0x70_64);
    }
    a1->f0x20_32 = a1->f0x20_32 | 0x20;
    v96 = local_268;
    if (v96 == 0) {
        return 1;
    }
    v97 = (void *)(*(uint64_u *)local_278 + (v96 - 1) * 24);
    do {
        v96 = v96 - 1;
        local_268 = v96;
        v98 = *(uint64_u *)v97;
        if (v98 != 0) {
            v99 = (void *)local_288;
            VCALL(v99, 12)(v99, v98, v96) /* likely */;
            v96 = local_268;
        }
        v97 = v97 - 24;
    } while (v96 != 0);
    v100 = (void *)local_288;
    v101 = *(uint64_u *)local_278;
    local_268 = 0xffffffffffffffff;
    VCALL(v100, 12)(v100, v101, v96) /* likely */;
    return 1;
}
