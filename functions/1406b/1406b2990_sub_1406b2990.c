/* sub_1406b2990 @ 0x1406b2990
 * 2329 bytes, 13 blocks, 505 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406b2a2e sub_1404b1f40
 *   0x1406b2ba8 sub_1409cc400
 *   0x1406b2cf7 sub_1402d2e70
 *   0x1406b2d58 sub_1409cf9b0
 *   0x1406b2d6c sub_1409cc400
 *   0x1406b2d91 sub_1404ad5f0
 *   0x1406b2da0 sub_1404b20c0
 *   0x1406b2f88 sub_1409cc530
 *   0x1406b30c6 sub_1402d2e70
 *   0x1406b310b sub_1409d1320
 *   0x1406b312e sub_1409cc530
 *   0x1406b3179 sub_140398300
 *   0x1406b322e sub_1409ce440
 *   0x1406b3241 sub_140324820
 *   0x1406b3251 __security_check_cookie
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 17 loads from read-only memory folded
 * strings:
 *   0x141c69410 u"(%i, %i)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_1406b2990(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404ad5f0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_1406b2990_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[696];
    uint8_t f0x2b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b2990_0) == 697, "");

struct s_1409cc530_0; /* likely: accessed elsewhere (types.h) */

struct s_1406b2990_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b2990_1) == 8, "");

struct s_1406b2990_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            uint32_t f0x4_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b2990_32) == 8, "");

struct s_1406b2990_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b2990_33) == 8, "");

struct s_1402d2e70_0; /* likely: accessed elsewhere (types.h) */

struct s_1406b2990_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b2990_34) == 8, "");

struct s_1406b2990_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b2990_35) == 176, "");

