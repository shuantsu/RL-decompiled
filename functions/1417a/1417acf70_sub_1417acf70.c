/* sub_1417acf70 @ 0x1417acf70
 * 2660 bytes, 27 blocks, 568 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fc790
 * calls:
 *   0x1417ad024 sub_1418049f0
 *   0x1417ad03a sub_1417bd820
 *   0x1417ad238 sub_1417b1090
 *   0x1417ad250 sub_1417a0ed0
 *   0x1417ad285 sub_1418006b0
 *   0x1417ad298 sub_141804ad0
 *   0x1417ad2cd sub_141804ad0
 *   0x1417ad325 sub_1417bd8c0
 *   0x1417ad41c sub_1417bd720
 *   0x1417ad4d7 sub_1417bd820
 *   0x1417ad562 sub_1417bd820
 *   0x1417ad5ed sub_1417bd820
 *   0x1417ad892 sub_1417b98e0
 *   0x1417ad916 sub_1409a78a0
 *   0x1417ad926 sub_1409a78a0
 *   0x1417ad968 sub_141804ad0
 *   0x1417ad97c __security_check_cookie
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1417acf70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417acf70_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[28];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417acf70_3) == 64, "");

struct s_1417acf70_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417acf70_2) == 12, "");

struct s_1417acf70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417acf70_1) == 64, "");

struct s_1417acf70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64; /* struct s_1417acf70_32 * */
    uint8_t _pad_0x188[80];
    uint64_t f0x1d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417acf70_0) == 480, "");

struct s_1417acf70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1418049f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417acf70_32) == 648, "");

struct s_1418049f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417acf70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[704];
    uint32_t f0x2c0_32;
    uint8_t _pad_0x2c4[20];
    uint64_t f0x2d8_64; /* struct s_1417acf70_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417acf70_33) == 736, "");

struct s_1417acf70_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417acf70_34) == 48, "");

struct s_1417acf70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417acf70_35) == 16, "");

struct s_1417acf70_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_141804ad0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417acf70_36) == 648, "");

struct s_141804ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417bd820_0; /* likely: accessed elsewhere (types.h) */

struct s_1417acf70_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[244];
    uint64_t f0xf4_64; /* pointer */
    uint8_t _pad_0xfc[4];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417acf70_37) == 264, "");

struct s_1417acf70_38 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417acf70_38) == 48, "");

struct s_1417acf70_39 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417acf70_39) == 48, "");

struct s_1417acf70_40 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417acf70_40) == 48, "");

struct s_1409a78a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417acf70_41 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417acf70_41) == 12, "");

struct s_141804ad0_1; /* likely: accessed elsewhere (types.h) */

struct s_1417acf70_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_141804ad0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417acf70_42) == 648, "");

