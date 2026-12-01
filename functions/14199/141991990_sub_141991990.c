/* sub_141991990 @ 0x141991990
 * 1918 bytes, 5 blocks, 406 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141991f24 (indirect)
 *   0x1419920c3 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_141991990(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141991990_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141991990_2) == 28, "");

struct s_141991990_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141991990_3) == 28, "");

struct s_141991990_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141991990_1) == 16, "");

// 0x141991990 sub_141991990 (1918 bytes)
// likely: the result (heuristic)
int8_t sub_141991990(uint64_t a1, struct s_141991990_1 *a2, struct s_141991990_2 *a3, struct s_141991990_3 *a4, uint64_t a5)
{
    float v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v51, v52, v54, v55, v56, v57, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v70, v71, v72, v73, v74;
    uint32_t v5;
    void *v28, *v53, *v69;
    uint128_t v49, v58;
    uint8_t v50;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a4->f0x10_f32;
    v2 = a4->f0x14_f32;
    v3 = a4->f0xc_f32;
    v4 = a4->f0x18_f32;
    v5 = a3->f0xc_32;
    v6 = a3->f0x18_f32;
    v7 = as_f32(a3->f0x10_32 ^ 0x80000000);
    v8 = as_f32(a3->f0x14_32 ^ 0x80000000);
    shadow_3 = as_u32(v7 * v2 - v8 * v1);
    v9 = as_f32(v5 ^ 0x80000000);
    shadow_2 = as_u32(v9 * v1);
    v10 = as_f32(shadow_2) - v7 * v3;
    shadow_2 = as_u32(v10);
    shadow_3 = as_u32(as_f32(shadow_3) + v6 * v3 + v4 * v9);
    local_e8 = as_u32(v8 * v3 - v9 * v2 + v6 * v1 + v7 * v4);
    shadow_2 = as_u32(v10 + v6 * v2 + v8 * v4);
    v11 = a4->f0x0_f32 - a3->f0x0_f32;
    v12 = a4->f0x4_f32 - a3->f0x4_f32;
    v13 = v6 * a4->f0x18_f32 - (v7 * v1 + v9 * v3 + v8 * v2);
    v14 = a4->f0x8_f32 - a3->f0x8_f32;
    shadow_1 = as_u32(v14);
    v15 = v11 * v9 + v12 * v7 + v14 * v8;
    v16 = v6 * 2.0f * v6 - 1.0f;
    v17 = as_f32(shadow_1) * v16;
    shadow_1 = as_u32(v17);
    v18 = as_f32(local_e8);
    v19 = as_f32(shadow_2);
    v20 = v19 * v19;
    v21 = v18 * v18;
    v22 = v11 * v16 + v6 * (v14 * v7 - v12 * v8) * 2.0f + v15 * v9 * 2.0f;
    v23 = v12 * v16 + v6 * (v11 * v8 - v14 * v9) * 2.0f + v7 * v15 * 2.0f;
    v24 = v19 * v13;
    v25 = v17 + v6 * (v12 * v9 - v11 * v7) * 2.0f + v8 * v15 * 2.0f;
    v26 = v18 * as_f32(shadow_3);
    v27 = a2->f0xc_f32;
    v28 = (void *)a5;
    v29 = (v24 + v24 + (v26 + v26)) * v27;
    v30 = (1.0f - (v21 + v21 + (v20 + v20))) * v27;
    v31 = v29 + v23;
    v32 = v19 * as_f32(shadow_3) - v18 * v13;
    local_e8 = as_u32(v31);
    local_e0 = as_u32(v23 + as_f32(as_u32(v29) ^ 0x80000000));
    v33 = (v32 + v32) * v27;
    v34 = v30 + v22;
    v35 = v22 + as_f32(as_u32(v30) ^ 0x80000000);
    v36 = v33 + v25;
    v37 = v25 + as_f32(as_u32(v33) ^ 0x80000000);
    local_e4 = as_u32(v35);
    shadow_1 = as_u32(v37);
    v38 = a3->f0x14_f32;
    v39 = a3->f0x10_f32;
    v40 = a3->f0xc_f32;
    v41 = v39 * v39;
    v42 = v38 * v38;
    v43 = v40 * v39;
    shadow_2 = as_u32(1.0f - (v41 + v41 + (v42 + v42)));
    v44 = a3->f0x18_f32;
    v45 = v44 * v38;
    v46 = v40 * v38 - v44 * v39;
    v47 = v46 + v46;
    v48 = a2->f0x8_f32;
    shadow_3 = as_u32(v43 + v43 + (v45 + v45));
    if (v34 >= v48) {
        v49 = (uint128_t)as_u32(v35);
        v50 = 0;
    } else {
        v51 = a3->f0xc_f32;
        v52 = v34 - v48;
        v53 = *(ptr_u *)v28;
        v54 = v52 * v51 + v39 * v31 + v38 * v36;
        v55 = a3->f0x18_f32;
        v56 = (v55 + v55) * v55 - 1.0f;
        v57 = v56 * v36 + (v51 * as_f32(local_e8) - v52 * v39) * v55 * 2.0f;
        v58 = shadow_3;
        v59 = v39 * v54 * 2.0f + (v56 * as_f32(local_e8) + (v52 * v38 - v51 * v36) * v55 * 2.0f) + a3->f0x4_f32;
        local_d8 = shadow_2 ^ 0x80000000;
        local_d4 = v58 ^ 0x80000000;
        v60 = v51 * v54 * 2.0f + (v52 * v56 + (v39 * v36 - v38 * v31) * v55 * 2.0f) + a3->f0x0_f32;
        local_c4 = as_u32(v59);
        local_d0 = (uint128_t)as_u32(v47) ^ 0x80000000;
        v61 = v57 + v38 * v54 * 2.0f + a3->f0x8_f32;
        local_c8 = as_u32(v60);
        local_c0 = as_u32(v61);
        VTCALL(v53, 0)(v28, &local_c8, &local_d8, insert128(0x3f800000, as_u32(v52), 0, 32), 0, 0) /* likely */;
        v49 = local_e4;
        v37 = as_f32(shadow_1);
        v50 = 1;
    }
    v62 = a2->f0x8_f32;
    if (!(as_f32((uint32_t)v49) >= v62)) {
        v63 = a3->f0x10_f32;
        v64 = as_f32((uint32_t)v49) - v62;
        v65 = a3->f0xc_f32;
        v66 = a3->f0x14_f32;
        v67 = as_f32(local_e0);
        v68 = as_f32(shadow_1);
        v69 = *(ptr_u *)v28;
        v70 = v65 * v64 + v63 * v67 + v66 * v37;
        local_c0 = as_u32(v47) ^ 0x80000000;
        v71 = a3->f0x18_f32;
        v72 = (v71 + v71) * v71 - 1.0f;
        local_c8 = shadow_2 ^ 0x80000000;
        local_c4 = (uint128_t)shadow_3 ^ 0x80000000;
        v73 = (v66 * v64 - v65 * v68) * v71 * 2.0f + v72 * v67 + v63 * v70 * 2.0f + a3->f0x4_f32;
        local_d8 = as_u32(v64 * v72 + (v63 * v68 - v66 * v67) * v71 * 2.0f + v65 * v70 * 2.0f + a3->f0x0_f32);
        v74 = (v65 * v67 - v63 * v64) * v71 * 2.0f + v72 * v68 + v66 * v70 * 2.0f + a3->f0x8_f32;
        local_d4 = as_u32(v73);
        local_d0 = as_u32(v74);
        VTCALL(v69, 0)(v28, &local_d8, &local_c8, insert128(v49, as_u32(v64), 0, 32), 0, 0) /* likely */;
        v50 = 1;
    }
    return v50;
}
