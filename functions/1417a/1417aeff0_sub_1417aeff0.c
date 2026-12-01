/* sub_1417aeff0 @ 0x1417aeff0
 * 2172 bytes, 30 blocks, 470 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fc80e
 * calls:
 *   0x1417af0a6 sub_1418049f0
 *   0x1417af0bc sub_1417bd820
 *   0x1417af2b2 sub_1417b1090
 *   0x1417af2ca sub_1417a0ed0
 *   0x1417af2fb sub_1418006b0
 *   0x1417af30e sub_141804ad0
 *   0x1417af343 sub_141804ad0
 *   0x1417af39b sub_1417bd8c0
 *   0x1417af4a8 sub_1417bd720
 *   0x1417af4ed (indirect)
 *   0x1417af70e sub_1417b98e0
 *   0x1417af78c sub_1409a78a0
 *   0x1417af79d sub_1409a78a0
 *   0x1417af800 sub_141804ad0
 *   0x1417af814 __security_check_cookie
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1417aeff0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417aeff0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[28];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417aeff0_3) == 64, "");

struct s_1417aeff0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417aeff0_2) == 12, "");

struct s_1417aeff0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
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
_Static_assert(sizeof(struct s_1417aeff0_1) == 64, "");

struct s_1417aeff0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64; /* struct s_1417aeff0_33 * */
    uint8_t _pad_0x188[80];
    uint64_t f0x1d8_64; /* struct s_1417aeff0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417aeff0_0) == 480, "");

struct s_1417aeff0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417aeff0_32) == 88, "");

struct s_1417aeff0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1418049f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417aeff0_33) == 648, "");

struct s_1418049f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417aeff0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[704];
    uint32_t f0x2c0_32;
    uint8_t _pad_0x2c4[20];
    uint64_t f0x2d8_64; /* struct s_1417aeff0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417aeff0_34) == 736, "");

struct s_1417aeff0_35 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1417aeff0_35) == 48, "");

struct s_1418006b0_3; /* likely: accessed elsewhere (types.h) */

struct s_1417aeff0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417aeff0_36) == 16, "");

struct s_1417aeff0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_141804ad0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417aeff0_37) == 648, "");

struct s_141804ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417aeff0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[464];
    uint64_t f0x1d8_64; /* struct s_1417aeff0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417aeff0_38) == 480, "");

struct s_141804ad0_1; /* likely: accessed elsewhere (types.h) */

struct s_1417aeff0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417aeff0_39) == 136, "");

struct s_1417aeff0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_141804ad0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417aeff0_40) == 648, "");

