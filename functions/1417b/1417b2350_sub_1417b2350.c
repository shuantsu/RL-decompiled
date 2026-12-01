/* sub_1417b2350 @ 0x1417b2350
 * 2559 bytes, 24 blocks, 538 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fc890
 * calls:
 *   0x1417b2411 sub_1417f3fd0
 *   0x1417b2580 sub_141771df0
 *   0x1417b2594 sub_141771df0
 *   0x1417b25a3 sub_141779e20
 *   0x1417b2628 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x1417b263d sub_141788840
 *   0x1417b2666 sub_141788840
 *   0x1417b268f sub_141788840
 *   0x1417b26bc sub_1417bf4e0
 *   0x1417b274c sub_14177ad10
 *   0x1417b275d sub_14177ad10
 *   0x1417b276f sub_14177ad10
 *   0x1417b28b4 sub_141771df0
 *   0x1417b28c7 sub_141771df0
 *   0x1417b28d6 sub_141779e20
 *   0x1417b2923 sub_1417f4490
 *   0x1417b295f sub_141771df0
 *   0x1417b2972 sub_141771df0
 *   0x1417b2981 sub_141779e20
 *   0x1417b29ce sub_1417f4490
 *   0x1417b2a0c sub_141771df0
 *   0x1417b2a1f sub_141771df0
 *   0x1417b2a31 sub_141779e20
 *   0x1417b2a7e sub_1417f4490
 *   0x1417b2abd sub_141771df0
 *   0x1417b2ad3 sub_141771df0
 *   0x1417b2ae5 sub_141779e20
 *   0x1417b2b32 sub_1417f4490
 *   0x1417b2b71 sub_141771df0
 *   0x1417b2b87 sub_141771df0
 *   0x1417b2b99 sub_141779e20
 *   0x1417b2be6 sub_1417f4490
 *   0x1417b2c25 sub_141771df0
 *   0x1417b2c3b sub_141771df0
 *   0x1417b2c4d sub_141779e20
 *   0x1417b2c9a sub_1417f4490
 *   0x1417b2cc3 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x1417b2cf1 __security_check_cookie
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1417b2350(i32 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417b2350_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint64_t f0x3c_64;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint64_t f0x54_64;
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint64_t f0x6c_64;
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint64_t f0x84_64;
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
    uint64_t f0xb4_64;
    uint32_t f0xbc_32;
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
    uint64_t f0xcc_64;
    uint32_t f0xd4_32;
    uint64_t f0xd8_64;
    uint32_t f0xe0_32;
    uint64_t f0xe4_64;
    uint32_t f0xec_32;
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b2350_32) == 252, "");

struct s_1417b2350_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b2350_33) == 12, "");

struct s_1417b2350_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b2350_34) == 12, "");

struct s_141771df0_1; /* likely: accessed elsewhere (types.h) */

struct s_1417b2350_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b2350_35) == 12, "");

struct s_1417b2350_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b2350_36) == 12, "");

struct s_1417b2350_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b2350_37) == 12, "");

struct s_1417b2350_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b2350_38) == 12, "");

struct s_1417b2350_39 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b2350_39) == 12, "");

struct s_1417b2350_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b2350_40) == 12, "");

struct s_1417b2350_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b2350_41) == 12, "");

struct s_1417b2350_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b2350_42) == 12, "");

struct s_1417b2350_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b2350_43) == 12, "");

struct s_1417b2350_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b2350_44) == 12, "");

struct s_1417b2350_45 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b2350_45) == 12, "");