// 0x1417acf70 sub_1417acf70 (2660 bytes)
// likely: the result (heuristic)
int8_t sub_1417acf70(struct s_1417acf70_0 *a1, struct s_1417acf70_1 *a2, struct s_1417acf70_2 *a3, struct s_1417acf70_3 *a4)
{
    uint64_t v1, v14, v32;
    struct s_1417acf70_32 *v2;
    struct s_1417acf70_33 *v3;
    struct s_1417acf70_34 *v4;
    uint32_t v5, v6, v13, v25, v26, v30;
    float v7, v8, v9, v10, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v37, v38, v39, v40, v41,
        v43, v44, v45, v46, v47, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68;
    struct s_1417acf70_35 *v11;
    bool v12;
    struct s_1417bd820_0 *v27;
    struct s_1417acf70_37 *v28;
    uint8_t v29;
    void *v31, *v33, *v34, *v35;
    struct s_1417acf70_38 *v36;
    struct s_1417acf70_39 *v42;
    struct s_1417acf70_40 *v48;
    struct s_1409a78a0_0 *v69;
    struct s_1417acf70_41 *v70;
    struct s_141804ad0_1 *v71;
    uint8_t local_2e8[8];
    uint32_t local_2e0;
    uint32_t local_2dc;
    uint32_t local_2d8;
    uint8_t local_2d0[8];
    uint32_t local_2c8;
    uint32_t local_2c0;
    uint32_t local_2bc;
    uint32_t local_2b8;
    uint64_t local_2b0;
    uint64_t local_2a8;
    uint32_t local_2a0;
    uint32_t local_29c;
    uint32_t local_298;
    uint32_t local_294;
    uint32_t local_290;
    uint32_t local_28c;
    uint64_t local_280;
    uint64_t local_278;
    uint64_t local_270;
    uint32_t local_268;
    uint32_t local_264;
    uint32_t local_260;
    uint32_t local_25c;
    uint32_t local_258;
    uint32_t local_254;
    uint32_t local_250;
    uint32_t local_24c;
    uint32_t local_248;
    uint32_t local_240;
    uint8_t local_23c[8];
    uint32_t local_234;
    uint32_t local_230;
    uint32_t local_22c;
    uint8_t local_228[8];
    uint8_t local_220[8];
    uint8_t local_218[8];
    uint8_t local_210[8];
    uint32_t local_208;
    uint8_t local_200[16];
    uint8_t local_1f0[20];
    uint32_t local_1dc;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint8_t local_188[64];
    uint8_t local_148[96];

    local_270 = 0xfffffffffffffffe;
    *(ptr_u *)local_2d0 = a1;
    v1 = a1->f0x1d8_64;
    *(uint64_u *)local_2e8 = v1;
    if (v1 == -16) {
        return 0;
    }
    v2 = (struct s_1417acf70_32 *)a1->f0x180_64;
    local_2a8 = (uint64_t)v2;
    v3 = (struct s_1417acf70_33 *)sub_1418049f0(v2->f0x280_64, a2, a3, a4) /* likely */;
    local_2b0 = (uint64_t)v3;
    v3->f0x2c0_32 = v3->f0x2c0_32 & 0xffffffec;
    v4 = (struct s_1417acf70_34 *)sub_1417bd820(a1);
    local_1c8 = v4->f0x0_32;
    local_1b8 = v4->f0x4_32;
    local_1a8 = v4->f0x8_32;
    local_1c4 = v4->f0xc_32;
    local_1b4 = v4->f0x10_32;
    local_1a4 = v4->f0x14_32;
    local_1c0 = v4->f0x18_32;
    local_1b0 = v4->f0x1c_32;
    local_1a0 = v4->f0x20_32;
    v5 = v4->f0x2c_32;
    v6 = v4->f0x28_32;
    local_198 = v4->f0x24_32;
    local_194 = v6;
    local_190 = v5;
    local_19c = 0;
    local_1ac = 0;
    local_1bc = 0;
    local_18c = 0x3f800000;
    local_280 = (uint64_t)&a2->f0x1c_32;
    local_278 = (uint64_t)&a2->f0x4_32;
    local_234 = a2->f0x10_32;
    local_230 = a2->f0x14_32;
    local_22c = a2->f0x18_32;
    if ((uint64_t)a2 == 0xfffffffffffffffc) {
        *(uint64_u *)local_23c = 0;
        local_240 = 0;
    } else {
        local_240 = a2->f0x4_32;
        *(uint32_u *)local_23c = a2->f0x8_32;
        *(uint32_u *)&local_23c[4] = a2->f0xc_32;
    }
    if ((uint64_t)a2 == 0xffffffffffffffe4) {
        *(uint64_u *)local_228 = 0;
        *(uint64_u *)local_220 = 0;
        *(uint64_u *)local_218 = 0;
        *(uint64_u *)local_210 = 0;
        local_208 = 0x3f800000;
        *(uint32_u *)local_218 = 0x3f800000;
        *(uint32_u *)local_228 = 0x3f800000;
    } else {
        *(uint32_u *)local_228 = a2->f0x1c_32;
        *(uint32_u *)&local_220[4] = a2->f0x20_32;
        *(uint32_u *)local_210 = a2->f0x24_32;
        *(uint32_u *)&local_228[4] = a2->f0x28_32;
        *(uint32_u *)local_218 = a2->f0x2c_32;
        *(uint32_u *)&local_210[4] = a2->f0x30_32;
        *(uint32_u *)local_220 = a2->f0x34_32;
        *(uint32_u *)&local_218[4] = a2->f0x38_32;
        local_208 = a2->f0x3c_32;
    }
    v7 = a3->f0x4_f32;
    v8 = a3->f0x0_f32;
    v9 = a3->f0x8_f32;
    v10 = f32_sqrt(v8 * v8 + v7 * v7 + v9 * v9);
    local_2e0 = as_u32(v8);
    local_2dc = as_u32(v7);
    local_2d8 = as_u32(v9);
    sub_1417b1090(&local_2e0, &local_2c0, v10);
    sub_1417a0ed0(local_188, &local_240, &local_2c0, v10);
    if ((uint8_t)sub_1418006b0((void *)v3 + 696, (void *)v3 + 1048, local_188, *(uint64_u *)local_2e8 + 16, 0, &local_1c8) != 0) {
        v11 = (struct s_1417acf70_35 *)v3->f0x2d8_64;
        v12 = v11 == NULL;
        if (v12) {
            v13 = 0;
        } else {
            v13 = v11->f0x4_32;
        }
        if (v13 == 0) {
            sub_141804ad0(*(uint64_u *)(local_2a8 + 640), v3);
            return 0;
        }
        if (v12) {
            v14 = 0;
        } else {
            v14 = v11->f0x8_64;
        }
        *(uint128_u *)local_200 = *(uint128_u *)&a2->f0x1c_32;
        *(uint128_u *)local_1f0 = *(uint128_u *)&a2->f0x2c_32;
        *(uint32_u *)&local_1f0[16] = a2->f0x3c_32;
        local_1dc = a2->f0x4_32;
        local_1d8 = a2->f0x8_32;
        local_1d4 = a2->f0xc_32;
        sub_1417bd8c0(local_200, &local_240);
        v15 = a3->f0x4_f32;
        v16 = a3->f0x0_f32;
        v17 = a3->f0x8_f32;
        v18 = as_f32(local_240);
        v19 = *(float_u *)local_23c;
        v20 = *(float_u *)&local_23c[4];
        v21 = as_f32(local_234);
        v22 = as_f32(local_230);
        v23 = as_f32(local_22c);
        v24 = v16 * *(float_u *)local_228 + v15 * *(float_u *)&local_228[4] + v17 * *(float_u *)local_220;
        local_2e0 = as_u32(v16 * v18 + v15 * v19 + v17 * v20);
        local_2dc = as_u32(v16 * v21 + v15 * v22 + v17 * v23);
        local_2d8 = as_u32(v24);
        local_294 = a2->f0x10_32;
        v25 = a2->f0x14_32;
        local_290 = v25;
        v26 = a2->f0x18_32;
        local_28c = v26;
        local_2a0 = a2->f0x10_32 ^ 0x80000000;
        local_29c = v25 ^ 0x80000000;
        local_298 = v26 ^ 0x80000000;
        sub_1417bd720(&local_2a0, local_148);
        a4->f0x0_32 = 0x7f7fffff;
        v27 = *(ptr_u *)local_2d0;
        v28 = *(ptr_u *)local_2e8;
        v29 = 0;
        do {
            v30 = *(uint32_u *)v14;
            v31 = (void *)v28->f0x100_64;
            v32 = v28->f0xf4_64 + (uint64_t)v30 * 12;
            v33 = v31 + (uint64_t)*(uint32_u *)v32 * 12;
            local_268 = *(uint32_u *)v33;
            local_264 = *(uint32_u *)(v33 + 4);
            local_260 = *(uint32_u *)(v33 + 8);
            v34 = v31 + (uint64_t)*(uint32_u *)(v32 + 4) * 12;
            local_25c = *(uint32_u *)v34;
            local_258 = *(uint32_u *)(v34 + 4);
            local_254 = *(uint32_u *)(v34 + 8);
            v35 = v31 + (uint64_t)*(uint32_u *)(v32 + 8) * 12;
            local_250 = *(uint32_u *)v35;
            local_24c = *(uint32_u *)(v35 + 4);
            local_248 = *(uint32_u *)(v35 + 8);
            v36 = (struct s_1417acf70_38 *)sub_1417bd820(v27);
            v37 = as_f32(local_264);
            v38 = as_f32(local_268);
            v39 = as_f32(local_260);
            v40 = v37 * v36->f0x1c_f32 + v38 * v36->f0x18_f32 + v39 * v36->f0x20_f32 + v36->f0x2c_f32;
            v41 = v37 * v36->f0x10_f32 + v38 * v36->f0xc_f32 + v39 * v36->f0x14_f32 + v36->f0x28_f32;
            local_268 = as_u32(v37 * v36->f0x4_f32 + v38 * v36->f0x0_f32 + v39 * v36->f0x8_f32 + v36->f0x24_f32);
            local_264 = as_u32(v41);
            local_260 = as_u32(v40);
            v42 = (struct s_1417acf70_39 *)sub_1417bd820(v27);
            v43 = as_f32(local_258);
            v44 = as_f32(local_25c);
            v45 = as_f32(local_254);
            v46 = v43 * v42->f0x1c_f32 + v44 * v42->f0x18_f32 + v45 * v42->f0x20_f32 + v42->f0x2c_f32;
            v47 = v43 * v42->f0x10_f32 + v44 * v42->f0xc_f32 + v45 * v42->f0x14_f32 + v42->f0x28_f32;
            local_25c = as_u32(v43 * v42->f0x4_f32 + v44 * v42->f0x0_f32 + v45 * v42->f0x8_f32 + v42->f0x24_f32);
            local_258 = as_u32(v47);
            local_254 = as_u32(v46);
            v48 = (struct s_1417acf70_40 *)sub_1417bd820(v27);
            v49 = as_f32(local_24c);
            v50 = as_f32(local_250);
            v51 = as_f32(local_248);
            v52 = v50 * v48->f0x18_f32 + v49 * v48->f0x1c_f32 + v51 * v48->f0x20_f32 + v48->f0x2c_f32;
            v53 = v50 * v48->f0xc_f32 + v49 * v48->f0x10_f32 + v51 * v48->f0x14_f32 + v48->f0x28_f32;
            v54 = v49 * v48->f0x4_f32 + v50 * v48->f0x0_f32 + v51 * v48->f0x8_f32 + v48->f0x24_f32;
            v55 = as_f32(local_264);
            v56 = as_f32(local_268);
            v57 = as_f32(local_260);
            v58 = *(float_u *)&local_218[4] + (v55 * *(float_u *)&local_228[4] + v56 * *(float_u *)local_228 + v57 * *(float_u *)local_220);
            v59 = v55 * v22 + v56 * v21 + v57 * v23 + *(float_u *)local_218;
            local_268 = as_u32(*(float_u *)&local_220[4] + (v55 * v19 + v56 * v18 + v57 * v20));
            local_264 = as_u32(v59);
            local_260 = as_u32(v58);
            v60 = as_f32(local_258);
            v61 = as_f32(local_25c);
            v62 = as_f32(local_254);
            v63 = *(float_u *)&local_218[4];
            v64 = v63 + (v60 * *(float_u *)&local_228[4] + v61 * *(float_u *)local_228 + v62 * *(float_u *)local_220);
            v65 = v60 * v22 + v61 * v21 + v62 * v23 + *(float_u *)local_218;
            local_25c = as_u32(*(float_u *)&local_220[4] + (v60 * v19 + v61 * v18 + v62 * v20));
            local_258 = as_u32(v65);
            local_254 = as_u32(v64);
            v66 = v63 + (*(float_u *)&local_228[4] * v53 + *(float_u *)local_228 * v54 + *(float_u *)local_220 * v52);
            v67 = v22 * v53 + v21 * v54 + v23 * v52 + *(float_u *)local_218;
            local_250 = as_u32(*(float_u *)&local_220[4] + (v19 * v53 + v18 * v54 + v20 * v52));
            local_24c = as_u32(v67);
            local_248 = as_u32(v66);
            *(uint64_u *)&local_200[4] = 0;
            *(uint32_u *)local_200 = 0;
            *(uint64_u *)local_1f0 = 0;
            *(uint32_u *)&local_200[12] = 0;
            *(uint64_u *)&local_1f0[12] = 0;
            *(uint32_u *)&local_1f0[8] = 0;
            *(uint32_u *)local_2e8 = 0x7f7fffff;
            if ((uint8_t)sub_1417b98e0(&local_268, local_200, 7, &local_2a0, local_148, &local_2e0, &local_2c0, local_2d0, local_2e8) == 0) goto continue_b22;
            v68 = *(float_u *)local_2e8;
            if (!(v68 >= a4->f0x0_f32)) {
                a4->f0x0_f32 = v68;
                a4->f0x34_32 = *(uint32_u *)local_2d0;
                a4->f0x38_32 = *(uint32_u *)&local_2d0[4];
                a4->f0x3c_32 = local_2c8;
                a4->f0x28_32 = local_2c0;
                a4->f0x2c_32 = local_2bc;
                a4->f0x30_32 = local_2b8;
                a4->f0x20_32 = v30;
                v29 = 1;
            }
        continue_b22:
            v13 = v13 - 1;
            v14 = v14 + 4;
        } while (v13 != 0);
        v69 = (struct s_1409a78a0_0 *)local_280;
        v70 = (struct s_1417acf70_41 *)local_278;
        v71 = (struct s_141804ad0_1 *)local_2b0;
        if (v29 != 0) {
            sub_1409a78a0(v69, (void *)a4 + 52, (void *)a4 + 52);
            sub_1409a78a0(v69, (void *)a4 + 40, (void *)a4 + 40);
            a4->f0x28_f32 = v70->f0x0_f32 + a4->f0x28_f32;
            a4->f0x2c_f32 = v70->f0x4_f32 + a4->f0x2c_f32;
            a4->f0x30_f32 = v70->f0x8_f32 + a4->f0x30_f32;
        }
        sub_141804ad0(*(uint64_u *)(local_2a8 + 640), v71);
        return v29;
    }
    sub_141804ad0(v2->f0x280_64, v3);
    return 0;
}
