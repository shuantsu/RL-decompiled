/* sub_141958dd0 @ 0x141958dd0
 * 2261 bytes, 12 blocks, 485 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141958dd0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141958dd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint8_t f0x2_8;
    uint8_t _pad_0x3[5];
    uint64_t f0x8_64; /* struct s_141958dd0_32 * */
    uint64_t f0x10_64; /* struct s_141958dd0_33 * */
    uint8_t _pad_0x18[8];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[20];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[4];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141958dd0_0) == 124, "");

struct s_141958dd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[12];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141958dd0_32) == 96, "");

struct s_141958dd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[12];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141958dd0_33) == 96, "");

// 0x141958dd0 sub_141958dd0 (2261 bytes)
// likely: the result (heuristic)
uint64_t sub_141958dd0(struct s_141958dd0_0 *a1)
{
    uint8_t v1, v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v24, v25, v26, v27, v28, v29, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100,
        v101, v102, v103, v104, v105, v106, v107, v108, v109, v110;
    struct s_141958dd0_32 *v23;
    struct s_141958dd0_33 *v31;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a1->f0x2_8;
    if ((v1 & 1) == 0) {
        return (uint64_t)ret_addr;
    }
    v2 = v1 & 0xfe;
    a1->f0x2_8 = v2;
    v3 = a1->f0x5c_f32;
    v4 = a1->f0x50_f32;
    v5 = a1->f0x58_f32;
    v6 = v4 + v4;
    v7 = v4 * v6;
    v8 = v5 + v5;
    v9 = v3 * v6;
    v10 = v5 * v6;
    v11 = v5 * v8;
    v12 = v3 * v8;
    v13 = a1->f0x54_f32;
    v14 = v13 + v13;
    v15 = v13 * v6;
    v16 = v12 + v15;
    v17 = v13 * v14;
    v18 = v15 - v12;
    v19 = v5 * v14;
    v20 = v3 * v14;
    v21 = 1.0f - (v11 + v17);
    v22 = v10 - v20;
    local_b8 = as_u32(1.0f - (v11 + v7));
    shadow_3 = as_u32(v19 + v9);
    v23 = (struct s_141958dd0_32 *)a1->f0x8_64;
    v24 = v16 * a1->f0x20_f32;
    v25 = v22 * a1->f0x24_f32;
    v26 = v21 * a1->f0x28_f32;
    local_b4 = as_u32(1.0f - (v17 + v7));
    v27 = v16 * a1->f0x28_f32;
    local_ac = as_u32(v20 + v10);
    local_b0 = as_u32(v19 - v9);
    v28 = v25 - v27;
    v29 = v26 - v22 * a1->f0x20_f32;
    v30 = v24 - v21 * a1->f0x24_f32;
    v31 = (struct s_141958dd0_33 *)a1->f0x10_64;
    v32 = a1->f0x20_f32;
    v33 = a1->f0x24_f32;
    v34 = v30 * v23->f0x54_f32 + (v28 * v23->f0x3c_f32 + v29 * v23->f0x48_f32);
    v35 = a1->f0x28_f32;
    v36 = v30 * v23->f0x58_f32 + (v28 * v23->f0x40_f32 + v29 * v23->f0x4c_f32);
    v37 = v30 * v23->f0x5c_f32 + (v28 * v23->f0x44_f32 + v29 * v23->f0x50_f32);
    v38 = v16 * a1->f0x30_f32;
    v39 = a1->f0x38_f32;
    v40 = a1->f0x34_f32;
    shadow_2 = as_u32(v32 * v37 - v35 * v34);
    v41 = v38 - v40 * v21;
    v42 = v22 * v40 - v16 * v39;
    v43 = v39 * v21 - v22 * a1->f0x30_f32;
    v44 = a1->f0x30_f32;
    v45 = v42 * v31->f0x40_f32 + v43 * v31->f0x4c_f32 + v41 * v31->f0x58_f32;
    v46 = v42 * v31->f0x3c_f32 + v43 * v31->f0x48_f32 + v41 * v31->f0x54_f32;
    v47 = a1->f0x38_f32;
    v48 = v42 * v31->f0x44_f32 + v43 * v31->f0x50_f32 + v41 * v31->f0x5c_f32;
    v49 = a1->f0x34_f32;
    v50 = as_f32(shadow_2) * v16 + (v35 * v36 - v33 * v37) * v21 + (v33 * v34 - v32 * v36) * v22;
    v51 = as_f32((uint32_t)v_sitof32x4((uint128_t)((v2 >> 4) & 1)));
    shadow_0 = as_u32(v51);
    v52 = as_f32((uint32_t)v_sitof32x4((uint128_t)((v2 >> 5) & 1)));
    shadow_1 = as_u32(v52);
    v53 = (v50 + v23->f0x2c_f32) * v51 + ((v44 * v48 - v47 * v46) * v16 + (v47 * v45 - v49 * v48) * v21 + (v49 * v46 - v44 * v45) * v22 + v31->f0x2c_f32) * v52;
    if (!f32_lessgreater(v53, 0.0f)) {
        a1->f0x60_32 = 0;
    } else {
        a1->f0x60_f32 = 1.0f / v53;
    }
    v54 = a1->f0x28_f32;
    v55 = a1->f0x20_f32;
    v56 = as_f32(shadow_3);
    v57 = as_f32(local_b8);
    v58 = a1->f0x24_f32;
    v59 = a1->f0x24_f32;
    v60 = v58 * v56 - v54 * v57;
    v61 = v55 * v57 - v58 * v18;
    v62 = v54 * v18 - v55 * v56;
    v63 = a1->f0x20_f32;
    v64 = a1->f0x38_f32;
    v65 = v60 * v23->f0x3c_f32 + v62 * v23->f0x48_f32 + v61 * v23->f0x54_f32;
    v66 = a1->f0x28_f32;
    v67 = v60 * v23->f0x40_f32 + v62 * v23->f0x4c_f32 + v61 * v23->f0x58_f32;
    v68 = v60 * v23->f0x44_f32 + v62 * v23->f0x50_f32 + v61 * v23->f0x5c_f32;
    v69 = a1->f0x30_f32;
    v70 = a1->f0x34_f32;
    v71 = v70 * v56 - v64 * v57;
    v72 = v69 * v57 - v70 * v18;
    v73 = v64 * v18 - v69 * v56;
    v74 = a1->f0x30_f32;
    v75 = v71 * v31->f0x3c_f32 + v73 * v31->f0x48_f32 + v72 * v31->f0x54_f32;
    v76 = a1->f0x38_f32;
    v77 = a1->f0x34_f32;
    v78 = v71 * v31->f0x40_f32 + v73 * v31->f0x4c_f32 + v72 * v31->f0x58_f32;
    v79 = v71 * v31->f0x44_f32 + v73 * v31->f0x50_f32 + v72 * v31->f0x5c_f32;
    v80 = ((v63 * v68 - v66 * v65) * v57 + (v66 * v67 - v59 * v68) * v18 + (v59 * v65 - v63 * v67) * v56 + v23->f0x2c_f32) * as_f32(shadow_0) + ((v74 * v79 - v76 * v75) * v57 + (v76 * v78 - v77 * v79) * v18 + (v77 * v75 - v74 * v78) * v56 + v31->f0x2c_f32) * as_f32(shadow_1);
    if (!f32_lessgreater(v80, 0.0f)) {
        a1->f0x64_32 = 0;
    } else {
        a1->f0x64_f32 = 1.0f / v80;
    }
    v81 = a1->f0x28_f32;
    v82 = a1->f0x20_f32;
    v83 = as_f32(local_b4);
    v84 = as_f32(local_b0);
    v85 = as_f32(local_ac);
    v86 = a1->f0x24_f32;
    v87 = a1->f0x24_f32;
    v88 = v86 * v83 - v81 * v84;
    v89 = v82 * v84 - v86 * v85;
    v90 = v81 * v85 - v82 * v83;
    v91 = a1->f0x20_f32;
    v92 = a1->f0x38_f32;
    v93 = v88 * v23->f0x3c_f32 + v90 * v23->f0x48_f32 + v89 * v23->f0x54_f32;
    v94 = a1->f0x28_f32;
    v95 = v88 * v23->f0x40_f32 + v90 * v23->f0x4c_f32 + v89 * v23->f0x58_f32;
    v96 = v88 * v23->f0x44_f32 + v90 * v23->f0x50_f32 + v89 * v23->f0x5c_f32;
    v97 = a1->f0x30_f32;
    v98 = a1->f0x34_f32;
    v99 = v98 * v83 - v92 * v84;
    v100 = v97 * v84 - v98 * v85;
    v101 = v92 * v85 - v97 * v83;
    v102 = v99 * v31->f0x3c_f32 + v101 * v31->f0x48_f32 + v100 * v31->f0x54_f32;
    v103 = a1->f0x38_f32;
    v104 = a1->f0x34_f32;
    v105 = a1->f0x30_f32;
    v106 = v99 * v31->f0x44_f32 + v101 * v31->f0x50_f32 + v100 * v31->f0x5c_f32;
    v107 = v99 * v31->f0x40_f32 + v101 * v31->f0x4c_f32 + v100 * v31->f0x58_f32;
    v108 = ((v91 * v96 - v94 * v93) * v84 + (v94 * v95 - v87 * v96) * v85 + (v87 * v93 - v91 * v95) * v83 + v23->f0x2c_f32) * as_f32(shadow_0) + ((v105 * v106 - v103 * v102) * v84 + (v103 * v107 - v104 * v106) * v85 + (v104 * v102 - v105 * v107) * v83 + v31->f0x2c_f32) * as_f32(shadow_1);
    if (!f32_lessgreater(v108, 0.0f)) {
        a1->f0x68_32 = 0;
    } else {
        a1->f0x68_f32 = 1.0f / v108;
    }
    v109 = a1->f0x78_f32 * a1->f0x68_f32;
    a1->f0x70_f32 = a1->f0x60_f32 * 0.8f * a1->f0x70_f32;
    v110 = a1->f0x74_f32 * a1->f0x64_f32;
    a1->f0x78_f32 = v109;
    a1->f0x74_f32 = v110;
    return 0;
}