// 0x1417b2350 sub_1417b2350 (2559 bytes)
// likely: the result (heuristic)
int32_t sub_1417b2350(uint32_t a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_1417b2350_32 *v1;
    void *v2, *v17, *v19, *v20, *v22;
    struct s_1417b2350_33 *v3;
    uint128_t v4, v5, v6;
    float v7, v8, v9, v10, v11, v12, v13, v14, v15, v24, v25, v26, v27, v28, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v43, v44, v45;
    struct s_1417b2350_34 *v16;
    uint32_t v18, v52, v53, v54, v55, v68;
    struct s_141771df0_1 *v21;
    struct s_1417b2350_35 *v23;
    struct s_1417b2350_36 *v29;
    struct s_1417b2350_37 *v30;
    struct s_1417b2350_38 *v31;
    uint64_t v32, v46, v47, v48, v49, v50, v51;
    struct s_1417b2350_39 *v42;
    struct s_141771df0_1 *v56;
    struct s_1417b2350_40 *v57;
    struct s_141771df0_1 *v58;
    struct s_1417b2350_41 *v59;
    struct s_141771df0_1 *v60;
    struct s_1417b2350_42 *v61;
    struct s_141771df0_1 *v62;
    struct s_1417b2350_43 *v63;
    struct s_141771df0_1 *v64;
    struct s_1417b2350_44 *v65;
    struct s_141771df0_1 *v66;
    struct s_1417b2350_45 *v67;
    uint64_t local_318;
    uint8_t local_308[8];
    uint32_t local_300;
    uint8_t local_2f8[8];
    uint32_t local_2f0;
    uint8_t local_2e8[8];
    uint32_t local_2e0;
    uint8_t local_2d8[8];
    uint32_t local_2d0;
    uint64_t local_2c8;
    uint32_t local_2c0;
    uint32_t local_2b8;
    uint32_t local_2b4;
    uint32_t local_2b0;
    uint64_t local_2a8;
    uint32_t local_2a0;
    uint64_t local_298;
    uint32_t local_290;
    uint64_t local_288;
    uint32_t local_280;
    uint64_t local_278;
    uint64_t local_270;
    uint64_t local_268;
    uint64_t local_260;
    uint8_t local_258[12];
    uint8_t local_24c[12];
    uint8_t local_240[12];
    uint8_t local_234[12];
    uint8_t local_228[12];
    uint8_t local_21c[12];
    uint8_t local_210[12];
    uint8_t local_204[12];
    uint8_t local_1f8[12];
    uint8_t local_1ec[12];
    uint8_t local_1e0[12];
    uint8_t local_1d4[12];
    uint8_t local_1c8[12];
    uint8_t local_1bc[12];
    uint8_t local_1b0[12];
    uint8_t local_1a4[12];
    uint8_t local_198[12];
    uint8_t local_18c[12];
    uint8_t local_180[12];
    uint8_t local_174[12];
    uint8_t local_168[12];
    uint8_t local_15c[12];
    uint8_t local_150[12];
    uint8_t local_144[12];
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint64_t local_f8;
    uint32_t local_f0;
    uint64_t local_ec;
    uint32_t local_e4;
    uint64_t local_e0;
    uint32_t local_d8;

    local_260 = 0xfffffffffffffffe;
    local_270 = a4;
    local_2b0 = a1;
    v1 = (struct s_1417b2350_32 *)a5;
    v2 = (void *)a6;
    v3 = (struct s_1417b2350_33 *)a8;
    local_278 = (uint64_t)v3;
    local_288 = 0;
    local_280 = 0;
    sub_1417f3fd0((void *)v3 + 24, local_138);
    v4 = *(uint128_u *)local_138;
    v5 = *(uint128_u *)local_128;
    v6 = *(uint128_u *)local_118;
    *(uint128_u *)local_108 = *(uint128_u *)local_108;
    *(uint32_u *)local_138 = v4;
    v7 = as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 5, 5));
    *(float_u *)local_128 = v7;
    v8 = as_f32((uint32_t)v_shuffle32x4(v4, v4, 2, 2, 6, 6));
    *(float_u *)local_118 = v8;
    v9 = v3->f0x4_f32;
    v10 = v3->f0x0_f32;
    v11 = v3->f0x8_f32;
    *(uint32_u *)local_108 = as_u32(as_f32((uint32_t)v4) * v10 + v7 * v9 + v8 * v11) ^ 0x80000000;
    *(uint32_u *)&local_138[4] = v5;
    v12 = as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 5, 5));
    *(float_u *)&local_128[4] = v12;
    v13 = as_f32((uint32_t)v_shuffle32x4(v5, v5, 2, 2, 6, 6));
    *(float_u *)&local_118[4] = v13;
    *(uint32_u *)&local_108[4] = as_u32(as_f32((uint32_t)v5) * v10 + v12 * v9 + v13 * v11) ^ 0x80000000;
    *(uint32_u *)&local_138[8] = v6;
    v14 = as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 5, 5));
    *(float_u *)&local_128[8] = v14;
    v15 = as_f32((uint32_t)v_shuffle32x4(v6, v6, 2, 2, 6, 6));
    *(float_u *)&local_118[8] = v15;
    *(uint32_u *)&local_108[8] = as_u32(as_f32((uint32_t)v6) * v10 + v14 * v9 + v15 * v11) ^ 0x80000000;
    *(uint32_u *)&local_138[12] = 0;
    *(uint32_u *)&local_128[12] = 0;
    *(uint32_u *)&local_118[12] = 0;
    *(uint32_u *)&local_108[12] = 0x3f800000;
    local_268 = (uint64_t)v2;
    if (a1 == 0) {
        return (uint32_t)(((uint64_t)v2 - (uint64_t)v2) >> 2);
    }
    v16 = (struct s_1417b2350_34 *)a7;
    v17 = a2 + 20;
    v18 = 0;
    do {
        v19 = v17 + 4;
        v20 = v17 - 20;
        v21 = (struct s_141771df0_1 *)sub_141771df0(v20, local_258, v19);
        v22 = v17 - 8;
        v23 = (struct s_1417b2350_35 *)sub_141779e20(sub_141771df0(v20, local_24c, v22), local_240, v21);
        *(uint64_u *)local_308 = v23->f0x0_64;
        local_300 = v23->f0x8_32;
        v24 = *(float_u *)&local_308[4];
        v25 = v24 * v16->f0x4_f32;
        v26 = *(float_u *)local_308;
        local_2b8 = as_u32(v26);
        v27 = v25 + v26 * v16->f0x0_f32;
        v28 = as_f32(local_300);
        local_2b4 = as_u32(v28);
        if (v27 + v28 * v16->f0x8_f32 > 0.0f) goto continue_b21;
        local_318 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
        eh_vector_constructor_iterator(&local_f8, 12, 3, sub_1402d4060);
        v29 = (struct s_1417b2350_36 *)sub_141788840(v20, local_234, local_138);
        local_f8 = v29->f0x0_64;
        local_f0 = v29->f0x8_32;
        v30 = (struct s_1417b2350_37 *)sub_141788840(v22, local_228, local_138);
        local_ec = v30->f0x0_64;
        local_e4 = v30->f0x8_32;
        v31 = (struct s_1417b2350_38 *)sub_141788840(v19, local_21c, local_138);
        local_e0 = v31->f0x0_64;
        local_d8 = v31->f0x8_32;
        sub_1417bf4e0(&local_288, local_278 + 12, &local_f8, /*out rax*/ &v32);
        if ((uint32_t)v32 != 0) {
            v33 = *(float_u *)v20;
            *(float_u *)local_2e8 = v33;
            v34 = *(float_u *)(v17 - 16);
            *(float_u *)&local_2e8[4] = v34;
            v35 = *(float_u *)(v17 - 12);
            local_2e0 = as_u32(v35);
            v36 = *(float_u *)v22;
            *(float_u *)local_2f8 = v36;
            v37 = *(float_u *)(v17 - 4);
            *(float_u *)&local_2f8[4] = v37;
            v38 = *(float_u *)v17;
            local_2f0 = as_u32(v38);
            v39 = *(float_u *)v19;
            *(float_u *)local_2d8 = v39;
            v40 = *(float_u *)(v17 + 8);
            *(float_u *)&local_2d8[4] = v40;
            v41 = *(float_u *)(v17 + 12);
            local_2d0 = as_u32(v41);
            v42 = (struct s_1417b2350_39 *)local_270;
            sub_14177ad10(local_2e8, &local_2a8, v42);
            sub_14177ad10(local_2f8, &local_298, v42);
            sub_14177ad10(local_2d8, &local_2c8, v42);
            v43 = v42->f0x0_f32;
            *(float_u *)local_2e8 = v33 - v43;
            v44 = v42->f0x4_f32;
            *(float_u *)&local_2e8[4] = v34 - v44;
            v45 = v42->f0x8_f32;
            local_2e0 = as_u32(v35 - v45);
            *(float_u *)local_2f8 = v36 - v43;
            *(float_u *)&local_2f8[4] = v37 - v44;
            local_2f0 = as_u32(v38 - v45);
            *(float_u *)local_2d8 = v39 - v43;
            *(float_u *)&local_2d8[4] = v40 - v44;
            local_2d0 = as_u32(v41 - v45);
            v46 = *(uint64_u *)local_2e8;
            v47 = *(uint64_u *)local_2f8;
            v48 = *(uint64_u *)local_2d8;
            v49 = local_2a8;
            v50 = local_298;
            v51 = local_2c8;
            v52 = local_290;
            v53 = local_2f0;
            if (!(v24 * v44 + as_f32(local_2b8) * v43 + as_f32(local_2b4) * v45 >= 0.0f)) {
                v1->f0x0_64 = v46;
                v1->f0x8_32 = local_2e0;
                v1->f0xc_64 = v47;
                v1->f0x14_32 = v53;
                v1->f0x18_64 = v48;
                v1->f0x20_32 = local_2d0;
                v54 = local_2c0;
            } else {
                v1->f0x0_64 = v49;
                v1->f0x8_32 = local_2a0;
                v1->f0xc_64 = v50;
                v1->f0x14_32 = v52;
                v1->f0x18_64 = v51;
                v55 = local_2c0;
                v1->f0x20_32 = v55;
                v54 = v55;
            }
            *(uint32_u *)v2 = v18;
            v1->f0x24_64 = v47;
            v1->f0x2c_32 = v53;
            v1->f0x30_64 = v50;
            v1->f0x38_32 = v52;
            v1->f0x3c_64 = v51;
            v1->f0x44_32 = v54;
            v56 = (struct s_141771df0_1 *)sub_141771df0((void *)v1 + 36, local_210, (void *)v1 + 60);
            v57 = (struct s_1417b2350_40 *)sub_141779e20(sub_141771df0((void *)v1 + 36, local_204, (void *)v1 + 48), local_1f8, v56);
            *(uint64_u *)local_308 = v57->f0x0_64;
            local_300 = v57->f0x8_32;
            if (*(float_u *)&local_308[4] * v16->f0x4_f32 + *(float_u *)local_308 * v16->f0x0_f32 + as_f32(local_300) * v16->f0x8_f32 > 0.0f) {
                sub_1417f4490((void *)v1 + 36);
            }
            *(uint32_u *)(v2 + 4) = v18;
            v1->f0x48_64 = v47;
            v1->f0x50_32 = local_2f0;
            v1->f0x54_64 = v51;
            v1->f0x5c_32 = local_2c0;
            v1->f0x60_64 = v48;
            v1->f0x68_32 = local_2d0;
            v58 = (struct s_141771df0_1 *)sub_141771df0((void *)v1 + 72, local_1ec, (void *)v1 + 96);
            v59 = (struct s_1417b2350_41 *)sub_141779e20(sub_141771df0((void *)v1 + 72, local_1e0, (void *)v1 + 84), local_1d4, v58);
            *(uint64_u *)local_308 = v59->f0x0_64;
            local_300 = v59->f0x8_32;
            if (*(float_u *)&local_308[4] * v16->f0x4_f32 + *(float_u *)local_308 * v16->f0x0_f32 + as_f32(local_300) * v16->f0x8_f32 > 0.0f) {
                sub_1417f4490((void *)v1 + 72);
            }
            *(uint32_u *)(v2 + 8) = v18;
            v1->f0x6c_64 = v46;
            v1->f0x74_32 = local_2e0;
            v1->f0x78_64 = v48;
            v1->f0x80_32 = local_2d0;
            v1->f0x84_64 = v51;
            v1->f0x8c_32 = local_2c0;
            v60 = (struct s_141771df0_1 *)sub_141771df0((void *)v1 + 108, local_1c8, (void *)v1 + 132);
            v61 = (struct s_1417b2350_42 *)sub_141779e20(sub_141771df0((void *)v1 + 108, local_1bc, (void *)v1 + 120), local_1b0, v60);
            *(uint64_u *)local_308 = v61->f0x0_64;
            local_300 = v61->f0x8_32;
            if (*(float_u *)&local_308[4] * v16->f0x4_f32 + *(float_u *)local_308 * v16->f0x0_f32 + as_f32(local_300) * v16->f0x8_f32 > 0.0f) {
                sub_1417f4490((void *)v1 + 108);
            }
            *(uint32_u *)(v2 + 12) = v18;
            v1->f0x90_64 = v46;
            v1->f0x98_32 = local_2e0;
            v1->f0x9c_64 = v51;
            v1->f0xa4_32 = local_2c0;
            v1->f0xa8_64 = v49;
            v1->f0xb0_32 = local_2a0;
            v62 = (struct s_141771df0_1 *)sub_141771df0((void *)v1 + 144, local_1a4, (void *)v1 + 168);
            v63 = (struct s_1417b2350_43 *)sub_141779e20(sub_141771df0((void *)v1 + 144, local_198, (void *)v1 + 156), local_18c, v62);
            *(uint64_u *)local_308 = v63->f0x0_64;
            local_300 = v63->f0x8_32;
            if (*(float_u *)&local_308[4] * v16->f0x4_f32 + *(float_u *)local_308 * v16->f0x0_f32 + as_f32(local_300) * v16->f0x8_f32 > 0.0f) {
                sub_1417f4490((void *)v1 + 144);
            }
            *(uint32_u *)(v2 + 16) = v18;
            v1->f0xb4_64 = v49;
            v1->f0xbc_32 = local_2a0;
            v1->f0xc0_64 = v50;
            v1->f0xc8_32 = local_290;
            v1->f0xcc_64 = v47;
            v1->f0xd4_32 = local_2f0;
            v64 = (struct s_141771df0_1 *)sub_141771df0((void *)v1 + 180, local_180, (void *)v1 + 204);
            v65 = (struct s_1417b2350_44 *)sub_141779e20(sub_141771df0((void *)v1 + 180, local_174, (void *)v1 + 192), local_168, v64);
            *(uint64_u *)local_308 = v65->f0x0_64;
            local_300 = v65->f0x8_32;
            if (*(float_u *)&local_308[4] * v16->f0x4_f32 + *(float_u *)local_308 * v16->f0x0_f32 + as_f32(local_300) * v16->f0x8_f32 > 0.0f) {
                sub_1417f4490((void *)v1 + 180);
            }
            *(uint32_u *)(v2 + 20) = v18;
            v1->f0xd8_64 = v49;
            v1->f0xe0_32 = local_2a0;
            v1->f0xe4_64 = v47;
            v1->f0xec_32 = local_2f0;
            v1->f0xf0_64 = v46;
            v1->f0xf8_32 = local_2e0;
            v66 = (struct s_141771df0_1 *)sub_141771df0((void *)v1 + 216, local_15c, (void *)v1 + 240);
            v67 = (struct s_1417b2350_45 *)sub_141779e20(sub_141771df0((void *)v1 + 216, local_150, (void *)v1 + 228), local_144, v66);
            *(uint64_u *)local_308 = v67->f0x0_64;
            local_300 = v67->f0x8_32;
            if (*(float_u *)&local_308[4] * v16->f0x4_f32 + *(float_u *)local_308 * v16->f0x0_f32 + as_f32(local_300) * v16->f0x8_f32 > 0.0f) {
                sub_1417f4490((void *)v1 + 216);
            }
            *(uint32_u *)(v2 + 24) = v18;
            v1 = (void *)v1 + 252;
            v2 = v2 + 28;
        }
        eh_vector_destructor_iterator(&local_f8, 12, 3, AK__TempAlloc__DumpTempAllocsToFile);
    continue_b21:
        v68 = v18 + 1;
        v17 = v17 + 36;
        v18 = v68;
    } while (v18 < local_2b0);
    return (uint32_t)(((uint64_t)v2 - local_268) >> 2);
}