// 0x1406b2990 sub_1406b2990 (2329 bytes)
// likely: that there is no result (heuristic)
void sub_1406b2990(struct s_1406b2990_0 *a1, struct s_1406b2990_1 *a2, struct s_1409cc530_0 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v29;
    uint64_t v2, v3, v14, v17, v23, v24, v25, v31, v33, v34, v35, v42, v43, v45, v46, v47, v63, v64, v76;
    struct s_1406b2990_32 *v4;
    float v5, v8, v9, v11, v12, v13, v15, v16, v19, v26, v27, v28, v36, v38, v40, v41, v44, v48, v50,
        v53, v54, v55, v58, v59, v60, v61, v62, v65, v67, v68, v69, v71, v72, v73, v74;
    uint32_t v6, v22, v37, v49, v57, v66;
    struct s_1406b2990_33 *v7;
    uint128_t v10, v18, v20, v32, v39, v52;
    uint8_t v21;
    int32_t v30;
    struct s_1406b2990_34 *v51;
    struct s_1402d2e70_0 *v56;
    double v70;
    struct s_1402d2e70_0 *v75;
    uint8_t local_1e8[8];
    uint8_t local_1e0[8];
    uint32_t local_1d8;
    uint8_t local_1d0[8];
    uint8_t local_1c8[8];
    uint64_t local_1c0;
    uint8_t local_1b8[8];
    uint64_t local_1b0;
    uint8_t local_1a8[8];
    uint32_t local_1a0;
    uint32_t local_19c;
    uint128_t local_190;
    uint32_t local_180;
    uint32_t local_17c;
    uint64_t local_178;
    uint8_t local_170[16];
    uint64_t local_160;
    uint8_t local_158[8];
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_144;
    uint32_t local_140;
    uint128_t local_130;
    uint8_t local_120[16];
    uint128_t local_110;
    uint128_t local_100;
    uint64_t local_f0;

    if (a1 == NULL) {
        return;
    }
    local_178 = (uint64_t)a2;
    *(uint64_u *)local_1c8 = a8;
    sub_1404b1f40(a1, &local_150, a2);
    v1 = (void *)a5;
    v2 = *(uint64_u *)v1;
    v3 = *(uint64_u *)a4;
    v4 = (struct s_1406b2990_32 *)a6;
    v5 = v4->f0x0_f32;
    v6 = v4->f0x4_32;
    v7 = (struct s_1406b2990_33 *)a7;
    *(uint64_u *)local_1d0 = v3;
    v8 = as_f32((uint32_t)(v2 >> 32)) - as_f32((uint32_t)(v3 >> 32));
    v9 = v5 + (as_f32(local_14c) - as_f32((uint32_t)(v3 >> 32))) / v8 * v7->f0x0_f32;
    local_180 = as_u32(v9);
    v10 = v_fconvert32to64x2((uint64_t)v7->f0x4_32);
    v11 = *(float_u *)local_1d0;
    *(uint64_u *)local_1d0 = v2;
    v12 = v11 - as_f32((uint32_t)v2);
    v13 = as_f32((uint32_t)v_fconvert64to32x2(insert128(0x3ff0000000000000, as_u64((1.0 - as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32((as_f32(local_150) - as_f32((uint32_t)v2)) / v12)))) * as_f64((uint64_t)v10) + as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v6))), 0, 64)));
    local_17c = as_u32(v13);
    v14 = ((uint64_t)v6 << 32) | as_u32(v5);
    v15 = (as_f32(local_140) - as_f32((uint32_t)(v3 >> 32))) / v8 * v7->f0x0_f32;
    *(uint64_u *)local_1b8 = v14;
    v16 = v5 + v15;
    *(float_u *)local_1b8 = v16;
    v17 = v_fconvert64to32x2(insert128(0x3ff0000000000000, as_u64((1.0 - as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32((as_f32(local_144) - as_f32((uint32_t)v2)) / v12)))) * as_f64((uint64_t)v10) + as_f64((uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)&local_1b8[4]))), 0, 64));
    *(uint32_u *)&local_1b8[4] = v17;
    v18 = insert128((uint128_t)v14, as_u32((v16 - v9) * 0.5f + v9), 0, 32);
    local_1c0 = v18;
    v19 = (as_f32((uint32_t)v17) - v13) * 0.5f + v13;
    v20 = insert128((uint128_t)v17, as_u32(v19), 0, 32);
    local_1d8 = as_u32(v19);
    *(uint64_u *)local_170 = 0x4348000042200000;
    *(uint64_u *)&local_170[8] = 0x3f80000042200000;
    local_130 = u128(0x3f8000003e4ccccd, 0x3e4ccccd3e4ccccd);
    v21 = a1->f0x2b8_8;
    if (v21 != 0) {
        if (v21 != 1) {
            v22 = 0;
        } else {
            sub_1404ad5f0(a1, &local_110);
            sub_1404b20c0(a1, &local_1a0, a2);
            v23 = *(uint64_u *)v1;
            v24 = *(uint64_u *)a4;
            v25 = v4->f0x0_64;
            v26 = as_f32(local_19c);
            *(uint64_u *)local_1d0 = v24;
            v27 = (v26 - as_f32((uint32_t)(v24 >> 32))) / (as_f32((uint32_t)(v23 >> 32)) - as_f32((uint32_t)(v24 >> 32))) * v7->f0x0_f32;
            *(uint64_u *)local_1a8 = v25;
            *(float_u *)local_1a8 = as_f32((uint32_t)v25) + v27;
            v28 = as_f32(local_1a0);
            local_1c0 = v23;
            *(uint32_u *)&local_1a8[4] = v_fconvert64to32x2(insert128(0x3ff0000000000000, as_u64((1.0 - as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32((v28 - as_f32((uint32_t)v23)) / (*(float_u *)local_1d0 - as_f32((uint32_t)v23)))))) * as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v7->f0x4_32)) + as_f64((uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)&local_1a8[4]))), 0, 64));
            local_1d8 = 0;
            local_1c0 = (uint64_t)&local_110;
            v29 = *(ptr_u *)local_1c8;
            v30 = 0;
            v31 = (uint64_t)&local_110;
            v32 = (uint128_t)as_u32(v28);
            for (;;) {
                v33 = (uint64_t)((int64_t)v30 + 1) % 6;
                v34 = *(uint64_u *)v1;
                v35 = *(uint64_u *)a4;
                v36 = v4->f0x0_f32;
                v37 = v4->f0x4_32;
                *(uint64_u *)local_1e0 = v35;
                v38 = as_f32((uint32_t)(v34 >> 32)) - as_f32((uint32_t)(v35 >> 32));
                *(float_u *)local_1d0 = v36 + (v26 + *(float_u *)(v31 + 4) - as_f32((uint32_t)(v35 >> 32))) / v38 * v7->f0x0_f32;
                v39 = v_fconvert32to64x2((uint64_t)v7->f0x4_32);
                v40 = *(float_u *)local_1e0;
                *(uint64_u *)local_1e0 = v34;
                v41 = v40 - as_f32((uint32_t)v34);
                *(float_u *)&local_1d0[4] = (float)((1.0 - as_f64((uint64_t)v_fconvert32to64x2((uint64_t)insert128(v32, as_u32((as_f32((uint32_t)v32) + *(float_u *)v31 - as_f32((uint32_t)v34)) / v41), 0, 32)))) * as_f64((uint64_t)v39) + as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v37)));
                v42 = (uint64_t)&local_170[8] + (v33 << 3);
                v43 = v42 + 92;
                v44 = (v26 + *(float_u *)v43 - as_f32((uint32_t)(v35 >> 32))) / v38 * v7->f0x0_f32;
                *(float_u *)local_1e0 = v36;
                *(uint32_u *)&local_1e0[4] = v37;
                *(float_u *)local_1e0 = v36 + v44;
                v45 = v42 + 88;
                *(float_u *)&local_1e0[4] = (float)((1.0 - as_f64((uint64_t)v_fconvert32to64x2((uint64_t)insert128(v32, as_u32((as_f32((uint32_t)v32) + *(float_u *)v45 - as_f32((uint32_t)v34)) / v41), 0, 32)))) * as_f64((uint64_t)v39) + as_f64((uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)&local_1e0[4])));
                sub_1409cc530(a3, local_1d0, local_1e0, &local_130, 0);
                v46 = *(uint64_u *)v1;
                v47 = *(uint64_u *)a4;
                v48 = v4->f0x0_f32;
                v49 = v4->f0x4_32;
                *(uint64_u *)local_1e8 = v47;
                v50 = as_f32((uint32_t)(v46 >> 32)) - as_f32((uint32_t)(v47 >> 32));
                v51 = (struct s_1406b2990_34 *)local_1c0;
                *(float_u *)local_1c8 = v48 + (v51->f0x4_f32 * 0.975f + as_f32(local_19c) - as_f32((uint32_t)(v47 >> 32))) / v50 * v7->f0x0_f32;
                v52 = v_fconvert32to64x2((uint64_t)v7->f0x4_32);
                v53 = *(float_u *)local_1e8;
                *(uint64_u *)local_1e8 = v46;
                v54 = v53 - as_f32((uint32_t)v46);
                *(float_u *)&local_1c8[4] = (float)((1.0 - as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32((v51->f0x0_f32 * 0.975f + as_f32(local_1a0) - as_f32((uint32_t)v46)) / v54)))) * as_f64((uint64_t)v52) + as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v49)));
                v55 = (*(float_u *)v43 * 0.975f + as_f32(local_19c) - as_f32((uint32_t)(v47 >> 32))) / v50 * v7->f0x0_f32;
                *(float_u *)local_1e8 = v48;
                *(uint32_u *)&local_1e8[4] = v49;
                *(float_u *)local_1e8 = v48 + v55;
                *(float_u *)&local_1e8[4] = (float)((1.0 - as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32((*(float_u *)v45 * 0.975f + as_f32(local_1a0) - as_f32((uint32_t)v46)) / v54)))) * as_f64((uint64_t)v52) + as_f64((uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)&local_1e8[4])));
                local_1b0 = 0;
                v56 = (struct s_1402d2e70_0 *)sub_1402d2e70(local_120, v29);
                sub_1409d1320(a3, local_1a8, &local_1b0, local_1c8, &local_1b0, local_1e8, &local_1b0, v56, 0, 1);
                local_190 = *(uint128_u *)local_170;
                sub_1409cc530(a3, local_1c8, local_1e8, &local_190, 0);
                v57 = local_1d8 + 1;
                local_1d8 = v57;
                v31 = local_1c0 + 8;
                local_1c0 = v31;
                if (v57 > 5) break;
                v30 = v57;
                v26 = as_f32(local_19c);
                v32 = local_1a0;
            }
            a2 = (struct s_1406b2990_1 *)local_178;
            v22 = 0;
        }
    } else {
        sub_1409cc400(a3, &local_180, local_1b8, &local_130);
        v58 = (as_f32(local_144) - as_f32(local_150)) * 0.5f;
        v59 = as_f32(local_140);
        v60 = (v59 - as_f32(local_14c)) * 0.5f;
        v61 = (v60 + v60) * 0.025f;
        v62 = (v58 + v58) * 0.025f;
        v63 = *(uint64_u *)v1;
        v64 = *(uint64_u *)a4;
        v65 = v4->f0x0_f32;
        v66 = v4->f0x4_32;
        *(uint64_u *)local_1d0 = v64;
        v67 = as_f32((uint32_t)(v63 >> 32)) - as_f32((uint32_t)(v64 >> 32));
        v68 = v65 + (v61 + as_f32(local_14c) - as_f32((uint32_t)(v64 >> 32))) / v67 * v7->f0x0_f32;
        *(float_u *)local_1e0 = v68;
        v69 = *(float_u *)local_1d0 - as_f32((uint32_t)v63);
        v70 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v7->f0x4_32));
        v71 = as_f32((uint32_t)v_fconvert64to32x2(insert128(0x3ff0000000000000, as_u64((1.0 - as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32((v62 + as_f32(local_150) - as_f32((uint32_t)v63)) / v69)))) * v70 + as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v66))), 0, 64)));
        *(float_u *)&local_1e0[4] = v71;
        v72 = (v59 - v61 - as_f32((uint32_t)(v64 >> 32))) / v67 * v7->f0x0_f32;
        *(float_u *)local_1e8 = v65;
        *(uint32_u *)&local_1e8[4] = v66;
        v73 = v65 + v72;
        *(float_u *)local_1e8 = v73;
        v74 = as_f32((uint32_t)v_fconvert64to32x2(insert128(0x3ff0000000000000, as_u64((1.0 - as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32((as_f32(local_144) - v62 - as_f32((uint32_t)v63)) / v69)))) * v70 + as_f64((uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)&local_1e8[4]))), 0, 64)));
        *(float_u *)&local_1e8[4] = v74;
        v75 = (struct s_1402d2e70_0 *)sub_1402d2e70(&local_190, *(uint64_u *)local_1c8);
        sub_1409cf9b0(a3, *(uint32_u *)local_1e0, *(uint32_u *)&local_1e0[4], v73 - v68, v74 - v71, 0, 0, 0x3f800000, 0x3f800000, v75, 0, 1);
        sub_1409cc400(a3, local_1e0, local_1e8, local_170);
        v20 = local_1d8;
        v18 = local_1c0;
        v22 = 0;
    }
    sub_140398300(&local_160, u"(%i, %i)", a2->f0x0_32, a2->f0x4_32) /* likely */;
    local_110 = 0;
    local_100 = 0;
    local_f0 = 0;
    local_190 = u128(0x3f8000003f0ccccd, 0x3f0ccccd3f0ccccd);
    sub_1409ce440(a3, insert128(v18, as_u32(as_f32((uint32_t)v18) - 10.0f), 0, 32), insert128(v20, as_u32(as_f32((uint32_t)v20) - 10.0f), 0, 32), *(uint32_u *)local_158 != 0 ? local_160 : (uint64_t)&g_141a682c0, *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 168), &local_190, 0x3f800000, 0x3f800000, v22, 0, 2, 1, v22, 0x3f800000, &local_110);
    *(uint64_u *)local_158 = 0;
    v76 = local_160;
    if (v76 != 0) {
        sub_140324820(v76) /* likely */;
    }
    return;
}
