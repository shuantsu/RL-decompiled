/* sub_1417ee0d0 @ 0x1417ee0d0
 * 2078 bytes, 13 blocks, 413 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417ee200 sub_14180a950
 *   0x1417ee411 sub_14180a360
 *   0x1417ee661 sub_14180a360
 *   0x1417ee85f sub_14180a3c0
 * structure: 6 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * globals:
 *   0x14255abc4 g_14255abc4 read 4
 *   0x14255ac6c g_14255ac6c read 4
 * interface:
 *   signature: void sub_1417ee0d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417ee0d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ee0d0_0) == 72, "");

struct s_1417ee0d0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ee0d0_2) == 48, "");

// 0x1417ee0d0 sub_1417ee0d0 (2078 bytes)
// likely: that there is no result (heuristic)
void sub_1417ee0d0(struct s_1417ee0d0_0 *a1, void *a2, struct s_1417ee0d0_2 *a3)
{
    uint64_t v1, v9, v32, v40, v42, v44;
    float v2, v3, v4, v5, v6, v7, v8, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v38, v39, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v60, v61, v62, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v75, v76, v77, v78,
        v80, v81, v82, v83;
    void *v10, *v12, *v13, *v33, *v35, *v41, *v43, *v45, *v59, *v63, *v74, *v79;
    uint32_t v34, v36, v37;
    uint32_t local_138;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a1->f0x38_64;
    v2 = *(float_u *)&g_14255abc4 * *(float_u *)&g_14255ac6c;
    local_130 = 0;
    local_12c = 0x3c23d70a;
    shadow_0 = as_u32(v2);
    local_128 = 0;
    while (v1 != a1->f0x40_64) {
        v3 = *(float_u *)(v1 + 8);
        v4 = *(float_u *)(v1 + 4);
        v5 = *(float_u *)v1;
        v6 = v4 * a3->f0x1c_f32 + v5 * a3->f0x18_f32 + v3 * a3->f0x20_f32;
        v7 = v4 * a3->f0x10_f32 + v5 * a3->f0xc_f32 + v3 * a3->f0x14_f32;
        local_120 = as_u32(v5 * a3->f0x0_f32 + v4 * a3->f0x4_f32 + v3 * a3->f0x8_f32 + a3->f0x24_f32);
        v8 = v7 + a3->f0x28_f32;
        local_118 = as_u32(v6 + a3->f0x2c_f32);
        local_11c = as_u32(v8);
        sub_14180a950(a2, &local_120, &local_130, 0.1f, v2, 0xffff00ff);
        v1 = v1 + 12;
    }
    v9 = a1->f0x28_64;
    while (v9 != a1->f0x30_64) {
        v10 = (void *)a1->f0x38_64;
        v11 = a3->f0x0_f32;
        v12 = v10 + (uint64_t)*(uint32_u *)(v9 + 16) * 12;
        v13 = v10 + (uint64_t)(*(uint32_u *)(v9 + 12) & 0xffffff) * 12;
        v14 = (*(float_u *)v12 + *(float_u *)v13) * 0.5f;
        v15 = (*(float_u *)(v12 + 4) + *(float_u *)(v13 + 4)) * 0.5f;
        v16 = (*(float_u *)(v12 + 8) + *(float_u *)(v13 + 8)) * 0.5f;
        v17 = as_f32(shadow_0);
        v18 = v11 * v14 + a3->f0x4_f32 * v15 + v16 * a3->f0x8_f32 + a3->f0x24_f32;
        v19 = v17 * *(float_u *)v9;
        v20 = v17 * *(float_u *)(v9 + 4);
        v21 = v14 * a3->f0x18_f32 + v15 * a3->f0x1c_f32 + v16 * a3->f0x20_f32 + a3->f0x2c_f32;
        v22 = v14 * a3->f0xc_f32 + v15 * a3->f0x10_f32 + v16 * a3->f0x14_f32 + a3->f0x28_f32;
        v23 = a3->f0x4_f32 * v20;
        v24 = v19 * a3->f0xc_f32;
        v25 = v19 * a3->f0x18_f32;
        local_138 = as_u32(v21);
        local_108 = as_u32(v21);
        v26 = v17 * *(float_u *)(v9 + 8);
        local_110 = as_u32(v18);
        local_10c = as_u32(v22);
        v27 = v20 * a3->f0x1c_f32;
        v28 = v24 + v20 * a3->f0x10_f32;
        shadow_3 = as_u32(v23 + v11 * v19 + v26 * a3->f0x8_f32);
        v29 = v28 + v26 * a3->f0x14_f32;
        v30 = v25 + v27 + v26 * a3->f0x20_f32;
        local_120 = as_u32(as_f32(shadow_3) + v18);
        v31 = v30 + as_f32(local_138);
        local_11c = as_u32(v29 + v22);
        local_118 = as_u32(v31);
        sub_14180a360(a2, &local_110, &local_120, 0xff00ff00);
        v9 = v9 + 20;
    }
    v32 = a1->f0x18_64;
    while (v32 != a1->f0x20_64) {
        v33 = (void *)a1->f0x38_64;
        v34 = *(uint32_u *)(v32 + 20);
        v35 = (void *)a1->f0x28_64;
        v36 = *(uint32_u *)(v32 + 16);
        v37 = *(uint32_u *)(v32 + 24);
        v38 = a3->f0x4_f32;
        v39 = a3->f0x0_f32;
        v40 = (uint64_t)(*(uint32_u *)(v35 + ((((uint64_t)v34 >> 31) + (uint64_t)(v34 & 0x7fffffff) * 5) << 2) + 12) & 0xffffff) * 12;
        v41 = v33 + v40;
        v42 = (uint64_t)(*(uint32_u *)(v35 + ((((uint64_t)v36 >> 31) + (uint64_t)(v36 & 0x7fffffff) * 5) << 2) + 12) & 0xffffff) * 12;
        v43 = v33 + v42;
        v44 = (uint64_t)(*(uint32_u *)(v35 + ((((uint64_t)v37 >> 31) + (uint64_t)(v37 & 0x7fffffff) * 5) << 2) + 12) & 0xffffff) * 12;
        v45 = v33 + v44;
        v46 = (*(float_u *)v41 + *(float_u *)v43 + *(float_u *)v45) * 0.333f;
        v47 = (*(float_u *)(v43 + 8) + *(float_u *)(v41 + 8) + *(float_u *)(v45 + 8)) * 0.333f;
        v48 = (*(float_u *)(v43 + 4) + *(float_u *)(v41 + 4) + *(float_u *)(v45 + 4)) * 0.333f;
        v49 = as_f32(shadow_0);
        v50 = v49 * *(float_u *)(v32 + 4);
        v51 = v39 * v46 + v38 * v48 + v47 * a3->f0x8_f32 + a3->f0x24_f32;
        v52 = v49 * *(float_u *)(v32 + 8);
        v53 = v46 * a3->f0x18_f32 + v48 * a3->f0x1c_f32 + v47 * a3->f0x20_f32 + a3->f0x2c_f32;
        v54 = v46 * a3->f0xc_f32 + v48 * a3->f0x10_f32 + v47 * a3->f0x14_f32 + a3->f0x28_f32;
        local_120 = as_u32(v51);
        shadow_3 = as_u32(v53);
        local_118 = as_u32(v53);
        v55 = v49 * *(float_u *)v32;
        local_11c = as_u32(v54);
        v56 = v52 * a3->f0x14_f32;
        v57 = v55 * a3->f0xc_f32 + v50 * a3->f0x10_f32;
        v58 = v55 * a3->f0x18_f32 + v50 * a3->f0x1c_f32 + v52 * a3->f0x20_f32;
        local_110 = as_u32(v39 * v55 + v38 * v50 + v52 * a3->f0x8_f32 + v51);
        local_108 = as_u32(v58 + as_f32(shadow_3));
        local_10c = as_u32(v57 + v56 + v54);
        sub_14180a360(a2, &local_120, &local_110, 0xff00ffff);
        v59 = (void *)a1->f0x38_64;
        v60 = a3->f0x4_f32;
        v61 = a3->f0x0_f32;
        v62 = a3->f0x8_f32;
        v63 = v59 + v44;
        v64 = *(float_u *)(v63 + 4);
        v65 = *(float_u *)v63;
        v66 = *(float_u *)(v63 + 8);
        v67 = a3->f0x10_f32;
        v68 = a3->f0xc_f32;
        v69 = a3->f0x1c_f32;
        v70 = a3->f0x18_f32;
        v71 = a3->f0x14_f32;
        v72 = a3->f0x20_f32;
        local_100 = as_u32(v61 * v65 + v60 * v64 + v66 * v62 + a3->f0x24_f32);
        v73 = v65 * v70 + v64 * v69 + v66 * v72 + a3->f0x2c_f32;
        local_fc = as_u32(v65 * v68 + v64 * v67 + v66 * v71 + a3->f0x28_f32);
        local_f8 = as_u32(v73);
        v74 = v59 + v40;
        v75 = *(float_u *)v74;
        v76 = *(float_u *)(v74 + 4);
        v77 = *(float_u *)(v74 + 8);
        local_f4 = as_u32(v61 * v75 + v60 * v76 + v77 * v62 + a3->f0x24_f32);
        v78 = v75 * v70 + v76 * v69 + v77 * v72 + a3->f0x2c_f32;
        local_f0 = as_u32(v75 * v68 + v76 * v67 + v77 * v71 + a3->f0x28_f32);
        local_ec = as_u32(v78);
        v79 = v59 + v42;
        v80 = *(float_u *)(v79 + 4);
        v81 = *(float_u *)v79;
        v82 = *(float_u *)(v79 + 8);
        local_e8 = as_u32(v61 * v81 + v60 * v80 + v82 * v62 + a3->f0x24_f32);
        v83 = v81 * v70 + v80 * v69 + v82 * v72 + a3->f0x2c_f32;
        local_e4 = as_u32(v81 * v68 + v80 * v67 + v82 * v71 + a3->f0x28_f32);
        local_e0 = as_u32(v83);
        sub_14180a3c0(a2, &local_e8, &local_f4, &local_100, 0xffff00ff);
        v32 = v32 + 28;
    }
    return;
}
