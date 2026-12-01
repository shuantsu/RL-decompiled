/* sub_1406d0820 @ 0x1406d0820
 * 1508 bytes, 19 blocks, 322 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406d0d7a (indirect)
 *   0x1406d0daa sub_1406de170
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1406d0820(i64 a0@rcx, i64 a1@rdx, i16 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406d0820_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1406d0820_32 * */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_1406d0820_34 * */
    uint8_t _pad_0x28[24];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint8_t _pad_0x58[8];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[32];
    uint64_t f0x8c_64;
    uint32_t f0x94_32;
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d0820_0) == 164, "");

struct s_1406d0820_1 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d0820_1) == 6, "");

struct s_1406d0820_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_1406d0820_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d0820_32) == 32, "");

struct s_1406d0820_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d0820_33) == 68, "");

struct s_1406d0820_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d0820_34) == 64, "");

// 0x1406d0820 sub_1406d0820 (1508 bytes)
// likely: the result (heuristic)
int32_t sub_1406d0820(struct s_1406d0820_0 *a1, struct s_1406d0820_1 *a2, uint16_t a3)
{
    float v1, v9, v10, v13, v16, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v68;
    struct s_1406d0820_33 *v2;
    void *v3, *v6, *v8, *v11, *v12, *v17, *v19, *v73;
    uint32_t v4, v69;
    uint64_t v5, v7, v14, v15, v32, v74, v77;
    uint128_t v66, v67;
    struct s_1406d0820_32 *v70;
    int64_t v71, v72, v75, v76;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint8_t local_b8[8];
    uint32_t local_b0;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a1->f0x44_f32;
    v2 = *(ptr_u *)(a1->f0x0_64 + 24);
    v3 = (void *)v2->f0x38_64;
    v4 = v2->f0x40_32;
    v5 = a2->f0x0_16 * v4 + (uint64_t)v3;
    v6 = (void *)(v5 + 4);
    v7 = a2->f0x4_16 * v4 + (uint64_t)v3;
    v8 = (void *)(v7 + 4);
    v9 = *(float_u *)v6 - *(float_u *)v8;
    v10 = *(float_u *)v5 - *(float_u *)v7;
    v11 = (void *)(v5 + 8);
    v12 = (void *)(v7 + 8);
    v13 = *(float_u *)v11 - *(float_u *)v12;
    v14 = *(uint64_u *)v5;
    v15 = a2->f0x2_16 * v4 + (uint64_t)v3;
    v16 = *(float_u *)v15 - *(float_u *)v7;
    v17 = (void *)(v15 + 4);
    v18 = *(float_u *)v17 - *(float_u *)v8;
    v19 = (void *)(v15 + 8);
    v20 = *(float_u *)v19 - *(float_u *)v12;
    *(uint64_u *)local_b8 = v14;
    v21 = a1->f0x48_f32;
    v22 = v10 * v20 - v13 * v16;
    v23 = a1->f0x40_f32;
    v24 = v13 * v18 - v9 * v20;
    v25 = v9 * v16 - v10 * v18;
    shadow_0 = as_u32(v22);
    v26 = v22 * a1->f0x50_f32;
    shadow_1 = as_u32(v24);
    v27 = v25 * *(float_u *)v11;
    local_c0 = as_u32(v25);
    v28 = v22 * as_f32((uint32_t)(v14 >> 32)) + v24 * as_f32((uint32_t)v14) + v27;
    v29 = v1 * v22 + v23 * v24 + v21 * v25 - v28;
    v30 = v26 + v24 * a1->f0x4c_f32 + v25 * a1->f0x54_f32 - v28;
    if (-0.001f > v29 && -0.001f > v30) {
        return 0;
    }
    if (v29 > 0.001f && v30 > 0.001f) {
        return 0;
    }
    v31 = v29 / (v29 - v30);
    local_bc = as_u32(v31);
    if (!(v31 >= 0.0f)) {
        return 0;
    }
    v32 = a1->f0x20_64 + 40;
    if (!(*(float_u *)v32 > v31)) {
        return 0;
    }
    v33 = v31 * a1->f0x60_f32 + v23;
    *(float_u *)local_b8 = v33;
    shadow_3 = as_u32(v33);
    v34 = v31 * a1->f0x64_f32 + v1;
    *(float_u *)&local_b8[4] = v34;
    local_c8 = as_u32(v34);
    v35 = v31 * a1->f0x68_f32 + v21;
    local_b0 = as_u32(v35);
    v36 = *(float_u *)v17;
    v37 = *(float_u *)v19;
    v38 = *(float_u *)v15;
    v39 = v37 - *(float_u *)v11;
    v40 = *(float_u *)v7;
    v41 = v38 - *(float_u *)v5;
    v42 = *(float_u *)v6;
    local_c4 = as_u32(v35);
    v43 = v36 - v42;
    v44 = v41 * v25 - v39 * v24;
    v45 = v22 * v39 - v43 * v25;
    v46 = v40 - v38;
    v47 = *(float_u *)v8;
    v48 = v43 * v24 - v22 * v41;
    v49 = v47 - v36;
    v50 = *(float_u *)v12;
    v51 = v50 - v37;
    v52 = v42 - v47;
    v53 = as_f32(shadow_0) * v51 - v49 * v25;
    v54 = v46 * v25 - v51 * as_f32(shadow_1);
    v55 = *(float_u *)v5 - v40;
    v56 = *(float_u *)v11 - v50;
    v57 = v49 * as_f32(shadow_1) - as_f32(shadow_0) * v46;
    v58 = as_f32(shadow_0) * v56 - v52 * as_f32(local_c0);
    v59 = v55 * as_f32(local_c0) - v56 * as_f32(shadow_1);
    v60 = v52 * as_f32(shadow_1) - as_f32(shadow_0) * v55;
    if ((v44 * as_f32(local_c8) + v45 * as_f32(shadow_3) + v48 * as_f32(local_c4) - (v44 * v42 + v45 * *(float_u *)v5 + v48 * *(float_u *)v11) >= 0.001f ? 1 : (v53 * as_f32(shadow_3) + v54 * as_f32(local_c8) + v57 * as_f32(local_c4) - (v54 * *(float_u *)v17 + v53 * *(float_u *)v15 + v57 * *(float_u *)v19) >= 0.001f) | (uint32_t)(v59 * as_f32(local_c8) + v58 * as_f32(shadow_3) + v60 * as_f32(local_c4) - (v59 * *(float_u *)v8 + v58 * *(float_u *)v7 + v60 * *(float_u *)v12) >= 0.001f)) != 0) {
        return 0;
    }
    v61 = as_f32(shadow_1);
    v62 = as_f32(shadow_0);
    v63 = as_f32(local_c0);
    v64 = v61 * v61 + v62 * v62 + v63 * v63;
    if (f32_unordered(v64, 1.0f) || f32_lessgreater(v64, 1.0f)) {
        if (!(1e-8f > v64)) {
            v65 = 1.0f / f32_sqrt(v64);
            v66 = (uint128_t)as_u32(v61 * v65);
            v67 = (uint128_t)as_u32(v62 * v65);
            v68 = v63 * v65;
        } else {
            v66 = 0;
            v67 = 0;
            v68 = 0.0f;
        }
    } else {
        v66 = (uint128_t)as_u32(v61);
        v67 = (uint128_t)as_u32(v62);
        v68 = v63;
    }
    v69 = local_bc;
    a1->f0x8c_64 = v_shuffle32x4(v66, v67, 0, 4, 1, 5);
    a1->f0x94_32 = as_u32(v68);
    *(uint32_u *)v32 = v69;
    v70 = (struct s_1406d0820_32 *)a1->f0x0_64;
    v71 = a3;
    v72 = v71 / (int32_t)v70->f0x10_32;
    if ((int32_t)v72 != v72) __trap("de");
    v73 = (void *)v70->f0x0_64;
    v74 = VCALL(v73, 168)(v73, (uint32_t)v72, v70, v2) /* likely */;
    *(uint64_u *)(a1->f0x20_64 + 48) = v74;
    v75 = *(int32_u *)(a1->f0x0_64 + 16);
    v76 = v71 / v75;
    if ((int32_t)v76 != v76) __trap("de");
    *(uint32_u *)(a1->f0x20_64 + 44) = v71 % v75;
    v77 = sub_1406de170(a1->f0x0_64, local_b8, a2, a3);
    *(uint64_u *)(a1->f0x20_64 + 56) = v77;
    if (a1->f0xa0_32 != 0) {
        a1->f0x98_64 = 0;
    }
    return 1;
}
