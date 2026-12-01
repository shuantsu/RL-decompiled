/* sub_14038bf60 @ 0x14038bf60
 * 999 bytes, 8 blocks, 205 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14038c2ee sqrt (import)
 * structure: 3 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14038bf60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14038bf60_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14038bf60_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038bf60_0) == 28, "");

struct s_14038bf60_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038bf60_1) == 28, "");

struct s_14038bf60_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038bf60_2) == 60, "");

// 0x14038bf60 sub_14038bf60 (999 bytes)
// likely: the result (heuristic)
struct s_14038bf60_1 *sub_14038bf60(struct s_14038bf60_0 *a1, struct s_14038bf60_1 *a2, struct s_14038bf60_2 *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v30, v31, v32, v33, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47;
    int64_t v29, v34;
    uint128_t v48, v49;
    uint8_t local_108[32];
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a1->f0x4_f32;
    v2 = a3->f0x0_f32;
    v3 = a3->f0x4_f32;
    v4 = a3->f0x14_f32;
    v5 = a1->f0x0_f32;
    v6 = a1->f0x8_f32;
    v7 = a3->f0x20_f32;
    v8 = a3->f0x8_f32;
    v9 = a3->f0x18_f32;
    local_dc = as_u32(v2);
    v10 = a3->f0x24_f32;
    v11 = a3->f0x28_f32;
    v12 = a3->f0x10_f32;
    v13 = a3->f0x30_f32;
    local_d8 = as_u32(v4);
    shadow_1 = as_u32(v3);
    local_cc = as_u32(v10);
    local_c8 = as_u32(v11);
    local_d0 = as_u32(v7);
    local_d4 = as_u32(v9);
    shadow_2 = as_u32(v8);
    v14 = v13 * 0.0f;
    a2->f0x0_64 = ((uint64_t)as_u32(v4 * v1 + v3 * v5 + v10 * v6 + a3->f0x34_f32) << 32) | as_u32(v12 * v1 + v2 * v5 + v7 * v6 + v13);
    a2->f0x8_f32 = v9 * v1 + v8 * v5 + v11 * v6 + a3->f0x38_f32;
    a2->f0xc_64 = 0;
    a2->f0x14_32 = 0;
    v15 = a1->f0x14_f32;
    v16 = a3->f0x34_f32;
    v17 = v15 * -1.0f;
    local_c0 = 0xbf800000;
    v18 = a3->f0x38_f32;
    v19 = v16 * 0.0f;
    local_bc = 0x3f800000;
    v20 = v18 * 0.0f;
    v21 = v17 * a3->f0x24_f32;
    v22 = v17 * v7;
    shadow_0 = as_u32(v22);
    v23 = v17 * a3->f0x28_f32;
    v24 = a2->f0xc_f32;
    v25 = a2->f0x10_f32;
    v26 = a2->f0x14_f32;
    local_e4 = as_u32(v21);
    shadow_3 = as_u32(v15 * v7);
    v27 = v15 * a3->f0x24_f32;
    v28 = v15 * a3->f0x28_f32;
    local_e8 = as_u32(v27);
    local_e0 = as_u32(v28);
    v29 = 0;
    do {
        v30 = a1->f0xc_f32 * *(float_u *)(local_108 + (v29 << 2) + 72);
        v31 = v30 * a3->f0x0_f32;
        v32 = v30 * as_f32(shadow_1);
        v33 = v30 * as_f32(shadow_2);
        v34 = 0;
        do {
            v35 = a1->f0x10_f32 * *(float_u *)(local_108 + (v34 << 2) + 72);
            v34 = v34 + 1;
            v36 = v35 * a3->f0x14_f32 + v32;
            v37 = v35 * a3->f0x18_f32 + v33;
            v38 = v35 * v12 + v31;
            v24 = f32_max_x86(as_f32(shadow_3) + v38 + v14, f32_max_x86(v22 + v38 + v14, v24));
            v25 = f32_max_x86(as_f32(local_e8) + v36 + v19, f32_max_x86(as_f32(local_e4) + v36 + v19, v25));
            v26 = f32_max_x86(as_f32(local_e0) + v37 + v20, f32_max_x86(v23 + v37 + v20, v26));
            v22 = as_f32(shadow_0);
        } while (v34 < 2);
        v29 = v29 + 1;
    } while (v29 < 2);
    v39 = as_f32(local_dc);
    v40 = as_f32(shadow_1);
    v41 = as_f32(local_cc);
    v42 = as_f32(shadow_2);
    a2->f0xc_f32 = v24;
    a2->f0x10_f32 = v25;
    a2->f0x14_f32 = v26;
    v43 = as_f32(local_d8);
    v44 = as_f32(local_d4);
    v45 = as_f32(local_d0);
    v46 = as_f32(local_c8);
    v47 = v46 * v46;
    v48 = v_fconvert32to64x2((uint64_t)as_u32(f32_max_x86(v39 * v39 + v40 * v40 + v42 * v42, f32_max_x86(v12 * v12 + v43 * v43 + v44 * v44, v45 * v45 + v41 * v41 + v47))));
    if (0.0 > as_f64((uint64_t)v48)) {
        v49 = sqrt(v29, 0, v47, v36, v27, v28) /* likely */;
    } else {
        v49 = v_fsqrt64x2(v48);
    }
    a2->f0x18_f32 = (float)as_f64((uint64_t)v49) * a1->f0x18_f32;
    return a2;
}