// 0x1417aeff0 sub_1417aeff0 (2172 bytes)
// likely: the result (heuristic)
int8_t sub_1417aeff0(struct s_1417aeff0_0 *a1, struct s_1417aeff0_1 *a2, struct s_1417aeff0_2 *a3, struct s_1417aeff0_3 *a4)
{
    uint64_t v1, v14;
    struct s_1417aeff0_33 *v2;
    struct s_1417aeff0_34 *v3;
    struct s_1417aeff0_35 *v4;
    uint32_t v5, v6, v13, v27, v28, v32, v51;
    float v7, v8, v9, v10, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v29, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48;
    struct s_1417aeff0_36 *v11;
    bool v12;
    struct s_1417aeff0_38 *v30;
    uint8_t v31;
    struct s_141804ad0_1 *v49;
    void *v50;
    uint32_t local_2e8;
    uint32_t local_2e0;
    uint32_t local_2dc;
    uint32_t local_2d8;
    uint8_t local_2d0[8];
    uint32_t local_2c8;
    uint32_t local_2c4;
    uint32_t local_2c0;
    uint64_t local_2b8;
    uint32_t local_2b0;
    uint32_t local_2ac;
    uint32_t local_2a8;
    uint64_t local_2a0;
    uint64_t local_298;
    uint32_t local_290;
    uint32_t local_28c;
    uint32_t local_288;
    uint32_t local_284;
    uint32_t local_280;
    uint32_t local_27c;
    uint64_t local_270;
    uint32_t local_268;
    uint8_t local_264[8];
    uint32_t local_25c;
    uint32_t local_258;
    uint32_t local_254;
    uint8_t local_250[8];
    uint8_t local_248[8];
    uint8_t local_240[8];
    uint8_t local_238[8];
    uint32_t local_230;
    uint32_t local_228;
    uint32_t local_224;
    uint32_t local_220;
    uint32_t local_21c;
    uint32_t local_218;
    uint32_t local_214;
    uint32_t local_210;
    uint32_t local_20c;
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
    local_2b8 = (uint64_t)a1;
    v1 = *(uint64_u *)(a1->f0x1d8_64 + 80);
    *(uint64_u *)local_2d0 = v1;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_1417aeff0_33 *)a1->f0x180_64;
    local_298 = (uint64_t)v2;
    v3 = (struct s_1417aeff0_34 *)sub_1418049f0(v2->f0x280_64, a2, a3, a4) /* likely */;
    local_2a0 = (uint64_t)v3;
    v3->f0x2c0_32 = v3->f0x2c0_32 & 0xffffffec;
    v4 = (struct s_1417aeff0_35 *)sub_1417bd820(a1);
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
    local_25c = a2->f0x10_32;
    local_258 = a2->f0x14_32;
    local_254 = a2->f0x18_32;
    if ((uint64_t)a2 == 0xfffffffffffffffc) {
        *(uint64_u *)local_264 = 0;
        local_268 = 0;
    } else {
        local_268 = a2->f0x4_32;
        *(uint32_u *)local_264 = a2->f0x8_32;
        *(uint32_u *)&local_264[4] = a2->f0xc_32;
    }
    if ((uint64_t)a2 == 0xffffffffffffffe4) {
        *(uint64_u *)local_250 = 0;
        *(uint64_u *)local_248 = 0;
        *(uint64_u *)local_240 = 0;
        *(uint64_u *)local_238 = 0;
        local_230 = 0x3f800000;
        *(uint32_u *)local_240 = 0x3f800000;
        *(uint32_u *)local_250 = 0x3f800000;
    } else {
        *(uint32_u *)local_250 = a2->f0x1c_32;
        *(uint32_u *)&local_248[4] = a2->f0x20_32;
        *(uint32_u *)local_238 = a2->f0x24_32;
        *(uint32_u *)&local_250[4] = a2->f0x28_32;
        *(uint32_u *)local_240 = a2->f0x2c_32;
        *(uint32_u *)&local_238[4] = a2->f0x30_32;
        *(uint32_u *)local_248 = a2->f0x34_32;
        *(uint32_u *)&local_240[4] = a2->f0x38_32;
        local_230 = a2->f0x3c_32;
    }
    v7 = a3->f0x4_f32;
    v8 = a3->f0x0_f32;
    v9 = a3->f0x8_f32;
    v10 = f32_sqrt(v8 * v8 + v7 * v7 + v9 * v9);
    local_2e0 = as_u32(v8);
    local_2dc = as_u32(v7);
    local_2d8 = as_u32(v9);
    sub_1417b1090(&local_2e0, &local_2c8, v10);
    sub_1417a0ed0(local_188, &local_268, &local_2c8, v10);
    if ((uint8_t)sub_1418006b0((void *)v3 + 696, (void *)v3 + 1048, local_188, *(uint64_u *)local_2d0, 0, &local_1c8) != 0) {
        v11 = (struct s_1417aeff0_36 *)v3->f0x2d8_64;
        v12 = v11 == NULL;
        if (v12) {
            v13 = 0;
        } else {
            v13 = v11->f0x4_32;
        }
        if (v13 == 0) {
            sub_141804ad0(*(uint64_u *)(local_298 + 640), v3);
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
        sub_1417bd8c0(local_200, &local_268);
        v15 = a3->f0x4_f32;
        v16 = a3->f0x0_f32;
        v17 = a3->f0x8_f32;
        v18 = as_f32(local_268);
        v19 = *(float_u *)local_264;
        v20 = *(float_u *)&local_264[4];
        v21 = as_f32(local_25c);
        v22 = as_f32(local_258);
        v23 = as_f32(local_254);
        v24 = *(float_u *)local_250;
        v25 = *(float_u *)&local_250[4];
        v26 = v24 * v16 + v25 * v15 + *(float_u *)local_248 * v17;
        local_2e0 = as_u32(v18 * v16 + v19 * v15 + v20 * v17);
        local_2dc = as_u32(v21 * v16 + v22 * v15 + v23 * v17);
        local_2d8 = as_u32(v26);
        local_284 = a2->f0x10_32;
        v27 = a2->f0x14_32;
        local_280 = v27;
        v28 = a2->f0x18_32;
        local_27c = v28;
        local_290 = a2->f0x10_32 ^ 0x80000000;
        local_28c = v27 ^ 0x80000000;
        local_288 = v28 ^ 0x80000000;
        sub_1417bd720(&local_290, local_148);
        a4->f0x0_32 = 0x7f7fffff;
        v29 = *(float_u *)local_248;
        v30 = (struct s_1417aeff0_38 *)local_2b8;
        v31 = 0;
        do {
            v32 = *(uint32_u *)v14;
            *(uint32_u *)local_2d0 = v32;
            VCALL(v30, 95)(v30, &local_228, 0, 0, v32, 1, 1) /* likely */;
            v33 = as_f32(local_228);
            v34 = as_f32(local_224);
            v35 = as_f32(local_220);
            v36 = *(float_u *)&local_240[4] + (v33 * v24 + v34 * v25 + v35 * v29);
            v37 = v33 * v21 + v34 * v22 + v35 * v23 + *(float_u *)local_240;
            local_228 = as_u32(*(float_u *)&local_248[4] + (v33 * v18 + v34 * v19 + v35 * v20));
            local_224 = as_u32(v37);
            local_220 = as_u32(v36);
            v38 = as_f32(local_21c);
            v39 = as_f32(local_218);
            v40 = as_f32(local_214);
            v41 = *(float_u *)&local_240[4] + (v38 * v24 + v39 * v25 + v40 * v29);
            v42 = v38 * v21 + v39 * v22 + v40 * v23 + *(float_u *)local_240;
            local_21c = as_u32(*(float_u *)&local_248[4] + (v38 * v18 + v39 * v19 + v40 * v20));
            local_218 = as_u32(v42);
            local_214 = as_u32(v41);
            v43 = as_f32(local_210);
            v44 = as_f32(local_20c);
            v45 = as_f32(local_208);
            v46 = *(float_u *)&local_240[4] + (v43 * v24 + v44 * v25 + v45 * v29);
            v47 = v43 * v21 + v44 * v22 + v45 * v23 + *(float_u *)local_240;
            local_210 = as_u32(*(float_u *)&local_248[4] + (v43 * v18 + v44 * v19 + v45 * v20));
            local_20c = as_u32(v47);
            local_208 = as_u32(v46);
            *(uint64_u *)&local_200[4] = 0;
            *(uint32_u *)local_200 = 0;
            *(uint64_u *)local_1f0 = 0;
            *(uint32_u *)&local_200[12] = 0;
            *(uint64_u *)&local_1f0[12] = 0;
            *(uint32_u *)&local_1f0[8] = 0;
            local_2e8 = 0x7f7fffff;
            if ((uint8_t)sub_1417b98e0(&local_228, local_200, 7, &local_290, local_148, &local_2e0, &local_2c8, &local_2b0, &local_2e8) == 0) goto continue_b22;
            v48 = as_f32(local_2e8);
            if (!(v48 >= a4->f0x0_f32)) {
                a4->f0x0_f32 = v48;
                a4->f0x34_32 = local_2b0;
                a4->f0x38_32 = local_2ac;
                a4->f0x3c_32 = local_2a8;
                a4->f0x28_32 = local_2c8;
                a4->f0x2c_32 = local_2c4;
                a4->f0x30_32 = local_2c0;
                a4->f0x20_32 = *(uint32_u *)local_2d0;
                v31 = 1;
            }
        continue_b22:
            v13 = v13 - 1;
            v14 = v14 + 4;
        } while (v13 != 0);
        v49 = (struct s_141804ad0_1 *)local_2a0;
        if (v31 == 0) {
            sub_141804ad0(*(uint64_u *)(local_298 + 640), v49);
            return v31;
        }
        sub_1409a78a0((void *)a2 + 28, (void *)a4 + 52, (void *)a4 + 52);
        sub_1409a78a0((void *)a2 + 28, (void *)a4 + 40, (void *)a4 + 40);
        a4->f0x28_f32 = a2->f0x4_f32 + a4->f0x28_f32;
        a4->f0x2c_f32 = a2->f0x8_f32 + a4->f0x2c_f32;
        a4->f0x30_f32 = a2->f0xc_f32 + a4->f0x30_f32;
        v50 = *(ptr_u *)(v30->f0x1d8_64 + 128);
        if (v50 == NULL) {
            v51 = a4->f0x20_32;
        } else {
            v51 = *(uint32_u *)(v50 + ((uint64_t)a4->f0x20_32 << 2));
        }
        a4->f0x24_32 = v51;
        sub_141804ad0(*(uint64_u *)(local_298 + 640), v49);
        return v31;
    }
    sub_141804ad0(v2->f0x280_64, v3, /*out rax*/ &v1);
    return 0;
}
