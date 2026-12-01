/* sub_1417b1ba0 @ 0x1417b1ba0
 * 1956 bytes, 22 blocks, 415 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417b1c5c sub_141771df0
 *   0x1417b1c70 sub_141771df0
 *   0x1417b1c7f sub_141779e20
 *   0x1417b1d54 sub_14177ad10
 *   0x1417b1d65 sub_14177ad10
 *   0x1417b1d77 sub_14177ad10
 *   0x1417b1eb3 sub_141771df0
 *   0x1417b1ec6 sub_141771df0
 *   0x1417b1ed5 sub_141779e20
 *   0x1417b1f22 sub_1417f4490
 *   0x1417b1f5e sub_141771df0
 *   0x1417b1f71 sub_141771df0
 *   0x1417b1f80 sub_141779e20
 *   0x1417b1fcd sub_1417f4490
 *   0x1417b200b sub_141771df0
 *   0x1417b201e sub_141771df0
 *   0x1417b202d sub_141779e20
 *   0x1417b207a sub_1417f4490
 *   0x1417b20b7 sub_141771df0
 *   0x1417b20ca sub_141771df0
 *   0x1417b20d9 sub_141779e20
 *   0x1417b2126 sub_1417f4490
 *   0x1417b2163 sub_141771df0
 *   0x1417b2176 sub_141771df0
 *   0x1417b2185 sub_141779e20
 *   0x1417b21d2 sub_1417f4490
 *   0x1417b220f sub_141771df0
 *   0x1417b2222 sub_141771df0
 *   0x1417b2234 sub_141779e20
 *   0x1417b2281 sub_1417f4490
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1417b1ba0(i32 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0}; preserves {r9, r10, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417b1ba0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1417b1ba0_32) == 252, "");

struct s_1417b1ba0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b1ba0_33) == 12, "");

struct s_141771df0_1; /* likely: accessed elsewhere (types.h) */

struct s_1417b1ba0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b1ba0_34) == 12, "");

struct s_1417b1ba0_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b1ba0_35) == 12, "");

struct s_1417b1ba0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b1ba0_36) == 12, "");

struct s_1417b1ba0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b1ba0_37) == 12, "");

struct s_1417b1ba0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b1ba0_38) == 12, "");

struct s_1417b1ba0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b1ba0_39) == 12, "");

struct s_1417b1ba0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b1ba0_40) == 12, "");

struct s_1417b1ba0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b1ba0_41) == 12, "");

