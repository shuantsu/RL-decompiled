/* sub_1419338b0 @ 0x1419338b0
 * 2438 bytes, 36 blocks, 515 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a015e0
 * calls:
 *   0x14193397c sub_1409a7620
 *   0x141933a47 sub_1409c4cc0
 *   0x141933a5e sub_141762f60
 *   0x141933b38 sub_1417bd820
 *   0x141933bd3 sub_1417bd820
 *   0x141933cbe void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x141933ce9 sub_141788840
 *   0x141933d0b sub_141788740
 *   0x141933d35 sub_1417f5c60
 *   0x141933d66 sub_1417f4fa0
 *   0x141933d94 sub_141926760
 *   0x141933db1 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x141933dfc memset (import)
 *   0x141933fc4 sub_141764e50
 *   0x1419341bd sub_141875cf0
 *   0x1419341fd __security_check_cookie
 * structure: 15 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 5 loads from read-only memory folded
 * interface:
 *   signature: void sub_1419338b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419338b0_3 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1419338b0_3) == 48, "");

struct s_1419338b0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_1419338b0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419338b0_2) == 480, "");

struct s_1419338b0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419338b0_1) == 36, "");

struct s_1419338b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_1419338b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419338b0_0) == 480, "");

struct s_1419338b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[20];
    uint64_t f0x90_64; /* struct s_1419338b0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419338b0_32) == 152, "");

struct s_1419338b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64; /* struct s_1419338b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419338b0_33) == 272, "");

struct s_1419338b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[36];
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint8_t _pad_0x50[12];
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[12];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419338b0_34) == 120, "");

struct s_1419338b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint8_t _pad_0x28[40];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419338b0_35) == 88, "");

struct s_1417bd820_0; /* likely: accessed elsewhere (types.h) */

struct s_1419338b0_36 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1419338b0_36) == 48, "");

struct s_1419338b0_37 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1419338b0_37) == 48, "");

struct s_1419338b0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419338b0_38) == 12, "");

struct s_1419338b0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419338b0_39) == 36, "");

struct s_1419338b0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419338b0_40) == 16, "");

struct s_1419338b0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419338b0_41) == 44, "");

struct s_141875d50_1; /* likely: accessed elsewhere (types.h) */

struct s_141875d50_0; /* likely: accessed elsewhere (types.h) */

