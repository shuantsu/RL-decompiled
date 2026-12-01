/* sub_14042d4c0 @ 0x14042d4c0
 * 1940 bytes, 3 blocks, 412 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14042d5e2 sinf (import)
 *   0x14042d5fc cosf (import)
 *   0x14042d75d (indirect)
 *   0x14042d9e7 (indirect)
 *   0x14042dbf8 (indirect)
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b86118 slot 20, class_141b86258 slot 22
 * vtable slots:
 *   slot 20 of 0x141b86118 vtable_141b86118 [code]
 *   slot 22 of 0x141b86258 vtable_141b86258 [code]
 * interface:
 *   signature: void sub_14042d4c0(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14042d4c0_32 { /* likely: the fields this function accesses */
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042d4c0_32) == 44, "");

// 0x14042d4c0 sub_14042d4c0 (1940 bytes)
// likely: that there is no result (heuristic)
void sub_14042d4c0(void *a1, float a2, float a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_14042d4c0_32 *v1;
    uint64_t v2, v4, v5, v6, v7, v13, v14, v20;
    int32_t v3, v36;
    uint32_t v8, v56, v80;
    float v9, v12, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v72, v73, v74, v75,
        v76, v77, v78, v79, v81;
    uint128_t v10, v11, v15;
    void *v55, *v71;
    uint8_t local_198[96];
    uint8_t local_138[8];
    uint32_t local_130;
    uint8_t local_128[8];
    uint32_t local_120;
    uint8_t local_118[16];
    uint8_t local_108[8];
    uint32_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint8_t local_98[16];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = as_u32(a2);
    v1 = (struct s_14042d4c0_32 *)a5;
    v2 = a6;
    *(uint128_u *)local_118 = *(uint128_u *)((void *)v1 + 48);
    *(uint64_u *)local_108 = 0;
    local_100 = 0;
    *(uint64_u *)local_138 = 0;
    local_130 = 0;
    *(uint64_u *)local_128 = 0;
    local_120 = 0;
    v3 = (int32_t)(a4 + 1) % 3;
    v4 = (int64_t)(int32_t)a4 << 2;
    *(float_u *)(local_98 + v4 - 112) = a3;
    v5 = (uint64_t)local_198 + v4;
    *(uint32_u *)(v5 + 96) = as_u32(a3) ^ 0x80000000;
    v6 = v5 + 112;
    *(float_u *)v6 = a3;
    v7 = (int32_t)(a4 + 2) % 3;
    v8 = 0;
    v9 = a2;
    do {
        v10 = v_sitof32x4((uint128_t)v8);
        v11 = insert128(v10, as_u32(as_f32((uint32_t)v10) * 0.017453292f), 0, 32);
        v12 = as_f32((uint32_t)sinf(v11) /* likely */) * v9;
        v13 = (uint64_t)local_198 + ((int64_t)v3 << 2);
        v14 = v13 + 96;
        *(float_u *)v14 = v12;
        *(float_u *)(v13 + 112) = v12;
        v15 = cosf(v11) /* likely */;
        v16 = v1->f0x24_f32;
        v17 = v1->f0x20_f32;
        v18 = v1->f0x28_f32;
        v19 = as_f32((uint32_t)v15) * v9;
        local_ec = 0;
        local_dc = 0;
        v20 = (uint64_t)local_198 + (v7 << 2);
        *(float_u *)(v20 + 112) = v19;
        v21 = *(float_u *)&local_128[4];
        v22 = as_f32(local_120);
        v23 = *(float_u *)local_128;
        v24 = v22 * v1->f0x8_f32;
        v25 = v23 * v1->f0x0_f32;
        *(float_u *)(v20 + 96) = v19;
        v26 = v21 * v1->f0x14_f32;
        v27 = *(float_u *)&local_138[4];
        v28 = v22 * v1->f0x18_f32;
        local_f8 = as_u32(v25 + v21 * v1->f0x4_f32 + v24 + *(float_u *)local_118);
        v29 = *(float_u *)local_138;
        v30 = v27 * v1->f0x4_f32;
        local_f4 = as_u32(v23 * v1->f0x10_f32 + v26 + v28 + *(float_u *)&local_118[4]);
        v31 = v29 * v1->f0x0_f32;
        local_f0 = as_u32(v16 * v21 + v17 * v23 + v18 * v22 + *(float_u *)&local_118[8]);
        v32 = as_f32(local_130);
        v33 = v27 * v1->f0x14_f32;
        v34 = v32 * v1->f0x18_f32;
        v35 = v31 + v30 + v32 * v1->f0x8_f32 + *(float_u *)local_118;
        local_e0 = as_u32(v17 * v29 + v16 * v27 + v18 * v32 + *(float_u *)&local_118[8]);
        local_e8 = as_u32(v35);
        local_e4 = as_u32(v29 * v1->f0x10_f32 + v33 + v34 + *(float_u *)&local_118[4]);
        VCALL(a1, 2)(a1, &local_e8, &local_f8, v2) /* likely */;
        v36 = v8 + 30;
        v8 = v36;
        v9 = as_f32(shadow_1);
    } while ((int32_t)v8 < 360);
    v37 = v1->f0x0_f32;
    v38 = v1->f0x4_f32;
    v39 = v1->f0x8_f32;
    v40 = v1->f0x14_f32;
    v41 = v1->f0x10_f32;
    v42 = v1->f0x18_f32;
    v43 = v1->f0x24_f32;
    v44 = v1->f0x20_f32;
    v45 = v1->f0x28_f32;
    *(uint64_u *)local_138 = 0;
    local_130 = 0;
    *(uint32_u *)v14 = 0x3f800000;
    v46 = *(float_u *)local_138;
    v47 = as_f32(local_130);
    v48 = *(float_u *)&local_138[4];
    *(uint64_u *)local_128 = 0;
    local_120 = 0;
    *(uint32_u *)v6 = 0x3f800000;
    v49 = as_f32(local_120);
    local_dc = 0;
    local_ec = 0;
    local_e8 = as_u32(v46 * v37 + v48 * v38 + v47 * v39);
    v50 = *(float_u *)local_128;
    v51 = *(float_u *)&local_128[4];
    local_e4 = as_u32(v46 * v41 + v48 * v40 + v47 * v42);
    local_e0 = as_u32(v48 * v43 + v46 * v44 + v47 * v45);
    local_f8 = as_u32(v50 * v37 + v51 * v38 + v49 * v39);
    v52 = *(float_u *)local_108;
    local_f4 = as_u32(v50 * v41 + v51 * v40 + v49 * v42);
    local_f0 = as_u32(v51 * v43 + v50 * v44 + v49 * v45);
    v53 = *(float_u *)&local_108[4];
    v54 = as_f32(local_100);
    v55 = *(ptr_u *)a1;
    local_cc = 0;
    local_d8 = as_u32(*(float_u *)local_118 - (v52 * v37 + v53 * v38 + v54 * v39));
    local_d4 = as_u32(*(float_u *)&local_118[4] - (v52 * v41 + v53 * v40 + v54 * v42));
    local_d0 = as_u32(*(float_u *)&local_118[8] - (v53 * v43 + v52 * v44 + v54 * v45));
    v56 = shadow_1;
    VTCALL(v55, 15)(a1, &local_d8, &local_f8, &local_e8, v56, v56, 0, 0x40c90fdb, v2, 0, 0x41200000) /* likely */;
    v57 = *(float_u *)local_138;
    v58 = *(float_u *)&local_138[4];
    v59 = as_f32(local_130);
    v60 = v1->f0x4_f32;
    v61 = v1->f0x0_f32;
    v62 = v1->f0x8_f32;
    v63 = v1->f0x14_f32;
    v64 = v1->f0x10_f32;
    v65 = v1->f0x18_f32;
    v66 = v1->f0x28_f32;
    v67 = v1->f0x20_f32;
    local_d8 = as_u32(v57 * v61 + v58 * v60 + v59 * v62);
    v68 = v1->f0x24_f32;
    v69 = *(float_u *)local_138;
    v70 = *(float_u *)&local_138[4] * v68;
    local_d4 = as_u32(v57 * v64 + v58 * v63 + v59 * v65);
    v71 = *(ptr_u *)a1;
    v72 = *(float_u *)local_128 * v61;
    local_cc = 0;
    local_dc = 0;
    local_ec = 0;
    v73 = v72 + *(float_u *)&local_128[4] * v60;
    v74 = *(float_u *)&local_128[4] * v63;
    local_d0 = as_u32(v70 + v69 * v67 + v59 * v66);
    local_e8 = as_u32(v73 + v49 * v62);
    v75 = *(float_u *)local_128;
    v76 = *(float_u *)&local_128[4] * v68 + v75 * v67 + v49 * v66;
    v77 = *(float_u *)local_108;
    local_e4 = as_u32(v75 * v64 + v74 + v49 * v65);
    v78 = as_f32(local_100);
    local_e0 = as_u32(v76);
    local_f8 = as_u32(v77 * v61 + *(float_u *)&local_108[4] * v60 + v78 * v62 + *(float_u *)local_118);
    v79 = *(float_u *)&local_108[4];
    v80 = shadow_1;
    v81 = v77 * v64 + v79 * v63 + v78 * v65 + *(float_u *)&local_118[4];
    local_f0 = as_u32(v79 * v68 + v77 * v67 + v78 * v66 + *(float_u *)&local_118[8]);
    local_f4 = as_u32(v81);
    VTCALL(v71, 15)(a1, &local_f8, &local_e8, &local_d8, v80, v80, 0, 0x40c90fdb, v2, 0, 0x41200000) /* likely */;
    return;
}