// 0x1417b1ba0 sub_1417b1ba0 (1956 bytes)
// likely: the result (heuristic)
int32_t sub_1417b1ba0(uint32_t a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v3, *v6, *v7, *v9;
    struct s_1417b1ba0_33 *v2;
    struct s_1417b1ba0_32 *v4;
    uint32_t v5, v11, v26, v35, v37, v38, v39, v40, v41, v44, v46, v47, v50, v52, v53, v56, v58, v59,
        v62, v64, v65, v68, v70, v71, v74, v76;
    struct s_141771df0_1 *v8;
    struct s_1417b1ba0_34 *v10;
    float v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27, v29, v31, v45, v51, v57,
        v63, v69, v75;
    struct s_1417b1ba0_35 *v13;
    uint64_t v28, v30, v32, v33, v34, v36;
    struct s_141771df0_1 *v42;
    struct s_1417b1ba0_36 *v43;
    struct s_141771df0_1 *v48;
    struct s_1417b1ba0_37 *v49;
    struct s_141771df0_1 *v54;
    struct s_1417b1ba0_38 *v55;
    struct s_141771df0_1 *v60;
    struct s_1417b1ba0_39 *v61;
    struct s_141771df0_1 *v66;
    struct s_1417b1ba0_40 *v67;
    struct s_141771df0_1 *v72;
    struct s_1417b1ba0_41 *v73;
    uint8_t local_248[8];
    uint32_t local_240;
    uint8_t local_238[8];
    uint32_t local_230;
    uint8_t local_228[8];
    uint32_t local_220;
    uint8_t local_218[8];
    uint32_t local_210;
    uint64_t local_208;
    uint32_t local_200;
    uint64_t local_1f8;
    uint32_t local_1f0;
    uint64_t local_1e8;
    uint32_t local_1e0;
    uint8_t local_1d8[12];
    uint8_t local_1cc[12];
    uint8_t local_1c0[12];
    uint8_t local_1b4[12];
    uint8_t local_1a8[12];
    uint8_t local_19c[12];
    uint8_t local_190[12];
    uint8_t local_184[12];
    uint8_t local_178[12];
    uint8_t local_16c[12];
    uint8_t local_160[12];
    uint8_t local_154[12];
    uint8_t local_148[12];
    uint8_t local_13c[12];
    uint8_t local_130[12];
    uint8_t local_124[12];
    uint8_t local_118[12];
    uint8_t local_10c[12];
    uint8_t local_100[12];
    uint8_t local_f4[12];
    uint8_t local_e8[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_0 = a1;
    v1 = (void *)a6;
    a6 = (uint64_t)v1;
    if (a1 == 0) {
        return (uint32_t)(((uint64_t)v1 - (uint64_t)v1) >> 2);
    }
    v2 = (struct s_1417b1ba0_33 *)a7;
    v3 = a2 + 20;
    v4 = (struct s_1417b1ba0_32 *)a5;
    v5 = 0;
    do {
        v6 = v3 + 4;
        v7 = v3 - 20;
        v8 = (struct s_141771df0_1 *)sub_141771df0(v7, local_1d8, v6);
        v9 = v3 - 8;
        v10 = (struct s_1417b1ba0_34 *)sub_141779e20(sub_141771df0(v7, local_1cc, v9), local_1c0, v8);
        v11 = v10->f0x8_32;
        *(uint64_u *)local_248 = v10->f0x0_64;
        v12 = *(float_u *)local_248 * v2->f0x0_f32;
        local_240 = v11;
        if (v12 + *(float_u *)&local_248[4] * v2->f0x4_f32 + as_f32(local_240) * v2->f0x8_f32 > 0.0f) goto continue_b19;
        v13 = (struct s_1417b1ba0_35 *)shadow_3;
        v14 = *(float_u *)v7;
        v15 = *(float_u *)(v3 - 16);
        v16 = *(float_u *)(v3 - 12);
        v17 = *(float_u *)v9;
        v18 = *(float_u *)(v3 - 4);
        v19 = *(float_u *)v3;
        v20 = *(float_u *)v6;
        v21 = *(float_u *)(v3 + 8);
        v22 = *(float_u *)(v3 + 12);
        *(float_u *)local_228 = v14;
        *(float_u *)&local_228[4] = v15;
        local_220 = as_u32(v16);
        *(float_u *)local_238 = v17;
        *(float_u *)&local_238[4] = v18;
        local_230 = as_u32(v19);
        *(float_u *)local_218 = v20;
        *(float_u *)&local_218[4] = v21;
        local_210 = as_u32(v22);
        sub_14177ad10(local_228, &local_1f8, v13);
        sub_14177ad10(local_238, &local_1e8, v13);
        sub_14177ad10(local_218, &local_208, v13);
        v23 = v13->f0x0_f32;
        v24 = v13->f0x4_f32;
        v25 = v13->f0x8_f32;
        v26 = local_1e0;
        v27 = v24 * *(float_u *)&local_248[4];
        *(float_u *)local_228 = v14 - v23;
        v28 = local_208;
        *(float_u *)&local_228[4] = v15 - v24;
        *(float_u *)&local_238[4] = v18 - v24;
        v29 = v25 * as_f32(local_240);
        v30 = *(uint64_u *)local_228;
        v31 = v27 + v23 * *(float_u *)local_248;
        *(float_u *)local_238 = v17 - v23;
        v32 = *(uint64_u *)local_238;
        v33 = local_1f8;
        local_230 = as_u32(v19 - v25);
        v34 = local_1e8;
        v35 = local_230;
        local_220 = as_u32(v16 - v25);
        *(float_u *)local_218 = v20 - v23;
        *(float_u *)&local_218[4] = v21 - v24;
        v36 = *(uint64_u *)local_218;
        local_210 = as_u32(v22 - v25);
        if (!(v31 + v29 >= 0.0f)) {
            v37 = local_220;
            v4->f0x0_64 = v30;
            v4->f0x8_32 = v37;
            v38 = local_210;
            v4->f0x18_64 = v36;
            v4->f0x20_32 = v38;
            v39 = local_200;
            v4->f0xc_64 = v32;
            v4->f0x14_32 = v35;
        } else {
            v40 = local_1f0;
            v4->f0x0_64 = v33;
            v4->f0x8_32 = v40;
            v41 = local_200;
            v4->f0xc_64 = v34;
            v4->f0x18_64 = v28;
            v4->f0x20_32 = v41;
            v4->f0x14_32 = v26;
            v39 = v41;
        }
        *(uint32_u *)v1 = v5;
        v4->f0x3c_64 = v28;
        v4->f0x44_32 = v39;
        v4->f0x24_64 = v32;
        v4->f0x30_64 = v34;
        v4->f0x2c_32 = v35;
        v4->f0x38_32 = v26;
        v42 = (struct s_141771df0_1 *)sub_141771df0((void *)v4 + 36, local_1b4, (void *)v4 + 60);
        v43 = (struct s_1417b1ba0_36 *)sub_141779e20(sub_141771df0((void *)v4 + 36, local_1a8, (void *)v4 + 48), local_19c, v42);
        v44 = v43->f0x8_32;
        *(uint64_u *)local_248 = v43->f0x0_64;
        v45 = *(float_u *)local_248 * v2->f0x0_f32;
        local_240 = v44;
        if (v45 + *(float_u *)&local_248[4] * v2->f0x4_f32 + as_f32(local_240) * v2->f0x8_f32 > 0.0f) {
            sub_1417f4490((void *)v4 + 36);
        }
        v46 = local_230;
        *(uint32_u *)(v1 + 4) = v5;
        v4->f0x60_64 = v36;
        v4->f0x48_64 = v32;
        v4->f0x50_32 = v46;
        v47 = local_200;
        v4->f0x54_64 = v28;
        v4->f0x5c_32 = v47;
        v4->f0x68_32 = local_210;
        v48 = (struct s_141771df0_1 *)sub_141771df0((void *)v4 + 72, local_190, (void *)v4 + 96);
        v49 = (struct s_1417b1ba0_37 *)sub_141779e20(sub_141771df0((void *)v4 + 72, local_184, (void *)v4 + 84), local_178, v48);
        v50 = v49->f0x8_32;
        *(uint64_u *)local_248 = v49->f0x0_64;
        v51 = *(float_u *)local_248 * v2->f0x0_f32;
        local_240 = v50;
        if (v51 + *(float_u *)&local_248[4] * v2->f0x4_f32 + as_f32(local_240) * v2->f0x8_f32 > 0.0f) {
            sub_1417f4490((void *)v4 + 72);
        }
        v52 = local_220;
        *(uint32_u *)(v1 + 8) = v5;
        v4->f0x84_64 = v28;
        v4->f0x6c_64 = v30;
        v4->f0x74_32 = v52;
        v53 = local_210;
        v4->f0x78_64 = v36;
        v4->f0x80_32 = v53;
        v4->f0x8c_32 = local_200;
        v54 = (struct s_141771df0_1 *)sub_141771df0((void *)v4 + 108, local_16c, (void *)v4 + 132);
        v55 = (struct s_1417b1ba0_38 *)sub_141779e20(sub_141771df0((void *)v4 + 108, local_160, (void *)v4 + 120), local_154, v54);
        v56 = v55->f0x8_32;
        *(uint64_u *)local_248 = v55->f0x0_64;
        v57 = *(float_u *)local_248 * v2->f0x0_f32;
        local_240 = v56;
        if (v57 + *(float_u *)&local_248[4] * v2->f0x4_f32 + as_f32(local_240) * v2->f0x8_f32 > 0.0f) {
            sub_1417f4490((void *)v4 + 108);
        }
        v58 = local_220;
        *(uint32_u *)(v1 + 12) = v5;
        v4->f0xa8_64 = v33;
        v4->f0x90_64 = v30;
        v4->f0x98_32 = v58;
        v59 = local_200;
        v4->f0x9c_64 = v28;
        v4->f0xa4_32 = v59;
        v4->f0xb0_32 = local_1f0;
        v60 = (struct s_141771df0_1 *)sub_141771df0((void *)v4 + 144, local_148, (void *)v4 + 168);
        v61 = (struct s_1417b1ba0_39 *)sub_141779e20(sub_141771df0((void *)v4 + 144, local_13c, (void *)v4 + 156), local_130, v60);
        v62 = v61->f0x8_32;
        *(uint64_u *)local_248 = v61->f0x0_64;
        v63 = *(float_u *)local_248 * v2->f0x0_f32;
        local_240 = v62;
        if (v63 + *(float_u *)&local_248[4] * v2->f0x4_f32 + as_f32(local_240) * v2->f0x8_f32 > 0.0f) {
            sub_1417f4490((void *)v4 + 144);
        }
        v64 = local_1f0;
        *(uint32_u *)(v1 + 16) = v5;
        v4->f0xcc_64 = v32;
        v4->f0xb4_64 = v33;
        v4->f0xbc_32 = v64;
        v65 = local_1e0;
        v4->f0xc0_64 = v34;
        v4->f0xc8_32 = v65;
        v4->f0xd4_32 = local_230;
        v66 = (struct s_141771df0_1 *)sub_141771df0((void *)v4 + 180, local_124, (void *)v4 + 204);
        v67 = (struct s_1417b1ba0_40 *)sub_141779e20(sub_141771df0((void *)v4 + 180, local_118, (void *)v4 + 192), local_10c, v66);
        v68 = v67->f0x8_32;
        *(uint64_u *)local_248 = v67->f0x0_64;
        v69 = *(float_u *)local_248 * v2->f0x0_f32;
        local_240 = v68;
        if (v69 + *(float_u *)&local_248[4] * v2->f0x4_f32 + as_f32(local_240) * v2->f0x8_f32 > 0.0f) {
            sub_1417f4490((void *)v4 + 180);
        }
        v70 = local_1f0;
        *(uint32_u *)(v1 + 20) = v5;
        v4->f0xf0_64 = v30;
        v4->f0xd8_64 = v33;
        v4->f0xe0_32 = v70;
        v71 = local_230;
        v4->f0xe4_64 = v32;
        v4->f0xec_32 = v71;
        v4->f0xf8_32 = local_220;
        v72 = (struct s_141771df0_1 *)sub_141771df0((void *)v4 + 216, local_100, (void *)v4 + 240);
        v73 = (struct s_1417b1ba0_41 *)sub_141779e20(sub_141771df0((void *)v4 + 216, local_f4, (void *)v4 + 228), local_e8, v72);
        v74 = v73->f0x8_32;
        *(uint64_u *)local_248 = v73->f0x0_64;
        v75 = *(float_u *)local_248 * v2->f0x0_f32;
        local_240 = v74;
        if (v75 + *(float_u *)&local_248[4] * v2->f0x4_f32 + as_f32(local_240) * v2->f0x8_f32 > 0.0f) {
            sub_1417f4490((void *)v4 + 216);
        }
        *(uint32_u *)(v1 + 24) = v5;
        v4 = (void *)v4 + 252;
        v1 = v1 + 28;
    continue_b19:
        v76 = v5 + 1;
        v3 = v3 + 36;
        v5 = v76;
    } while (v5 < shadow_0);
    return (uint32_t)(((uint64_t)v1 - a6) >> 2);
}