// 0x1419338b0 sub_1419338b0 (2438 bytes)
// likely: that there is no result (heuristic)
void sub_1419338b0(struct s_1419338b0_0 *a1, struct s_1419338b0_1 *a2, struct s_1419338b0_2 *a3, struct s_1419338b0_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_1419338b0_32 *v1;
    struct s_1419338b0_34 *v2;
    float v3, v4, v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v43, v44, v46, v47, v48, v49, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69;
    struct s_1419338b0_35 *v8;
    uint64_t v9, v31, v35, v37, v38, v39, v40, v41, v53;
    struct s_1419338b0_36 *v18;
    uint32_t v19, v20, v22, v23, v28, v30, v32, v33;
    struct s_1419338b0_37 *v21;
    struct s_1419338b0_38 *v24;
    struct s_1419338b0_39 *v25;
    struct s_1419338b0_40 *v26;
    bool v27;
    struct s_1419338b0_41 *v29;
    void *v34, *v36, *v42, *v45;
    int64_t v50, v51, v52;
    uint64_t local_308;
    uint64_t local_2e8;
    uint64_t local_2e0;
    uint32_t local_2d8;
    uint32_t local_2d0;
    uint32_t local_2cc;
    uint32_t local_2c8;
    uint32_t local_2c0;
    uint32_t local_2bc;
    uint32_t local_2b8;
    uint64_t local_2b0;
    uint32_t local_2a8;
    uint32_t local_2a4;
    uint32_t local_2a0;
    uint8_t local_298[16];
    uint8_t local_288[16];
    uint32_t local_278;
    uint32_t local_274;
    uint32_t local_270;
    uint32_t local_26c;
    uint64_t local_260;
    uint32_t local_258;
    uint32_t local_254;
    uint32_t local_250;
    uint64_t local_248;
    uint64_t local_240;
    uint64_t local_238;
    uint128_t local_230;
    uint128_t local_220;
    uint32_t local_210;
    uint64_t local_208;
    uint8_t local_1f8[16];
    uint8_t local_1e8[16];
    uint8_t local_1d8[8];
    uint8_t local_1d0[8];
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint8_t local_1ac[8];
    uint32_t local_1a4;
    uint8_t local_1a0[8];
    uint64_t local_198;
    uint8_t local_190[8];
    uint64_t local_188;
    uint32_t local_180;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint64_t local_138;
    uint32_t local_130;
    uint64_t local_12c;
    uint32_t local_124;
    uint128_t local_120;
    uint128_t local_110;
    uint32_t local_100;
    uint8_t local_f8[96];

    local_208 = 0xfffffffffffffffe;
    local_2e0 = (uint64_t)a3;
    local_260 = (uint64_t)a1;
    local_240 = a5;
    v1 = (struct s_1419338b0_32 *)a6;
    local_2e8 = (uint64_t)v1;
    v2 = *(ptr_u *)(a1->f0x1d8_64 + 264);
    if (v2 == NULL) {
        return;
    }
    *(uint64_u *)local_1d0 = 0;
    *(uint64_u *)local_1d8 = 0x3f800000;
    *(uint64_u *)local_1f8 = 0x3f800000;
    *(uint64_u *)&local_1f8[8] = 0;
    *(uint64_u *)local_1e8 = 0x3f800000;
    *(uint64_u *)&local_1e8[8] = 0;
    sub_1409a7620(a2, local_1f8);
    *(uint64_u *)local_298 = 0x3f800000;
    *(uint64_u *)&local_298[8] = 0;
    *(uint64_u *)local_288 = 0x3f800000;
    *(uint64_u *)&local_288[8] = 0;
    local_278 = 0x3f800000;
    v3 = a4->f0x28_f32;
    v4 = a4->f0x24_f32;
    v5 = a4->f0x2c_f32;
    v6 = *(float_u *)&local_1d0[4] + (*(float_u *)&local_1e8[8] * v4 + *(float_u *)&local_1e8[12] * v3 + *(float_u *)local_1d8 * v5);
    v7 = *(float_u *)local_1d0 + (*(float_u *)&local_1f8[12] * v4 + *(float_u *)local_1e8 * v3 + *(float_u *)&local_1e8[4] * v5);
    local_274 = as_u32(*(float_u *)&local_1d8[4] + (*(float_u *)local_1f8 * v4 + *(float_u *)&local_1f8[4] * v3 + *(float_u *)&local_1f8[8] * v5));
    local_270 = as_u32(v7);
    local_26c = as_u32(v6);
    sub_1409c4cc0(local_298, local_1f8, a4);
    v8 = (struct s_1419338b0_35 *)a3->f0x1d8_64;
    if (v8->f0x20_64 == 0) {
        sub_141762f60((void *)v8 + 8);
    }
    local_248 = v8->f0x20_64;
    v1->f0x78_32 = v1->f0x78_32 & 0xfffffffc;
    v9 = *(uint64_u *)(a3->f0x1d8_64 + 80);
    v10 = v2->f0x8_f32;
    v11 = v2->f0xc_f32;
    v12 = v2->f0x10_f32;
    v13 = (v2->f0x14_f32 - v10) * 0.5f;
    v14 = (v2->f0x18_f32 - v11) * 0.5f;
    v15 = (v2->f0x1c_f32 - v12) * 0.5f;
    v16 = (v11 + v2->f0x18_f32) * 0.5f;
    v17 = (v12 + v2->f0x1c_f32) * 0.5f;
    local_1b8 = as_u32((v10 + v2->f0x14_f32) * 0.5f);
    local_1b4 = as_u32(v16);
    local_1b0 = as_u32(v17);
    *(float_u *)local_1ac = v13;
    *(float_u *)&local_1ac[4] = v14;
    local_1a4 = as_u32(v15);
    *(uint64_u *)local_1a0 = 0;
    local_198 = 0;
    *(uint64_u *)local_190 = 0;
    local_188 = 0;
    local_180 = 0x3f800000;
    *(uint32_u *)local_190 = 0x3f800000;
    *(uint32_u *)local_1a0 = 0x3f800000;
    v18 = (struct s_1419338b0_36 *)sub_1417bd820(local_260);
    *(uint32_u *)local_1f8 = v18->f0x0_32;
    *(uint32_u *)local_1e8 = v18->f0x4_32;
    *(uint32_u *)local_1d8 = v18->f0x8_32;
    *(uint32_u *)&local_1f8[4] = v18->f0xc_32;
    *(uint32_u *)&local_1e8[4] = v18->f0x10_32;
    *(uint32_u *)&local_1d8[4] = v18->f0x14_32;
    *(uint32_u *)&local_1f8[8] = v18->f0x18_32;
    *(uint32_u *)&local_1e8[8] = v18->f0x1c_32;
    *(uint32_u *)local_1d0 = v18->f0x20_32;
    v19 = v18->f0x2c_32;
    v20 = v18->f0x28_32;
    local_1c8 = v18->f0x24_32;
    local_1c4 = v20;
    local_1c0 = v19;
    *(uint32_u *)&local_1d0[4] = 0;
    *(uint32_u *)&local_1e8[12] = 0;
    *(uint32_u *)&local_1f8[12] = 0;
    local_1bc = 0x3f800000;
    v21 = (struct s_1419338b0_37 *)sub_1417bd820(a3);
    local_178 = v21->f0x0_32;
    local_168 = v21->f0x4_32;
    local_158 = v21->f0x8_32;
    local_174 = v21->f0xc_32;
    local_164 = v21->f0x10_32;
    local_154 = v21->f0x14_32;
    local_170 = v21->f0x18_32;
    local_160 = v21->f0x1c_32;
    local_150 = v21->f0x20_32;
    v22 = v21->f0x2c_32;
    v23 = v21->f0x28_32;
    local_148 = v21->f0x24_32;
    local_144 = v23;
    local_140 = v22;
    local_14c = 0;
    local_15c = 0;
    local_16c = 0;
    local_13c = 0x3f800000;
    local_308 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
    eh_vector_constructor_iterator(local_f8, 16, 6, sub_1402d4060);
    local_12c = *(uint64_u *)local_1ac;
    local_124 = local_1a4;
    v24 = (struct s_1419338b0_38 *)sub_141788840(&local_1b8, &local_2a8, local_1f8);
    local_138 = v24->f0x0_64;
    local_130 = v24->f0x8_32;
    sub_141788740(local_1f8, &local_230);
    *(uint128_u *)local_1f8 = local_230;
    *(uint128_u *)local_1e8 = local_220;
    *(uint32_u *)local_1d8 = local_210;
    v25 = (struct s_1419338b0_39 *)sub_1417f5c60(local_1a0, &local_230, local_1f8);
    local_120 = *(uint128_u *)v25;
    local_110 = *(uint128_u *)((void *)v25 + 16);
    local_100 = v25->f0x20_32;
    sub_1417f4fa0(&local_138, local_f8);
    sub_141926760((void *)v1 + 112, (void *)v1 + 248, local_f8, 6, v9, &local_178);
    eh_vector_destructor_iterator(local_f8, 16, 6, AK__TempAlloc__DumpTempAllocsToFile);
    v26 = (struct s_1419338b0_40 *)v1->f0x90_64;
    v27 = v26 == NULL;
    if (v27) {
        local_2b0 = 0;
    } else {
        local_2b0 = v26->f0x8_64;
    }
    if (v27) {
        v28 = 0;
    } else {
        v28 = v26->f0x4_32;
    }
    v29 = (struct s_1419338b0_41 *)local_2e8;
    v30 = v29->f0x28_32;
    v29->f0x28_32 = v30 + 1;
    if (v30 == -1) {
        v31 = v29->f0x20_64;
        if (v31 != 0) {
            memset(v31, 0, v29->f0x1c_32 << 2) /* likely */;
        }
        v29->f0x28_32 = v29->f0x1c_32;
    }
    v32 = v29->f0x28_32;
    local_2d8 = v32;
    if (v28 == 0) {
        return;
    }
    v33 = v32;
    do {
        local_238 = v28 - 1;
        v34 = (void *)local_2b0;
        v35 = *(uint32_u *)v34;
        local_2b0 = (uint64_t)v34 + 4;
        v36 = (void *)(*(uint64_u *)(a3->f0x1d8_64 + 24) + v35 * 12);
        v37 = 3;
        do {
            v38 = *(uint32_u *)v36;
            v39 = v29->f0x20_64 + (v38 << 2);
            if (*(uint32_u *)v39 == v33) goto continue_b33;
            *(uint32_u *)v39 = v33;
            v40 = v38 * 12;
            v41 = *(uint64_u *)(a3->f0x1d8_64 + 16) + v40;
            v42 = (void *)(v41 + 4);
            v43 = *(float_u *)v42;
            v44 = *(float_u *)v41;
            v45 = (void *)(v41 + 8);
            v46 = *(float_u *)v45;
            v47 = as_f32(local_274) + (v44 * *(float_u *)local_298 + v43 * *(float_u *)&local_298[4] + v46 * *(float_u *)&local_298[8]);
            v48 = as_f32(local_270) + (v43 * *(float_u *)local_288 + v44 * *(float_u *)&local_298[12] + v46 * *(float_u *)&local_288[4]);
            v49 = as_f32(local_26c) + (v44 * *(float_u *)&local_288[8] + v43 * *(float_u *)&local_288[12] + v46 * as_f32(local_278));
            local_258 = as_u32(v47);
            local_254 = as_u32(v48);
            local_250 = as_u32(v49);
            if (v47 >= v2->f0x8_f32 && !(v47 > v2->f0x14_f32) && v48 >= v2->f0xc_f32 && !(v48 > v2->f0x18_f32) && v49 >= v2->f0x10_f32 && !(v49 > v2->f0x1c_f32)) {
                v50 = f32_to_i64_trunc((v47 - v2->f0x8_f32) * v2->f0x44_f32);
                v51 = f32_to_i64_trunc((v48 - v2->f0xc_f32) * v2->f0x48_f32);
                v52 = f32_to_i64_trunc((v49 - v2->f0x10_f32) * v2->f0x4c_f32);
                if ((*(uint32_u *)(v2->f0x70_64 + ((uint64_t)(v2->f0x5c_32 * (uint32_t)v51 + (v2->f0x60_32 * (uint32_t)v52 + (uint32_t)v50)) << 2)) & 0x40000000) == 0) {
                    sub_141764e50(v2, v50, v51, v52, &local_2d0, &local_258, local_248 + v40, local_298, /*out rax*/ &v53);
                    if ((uint32_t)v53 != 0) {
                        v54 = as_f32(local_2c8);
                        v55 = as_f32(local_2cc);
                        v56 = as_f32(local_2d0);
                        if (f32_lessgreater(v56, 0.0f) || f32_lessgreater(v55, 0.0f) || f32_lessgreater(v54, 0.0f)) {
                            v57 = v55 * a2->f0x10_f32 + v56 * a2->f0xc_f32 + v54 * a2->f0x14_f32;
                            v58 = v55 * a2->f0x1c_f32 + v56 * a2->f0x18_f32 + v54 * a2->f0x20_f32;
                            v59 = v55 * a2->f0x4_f32 + v56 * a2->f0x0_f32 + v54 * a2->f0x8_f32;
                            local_2d0 = as_u32(v59);
                            local_2cc = as_u32(v57);
                            local_2c8 = as_u32(v58);
                            v60 = as_f32(as_u32(v59) ^ 0x80000000);
                            local_2c0 = as_u32(v60);
                            v61 = as_f32(as_u32(v57) ^ 0x80000000);
                            local_2bc = as_u32(v61);
                            v62 = as_f32(as_u32(v58) ^ 0x80000000);
                            local_2b8 = as_u32(v62);
                            v63 = f32_sqrt(v61 * v61 + v60 * v60 + v62 * v62);
                            if (f32_lessgreater(v63, 0.0f)) {
                                v64 = 1.0f / v63;
                                local_2c0 = as_u32(v60 * v64);
                                local_2bc = as_u32(v61 * v64);
                                local_2b8 = as_u32(v62 * v64);
                            }
                            v65 = *(float_u *)v42;
                            v66 = *(float_u *)v41;
                            v67 = *(float_u *)v45;
                            v68 = v66 * a4->f0xc_f32 + v65 * a4->f0x10_f32 + v67 * a4->f0x14_f32 + a4->f0x28_f32;
                            v69 = v66 * a4->f0x18_f32 + v65 * a4->f0x1c_f32 + v67 * a4->f0x20_f32 + a4->f0x2c_f32;
                            local_2a8 = as_u32(v65 * a4->f0x4_f32 + v66 * a4->f0x0_f32 + v67 * a4->f0x8_f32 + a4->f0x24_f32);
                            local_2a4 = as_u32(v68);
                            local_2a0 = as_u32(v69);
                            a3 = (struct s_1419338b0_2 *)local_2e0;
                            sub_141875cf0(local_240, local_260, a3, (uint128_t)as_u32(f32_sqrt(v59 * v59 + v57 * v57 + v58 * v58)) ^ 0x80000000, &local_2a8, &local_2c0, 0xffff, 0xffff);
                            v33 = local_2d8;
                            goto L_b32;
                        }
                    }
                }
                v33 = local_2d8;
            }
            a3 = (struct s_1419338b0_2 *)local_2e0;
        L_b32:
            v29 = (struct s_1419338b0_41 *)local_2e8;
        continue_b33:
            v36 = v36 + 4;
            v37 = v37 - 1;
        } while (v37 != 0);
        v28 = local_238;
    } while (v28 != 0);
    return;
}
