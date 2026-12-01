/* sub_14028e2f0 @ 0x14028e2f0
 * 1671 bytes, 6 blocks, 352 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14028e655 sub_14028bfd0
 *   0x14028e91b (indirect)
 *   0x14028e925 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_14028e2f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i8 a4@stack+0x28)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14028e2f0_1 { /* likely: the fields this function accesses */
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
    uint8_t _pad_0x3c[4];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[4];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[4];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[4];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028e2f0_1) == 124, "");

struct s_14028e2f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028e2f0_0) == 28, "");

// 0x14028e2f0 sub_14028e2f0 (1671 bytes)
// likely: that there is no result (heuristic)
void sub_14028e2f0(struct s_14028e2f0_0 *a1, struct s_14028e2f0_1 *a2, void *a3, uint64_t a4, uint8_t a5)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v30, v33, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v58, v59, v60, v61, v63, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80;
    uint128_t v28, v29, v31, v34, v35, v36, v37, v38, v39, v40, v41, v42, v44, v62;
    uint32_t v32, v43;
    uint64_t v64, v65;
    void *v81;
    uint8_t local_178[16];
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a2->f0x50_f32;
    v2 = a2->f0x40_f32;
    v3 = a2->f0x30_f32 - a2->f0x70_f32;
    v4 = a2->f0x34_f32 - a2->f0x74_f32;
    v5 = a2->f0x38_f32 - a2->f0x78_f32;
    v6 = a2->f0x60_f32;
    v7 = a2->f0x44_f32;
    v8 = a2->f0x54_f32;
    v9 = a2->f0x64_f32;
    v10 = a2->f0x4_f32;
    v11 = a2->f0x24_f32;
    v12 = a2->f0x8_f32;
    local_168 = 0;
    *(uint32_u *)&local_178[12] = 0;
    *(uint32_u *)&local_128[12] = 0;
    v13 = v4 * a2->f0x58_f32;
    v14 = v5 * a2->f0x68_f32;
    local_148 = as_u32(v3 * v2 + v4 * v1 + v5 * v6);
    v15 = a2->f0x0_f32;
    v16 = a2->f0x4_f32 * v7;
    v17 = a2->f0x10_f32;
    local_164 = as_u32(v3 * a2->f0x48_f32 + v13 + v14);
    v18 = a2->f0x14_f32;
    local_144 = as_u32(v3 * v7 + v4 * v8 + v5 * v9);
    v19 = a2->f0x20_f32;
    v20 = v12 * v2 + a2->f0x18_f32 * v1 + a2->f0x28_f32 * v6;
    v21 = a2->f0x18_f32;
    v22 = a2->f0x8_f32;
    *(uint32_u *)&local_118[12] = 0;
    *(uint32_u *)&local_108[12] = 0;
    v23 = a2->f0x58_f32;
    v24 = a2->f0x28_f32;
    v25 = a2->f0x48_f32;
    v26 = a2->f0x68_f32;
    v27 = a2->f0x0_f32 * v25 + v17 * v23 + v19 * v26;
    v28 = insert128(*(uint128_u *)local_118, as_u32(v15 * v7 + v17 * v8 + v19 * v9), 0, 32);
    v29 = insert128(v_shuffle32x4(v28, v28, 1, 0, 6, 7), as_u32(v16 + v18 * v8 + v11 * v9), 0, 32);
    v30 = a2->f0x4_f32 * v25 + v18 * v23 + v11 * v26;
    v31 = insert128(v_shuffle32x4(v29, v29, 2, 1, 4, 7), as_u32(v22 * v7 + v21 * v8 + v24 * v9), 0, 32);
    v32 = local_148;
    v33 = a2->f0x8_f32 * v25 + v21 * v23 + v24 * v26;
    local_e8 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
    v34 = insert128(*(uint128_u *)local_178, v32, 0, 32);
    v35 = insert128(*(uint128_u *)local_128, as_u32(v15 * v2 + v17 * v1 + v19 * v6), 0, 32);
    v36 = insert128(v_shuffle32x4(v35, v35, 1, 0, 6, 7), as_u32(v10 * v2 + v18 * v1 + v11 * v6), 0, 32);
    v37 = insert128(v_shuffle32x4(v36, v36, 2, 1, 4, 7), as_u32(v20), 0, 32);
    local_f8 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
    v38 = insert128(*(uint128_u *)local_108, as_u32(v27), 0, 32);
    v39 = insert128(v_shuffle32x4(v38, v38, 1, 0, 6, 7), as_u32(v30), 0, 32);
    v40 = insert128(v_shuffle32x4(v39, v39, 2, 1, 4, 7), as_u32(v33), 0, 32);
    local_d8 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
    v41 = insert128(v_shuffle32x4(v34, v34, 1, 0, 6, 7), local_144, 0, 32);
    v42 = insert128(v_shuffle32x4(v41, v41, 2, 1, 4, 7), local_164, 0, 32);
    v43 = a1->f0x18_32;
    v44 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
    *(uint128_u *)local_178 = v44;
    local_c8 = v44;
    if ((uint8_t)sub_14028bfd0(a1, &local_c8, &local_138, local_178, &local_168, &local_164, v43) == 0) {
        return;
    }
    v45 = a2->f0x44_f32;
    v46 = a2->f0x40_f32;
    v47 = a2->f0x48_f32;
    v48 = a2->f0x54_f32;
    v49 = a2->f0x50_f32;
    v50 = a2->f0x58_f32;
    if (a5 == 0) {
        v51 = as_f32(local_134);
        v52 = as_f32(local_138);
        v53 = as_f32(local_130);
        local_14c = 0;
        v54 = v52 * a2->f0x60_f32;
        v55 = v53 * a2->f0x68_f32;
        local_158 = as_u32(v51 * v45 + v52 * v46 + v53 * v47 + a2->f0x70_f32);
        v56 = *(float_u *)&local_178[4];
        v57 = *(float_u *)&local_178[8];
        v58 = v51 * v48 + v52 * v49 + v53 * v50 + a2->f0x74_f32;
        local_150 = as_u32(v54 + v51 * a2->f0x64_f32 + v55 + a2->f0x78_f32);
        v59 = *(float_u *)local_178;
        local_154 = as_u32(v58);
        v60 = v59 * a2->f0x60_f32;
        v61 = v57 * a2->f0x68_f32;
        *(float_u *)local_178 = v56 * v45 + v59 * v46 + v57 * v47;
        v62 = local_168;
        *(float_u *)&local_178[8] = v60 + v56 * a2->f0x64_f32 + v61;
        v63 = v56 * v48 + v59 * v49 + v57 * v50;
        v64 = (uint64_t)local_178;
        v65 = (uint64_t)&local_158;
    } else {
        v66 = *(float_u *)local_178;
        v67 = *(float_u *)&local_178[8];
        v68 = *(float_u *)&local_178[4];
        v69 = as_f32(local_134);
        v70 = as_f32(local_138);
        v71 = as_f32(local_130);
        v72 = v68 * a2->f0x64_f32;
        local_14c = 0;
        v73 = v68 * v45 + v66 * v46 + v67 * v47;
        v74 = as_f32(local_168);
        v75 = v66 * a2->f0x60_f32 + v72 + v67 * a2->f0x68_f32;
        v76 = v68 * v48 + v66 * a2->f0x50_f32 + v67 * a2->f0x58_f32;
        local_158 = as_u32(v73) ^ 0x80000000;
        local_150 = as_u32(v75) ^ 0x80000000;
        local_154 = as_u32(v76) ^ 0x80000000;
        v77 = v70 * a2->f0x60_f32;
        v78 = v70 * a2->f0x50_f32;
        v79 = v71 * a2->f0x68_f32;
        v80 = v71 * a2->f0x58_f32;
        *(float_u *)local_178 = v69 * v45 + v70 * v46 + v71 * v47 + a2->f0x70_f32 + v73 * v74;
        v63 = v69 * v48 + v78 + v80 + a2->f0x74_f32 + v76 * v74;
        *(float_u *)&local_178[8] = v77 + v69 * a2->f0x64_f32 + v79 + a2->f0x78_f32 + v75 * v74;
        v64 = (uint64_t)&local_158;
        v65 = (uint64_t)local_178;
        v62 = (uint128_t)as_u32(v74);
    }
    v81 = *(ptr_u *)a3;
    *(float_u *)&local_178[4] = v63;
    *(uint32_u *)&local_178[12] = 0;
    VTCALL(v81, 3)(a3, v64, v65, v62) /* likely */;
    return;
}
