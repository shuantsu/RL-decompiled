/* sub_1409cf0f0 @ 0x1409cf0f0
 * 1411 bytes, 18 blocks, 283 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409cf41a sub_140388610
 *   0x1409cf43d sqrt (import)
 *   0x1409cf57a sub_1409ccf90
 *   0x1409cf623 sub_1409ccf90
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * interface:
 *   signature: void sub_1409cf0f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i64 a8@stack+0x48, i32 a9@stack+0x50, i32 a10@stack+0x58, i32 a11@stack+0x60, i32 a12@stack+0x68)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 68 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409ccf90_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1409cf0f0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cf0f0_1) == 12, "");

struct s_1409cf0f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint8_t _pad_0x80[8];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[52];
    uint64_t f0xc0_64; /* struct s_1409cfa50_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cf0f0_0) == 200, "");

struct s_1409cf0f0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cf0f0_2) == 12, "");

struct s_1409cfa50_1; /* likely: accessed elsewhere (types.h) */

struct s_1409cf0f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cf0f0_32) == 8, "");

// 0x1409cf0f0 sub_1409cf0f0 (1411 bytes)
// likely: that there is no result (heuristic)
void sub_1409cf0f0(struct s_1409cf0f0_0 *a1, struct s_1409cf0f0_1 *a2, struct s_1409cf0f0_2 *a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint32_t a13)
{
    struct s_1409cfa50_1 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v33, v34, v40, v43, v48, v49, v50, v51;
    uint32_t v9, v27, v28, v31, v35, v41, v44, v46;
    struct s_1409cf0f0_32 *v29;
    uint128_t v30, v36, v37, v38, v42, v47, v52;
    double v32, v45;
    uint64_t v39;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint8_t local_e8[8];
    uint32_t local_e0;
    uint8_t local_d8[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = as_u32(a4);
    v1 = (struct s_1409cfa50_1 *)a9;
    if (v1 == NULL) {
        v1 = (struct s_1409cfa50_1 *)a1->f0xc0_64;
    }
    v2 = a3->f0x0_f32 - a2->f0x0_f32;
    v3 = a3->f0x4_f32 - a2->f0x4_f32;
    v4 = a2->f0x8_f32;
    v5 = a3->f0x8_f32 - v4;
    v6 = v3 * v3 + v2 * v2 + v5 * v5;
    if (f32_unordered(v6, 1.0f) || f32_lessgreater(v6, 1.0f)) {
        if (!(1e-8f > v6)) {
            v7 = 1.0f / f32_sqrt(v6);
            v3 = v7 * v3;
            v2 = v7 * v2;
            *(float_u *)&a9 = v3;
            local_f4 = as_u32(v3);
            shadow_2 = as_u32(v2);
            shadow_0 = as_u32(v2);
            local_f8 = as_u32(v2);
            v8 = v2;
            v9 = as_u32(v3);
            v10 = v2;
            v11 = v3;
            v12 = v2;
            v13 = v3;
            v14 = v2;
            v15 = v3;
            v16 = v2;
            v17 = v3;
            v18 = v3;
        } else {
            shadow_0 = 0;
            shadow_2 = 0;
            local_f8 = 0;
            *(uint32_u *)&a9 = 0;
            local_f4 = 0;
            v2 = 0.0f;
            v8 = 0.0f;
            v3 = 0.0f;
            v9 = 0;
            v10 = 0.0f;
            v11 = 0.0f;
            v12 = 0.0f;
            v13 = 0.0f;
            v14 = 0.0f;
            v15 = 0.0f;
            v16 = 0.0f;
            v17 = 0.0f;
            v18 = 0.0f;
        }
    } else {
        shadow_2 = as_u32(v2);
        shadow_0 = as_u32(v2);
        local_f8 = as_u32(v2);
        *(float_u *)&a9 = v3;
        local_f4 = as_u32(v3);
        v8 = v2;
        v9 = as_u32(v3);
        v10 = v2;
        v11 = v3;
        v12 = v2;
        v13 = v3;
        v14 = v2;
        v15 = v3;
        v16 = v2;
        v17 = v3;
        v18 = v3;
    }
    v19 = v4 - a3->f0x8_f32;
    shadow_1 = as_u32(a2->f0x0_f32 - a3->f0x0_f32);
    v20 = a2->f0x4_f32 - a3->f0x4_f32;
    local_f0 = as_u32(v20);
    v21 = as_f32(shadow_1);
    v22 = v20 * v20 + v21 * v21;
    v23 = v19 * v19 + v22;
    local_ec = as_u32(v22);
    v24 = as_f32(shadow_2);
    if (f32_unordered(v23, 1.0f) || f32_lessgreater(v23, 1.0f)) {
        if (!(1e-8f > v23)) {
            v25 = 1.0f / f32_sqrt(v23);
            v26 = v25 * as_f32(local_f0);
            *(float_u *)local_e8 = v25 * as_f32(shadow_1);
            v27 = local_f8;
            *(float_u *)&local_e8[4] = v26;
            v28 = local_f4;
            shadow_0 = v27;
            *(uint32_u *)&a9 = v28;
            local_e0 = as_u32(v25 * v19);
            v16 = v12;
            v17 = v13;
            v18 = v15;
            v24 = v14;
        } else {
            shadow_0 = as_u32(v2);
            *(float_u *)&a9 = v3;
            *(uint64_u *)local_e8 = 0;
            local_e0 = 0;
            v16 = v8;
            v17 = as_f32(v9);
            v18 = v11;
            v24 = v10;
        }
    } else {
        *(uint32_u *)local_e8 = shadow_1;
        *(uint32_u *)&local_e8[4] = local_f0;
        local_e0 = as_u32(v19);
    }
    v29 = (struct s_1409cf0f0_32 *)sub_140388610(local_e8, local_d8);
    v30 = v_fconvert32to64x2((uint64_t)local_ec);
    v31 = v29->f0x4_32;
    if (0.0 > as_f64((uint64_t)v30)) {
        v32 = as_f64((uint64_t)sqrt(v30) /* likely */);
    } else {
        v32 = as_f64((uint64_t)v_fsqrt64x2(v30));
    }
    v33 = as_f32(a6);
    v34 = (float)v32;
    a1->f0x88_32 = a7;
    *(uint32_u *)&local_e8[4] = v31;
    v35 = a10;
    v36 = v_fconvert32to64x2((uint64_t)as_u32(v34 * v16));
    v37 = insert128(v36, as_u64(as_f64((uint64_t)v36) * 0.5 + as_f64((uint64_t)v_fconvert32to64x2((uint64_t)a2->f0x0_32))), 0, 64);
    v38 = v_fconvert32to64x2((uint64_t)a2->f0x4_32);
    *(uint32_u *)local_e8 = 0;
    local_e0 = 0;
    v39 = v_fconvert64to32x2(v37);
    v40 = v34 - as_f32(shadow_3);
    v41 = a11;
    v42 = v_fconvert32to64x2((uint64_t)as_u32(v34 * v17));
    v43 = as_f32(a5) + v33;
    v44 = a13;
    v45 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v40))) * 0.5;
    v46 = a12;
    v47 = v_fconvert32to64x2((uint64_t)as_u32(v43 * v18 + as_f32((uint32_t)v39)));
    a1->f0x78_32 = v_fconvert64to32x2(insert128(v47, as_u64(as_f64((uint64_t)v47) - v45), 0, 64));
    v48 = as_f32((uint32_t)v_fconvert64to32x2(insert128(v42, as_u64(as_f64((uint64_t)v42) * 0.5 + as_f64((uint64_t)v38)), 0, 64)));
    a1->f0x7c_f32 = v48 - v43 * v24 - v33;
    sub_1409ccf90(a1, v1, local_e8, v40, v33, v35, v41, v46, v44, 0x3f000000, 0x3f000000);
    v49 = as_f32(a5);
    v50 = v49 * as_f32((uint32_t)a9);
    a1->f0x88_32 = a8;
    v51 = v49 * as_f32(shadow_0);
    *(uint32_u *)local_e8 = 0;
    *(uint32_u *)&local_e8[4] = v31;
    v52 = v_fconvert32to64x2((uint64_t)insert128((uint128_t)v39, as_u32(as_f32((uint32_t)v39) - v50), 0, 32));
    local_e0 = 0;
    a1->f0x7c_f32 = v48 - v51 * -1.0f - v33;
    a1->f0x78_32 = v_fconvert64to32x2(insert128(v52, as_u64(as_f64((uint64_t)v52) - v45), 0, 64));
    sub_1409ccf90(a1, v1, local_e8, v40, v33, v35, v41, v46, v44, 0x3f000000, 0x3f000000);
    return;
}
