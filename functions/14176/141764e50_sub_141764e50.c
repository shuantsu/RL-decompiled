/* sub_141764e50 @ 0x141764e50
 * 2185 bytes, 47 blocks, 503 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141765042 sub_141765770
 *   0x1417650f9 sub_141765770
 *   0x1417651b0 sub_141765770
 *   0x141765268 sub_141765770
 *   0x141765323 sub_141765770
 *   0x1417653d9 sub_141765770
 *   0x141765493 sub_141765770
 *   0x141765526 sub_141765770
 * structure: 23 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141764e50(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141764e50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t _pad_0x38[12];
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[12];
    uint64_t f0x70_64; /* pointer */
    uint64_t f0x78_64; /* struct s_141765770_3 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141764e50_0) == 128, "");

struct s_141764e50_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141764e50_32) == 12, "");

struct s_141764e50_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141764e50_33) == 12, "");

struct s_141765770_3; /* likely: accessed elsewhere (types.h) */

struct s_141764e50_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141764e50_34) == 12, "");

struct s_141764e50_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141764e50_35) == 36, "");

// 0x141764e50 sub_141764e50 (2185 bytes)
// likely: the result (heuristic)
float sub_141764e50(struct s_141764e50_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v38, v39, v50, v60, v69, v70, v81, v90, v91, v110;
    uint64_t v8, v9, v10, v11, v33, v42, v52, v62, v73, v83, v94, v101;
    struct s_141764e50_32 *v12;
    struct s_141764e50_33 *v13;
    float v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v34, v35, v36, v37, v43, v44, v45, v46, v47, v48, v53, v54, v55, v56, v57, v58, v63, v64, v65,
        v66, v67, v68, v74, v75, v76, v77, v78, v79, v84, v85, v86, v87, v88, v89, v95, v96, v97, v98,
        v99, v100, v102, v103, v104, v105, v106, v107, v108, v109, v111, v114, v115, v116, v117, v118,
        v119, v120;
    struct s_141765770_3 *v40, *v51, *v61, *v71, *v82, *v92;
    void *v41, *v49, *v59, *v72, *v80, *v93;
    struct s_141764e50_34 *v112;
    struct s_141764e50_35 *v113;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a1->f0x5c_32;
    v2 = a1->f0x60_32;
    v3 = v1 * a3 + (v2 * a4 + a2);
    v4 = v2 + v3;
    v5 = v1 + v4;
    shadow_3 = v3 + 1;
    v6 = v1 + v3;
    v7 = v1 - 1;
    shadow_2 = v6 + 1;
    shadow_1 = v4 + 1;
    if (a2 != v7) {
        v8 = v5 + 1;
    } else {
        shadow_1 = 0xffffffff;
        shadow_2 = 0xffffffff;
        shadow_3 = 0xffffffff;
        v8 = 0xffffffff;
    }
    if (a3 != v7) {
        v9 = v5;
        v10 = v6;
    } else {
        shadow_2 = 0xffffffff;
        v8 = 0xffffffff;
        v9 = 0xffffffff;
        v10 = 0xffffffff;
    }
    if (a4 != v7) {
        v11 = v4;
    } else {
        shadow_1 = 0xffffffff;
        v11 = 0xffffffff;
        v9 = 0xffffffff;
        v8 = 0xffffffff;
    }
    v12 = (struct s_141764e50_32 *)a5;
    v13 = (struct s_141764e50_33 *)a6;
    v14 = v13->f0x0_f32;
    v15 = v13->f0x4_f32;
    v16 = (float)(int64_t)(uint64_t)a2 * a1->f0x50_f32 - a1->f0x2c_f32 + a1->f0x20_f32;
    v17 = (float)(int64_t)(uint64_t)a3 * a1->f0x54_f32 - a1->f0x30_f32;
    v18 = (float)(int64_t)(uint64_t)a4 * a1->f0x58_f32 - a1->f0x34_f32;
    v19 = v13->f0x8_f32;
    local_118 = as_u32(v16);
    v20 = v17 + a1->f0x24_f32;
    v21 = v18 + a1->f0x28_f32;
    v22 = (v14 - v16) * a1->f0x44_f32;
    local_114 = as_u32(v20);
    local_110 = as_u32(v21);
    v23 = 1.0f - v22;
    v24 = (v19 - v21) * a1->f0x4c_f32;
    v25 = (v15 - v20) * a1->f0x48_f32;
    v12->f0x4_64 = 0;
    v12->f0x0_32 = 0;
    v26 = 1.0f - v24;
    v27 = 1.0f - v25;
    v28 = v20 + a1->f0x54_f32;
    v29 = v21 + a1->f0x58_f32;
    local_108 = as_u32(v16 + a1->f0x50_f32);
    local_104 = as_u32(v28);
    local_100 = as_u32(v29);
    if (v3 == -1) {
        v30 = 0.0f;
        v31 = 0.0f;
        v32 = 0.0f;
    } else {
        v33 = (uint64_t)v3 << 2;
        sub_141765770(&local_f8, *(uint32_u *)(a1->f0x70_64 + v33) & 0x3fffffff, &local_118, a1->f0x78_64);
        v34 = v27 * v23 * v26;
        v30 = as_f32(local_f8) * v34;
        v35 = as_f32(local_f4) * v34;
        v32 = as_f32(local_f0) * v34;
        if (((uint8_t)~(*(uint32_u *)(a1->f0x70_64 + v33) >> 31) & 1) == 0) {
            v36 = v35 + v12->f0x4_f32;
            v37 = v32 + v12->f0x8_f32;
            v12->f0x0_f32 = v30 + v12->f0x0_f32;
            v12->f0x4_f32 = v36;
            v12->f0x8_f32 = v37;
            v30 = 0.0f;
            v31 = 0.0f;
            v32 = 0.0f;
        } else {
            v31 = v35;
        }
    }
    v38 = shadow_3;
    if (v38 != -1) {
        v39 = local_114;
        v40 = (struct s_141765770_3 *)a1->f0x78_64;
        v41 = (void *)a1->f0x70_64;
        local_f8 = local_108;
        local_f0 = local_110;
        local_f4 = v39;
        v42 = (uint64_t)v38 << 2;
        sub_141765770(&local_e8, *(uint32_u *)(v41 + v42) & 0x3fffffff, &local_f8, v40);
        v43 = v27 * v22 * v26;
        v44 = as_f32(local_e8) * v43;
        v45 = as_f32(local_e4) * v43;
        v46 = as_f32(local_e0) * v43;
        if (((uint8_t)~(*(uint32_u *)(a1->f0x70_64 + v42) >> 31) & 1) == 0) {
            v47 = v45 + v12->f0x4_f32;
            v48 = v46 + v12->f0x8_f32;
            v12->f0x0_f32 = v44 + v12->f0x0_f32;
            v12->f0x4_f32 = v47;
            v12->f0x8_f32 = v48;
        } else {
            v30 = v30 + v44;
            v31 = v31 + v45;
            v32 = v32 + v46;
        }
    }
    if ((uint32_t)v10 != -1) {
        v49 = (void *)a1->f0x70_64;
        v50 = local_104;
        v51 = (struct s_141765770_3 *)a1->f0x78_64;
        local_e8 = local_118;
        local_e0 = local_110;
        local_e4 = v50;
        v52 = v10 << 2;
        sub_141765770(&local_f8, *(uint32_u *)(v49 + v52) & 0x3fffffff, &local_e8, v51);
        v53 = v23 * v25 * v26;
        v54 = as_f32(local_f8) * v53;
        v55 = as_f32(local_f4) * v53;
        v56 = as_f32(local_f0) * v53;
        if (((uint8_t)~(*(uint32_u *)(a1->f0x70_64 + v52) >> 31) & 1) == 0) {
            v57 = v55 + v12->f0x4_f32;
            v58 = v56 + v12->f0x8_f32;
            v12->f0x0_f32 = v54 + v12->f0x0_f32;
            v12->f0x4_f32 = v57;
            v12->f0x8_f32 = v58;
        } else {
            v30 = v30 + v54;
            v31 = v31 + v55;
            v32 = v32 + v56;
        }
    }
    if ((uint32_t)v11 != -1) {
        v59 = (void *)a1->f0x70_64;
        v60 = local_114;
        v61 = (struct s_141765770_3 *)a1->f0x78_64;
        local_e8 = local_118;
        local_e0 = local_100;
        local_e4 = v60;
        v62 = v11 << 2;
        sub_141765770(&local_f8, *(uint32_u *)(v59 + v62) & 0x3fffffff, &local_e8, v61);
        v63 = v27 * v23 * v24;
        v64 = as_f32(local_f8) * v63;
        v65 = as_f32(local_f4) * v63;
        v66 = as_f32(local_f0) * v63;
        if (((uint8_t)~(*(uint32_u *)(a1->f0x70_64 + v62) >> 31) & 1) == 0) {
            v67 = v65 + v12->f0x4_f32;
            v68 = v66 + v12->f0x8_f32;
            v12->f0x0_f32 = v64 + v12->f0x0_f32;
            v12->f0x4_f32 = v67;
            v12->f0x8_f32 = v68;
        } else {
            v30 = v30 + v64;
            v31 = v31 + v65;
            v32 = v32 + v66;
        }
    }
    v69 = shadow_1;
    if (v69 != -1) {
        v70 = local_114;
        v71 = (struct s_141765770_3 *)a1->f0x78_64;
        v72 = (void *)a1->f0x70_64;
        local_e8 = local_108;
        local_e0 = local_100;
        local_e4 = v70;
        v73 = (uint64_t)v69 << 2;
        sub_141765770(&local_f8, *(uint32_u *)(v72 + v73) & 0x3fffffff, &local_e8, v71);
        v74 = v27 * v22 * v24;
        v75 = as_f32(local_f8) * v74;
        v76 = as_f32(local_f4) * v74;
        v77 = as_f32(local_f0) * v74;
        if (((uint8_t)~(*(uint32_u *)(a1->f0x70_64 + v73) >> 31) & 1) == 0) {
            v78 = v76 + v12->f0x4_f32;
            v79 = v77 + v12->f0x8_f32;
            v12->f0x0_f32 = v75 + v12->f0x0_f32;
            v12->f0x4_f32 = v78;
            v12->f0x8_f32 = v79;
        } else {
            v30 = v30 + v75;
            v31 = v31 + v76;
            v32 = v32 + v77;
        }
    }
    if ((uint32_t)v9 != -1) {
        v80 = (void *)a1->f0x70_64;
        v81 = local_104;
        v82 = (struct s_141765770_3 *)a1->f0x78_64;
        local_e8 = local_118;
        local_e0 = local_100;
        local_e4 = v81;
        v83 = v9 << 2;
        sub_141765770(&local_f8, *(uint32_u *)(v80 + v83) & 0x3fffffff, &local_e8, v82);
        v84 = v23 * v25 * v24;
        v85 = as_f32(local_f8) * v84;
        v86 = as_f32(local_f4) * v84;
        v87 = as_f32(local_f0) * v84;
        if (((uint8_t)~(*(uint32_u *)(a1->f0x70_64 + v83) >> 31) & 1) == 0) {
            v88 = v86 + v12->f0x4_f32;
            v89 = v87 + v12->f0x8_f32;
            v12->f0x0_f32 = v85 + v12->f0x0_f32;
            v12->f0x4_f32 = v88;
            v12->f0x8_f32 = v89;
        } else {
            v30 = v30 + v85;
            v31 = v31 + v86;
            v32 = v32 + v87;
        }
    }
    v90 = shadow_2;
    if (v90 != -1) {
        v91 = local_104;
        v92 = (struct s_141765770_3 *)a1->f0x78_64;
        v93 = (void *)a1->f0x70_64;
        local_e8 = local_108;
        local_e0 = local_110;
        local_e4 = v91;
        v94 = (uint64_t)v90 << 2;
        sub_141765770(&local_f8, *(uint32_u *)(v93 + v94) & 0x3fffffff, &local_e8, v92);
        v95 = v25 * v22 * v26;
        v96 = as_f32(local_f8) * v95;
        v97 = as_f32(local_f4) * v95;
        v98 = as_f32(local_f0) * v95;
        if (((uint8_t)~(*(uint32_u *)(a1->f0x70_64 + v94) >> 31) & 1) == 0) {
            v99 = v97 + v12->f0x4_f32;
            v100 = v98 + v12->f0x8_f32;
            v12->f0x0_f32 = v96 + v12->f0x0_f32;
            v12->f0x4_f32 = v99;
            v12->f0x8_f32 = v100;
        } else {
            v30 = v30 + v96;
            v31 = v31 + v97;
            v32 = v32 + v98;
        }
    }
    if ((uint32_t)v8 != -1) {
        v101 = v8 << 2;
        sub_141765770(&local_e8, *(uint32_u *)(a1->f0x70_64 + v101) & 0x3fffffff, &local_108, a1->f0x78_64);
        v102 = v25 * v22 * v24;
        v103 = as_f32(local_e8) * v102;
        v104 = as_f32(local_e4) * v102;
        v105 = as_f32(local_e0) * v102;
        if (((uint8_t)~(*(uint32_u *)(a1->f0x70_64 + v101) >> 31) & 1) == 0) {
            v106 = v104 + v12->f0x4_f32;
            v107 = v105 + v12->f0x8_f32;
            v12->f0x0_f32 = v103 + v12->f0x0_f32;
            v12->f0x4_f32 = v106;
            v12->f0x8_f32 = v107;
        } else {
            v31 = v31 + v104;
            v30 = v30 + v103;
            v32 = v32 + v105;
        }
    }
    v108 = v30 + v12->f0x0_f32;
    v109 = v31 + v12->f0x4_f32;
    v110 = as_u32(v109);
    v111 = v32 + v12->f0x8_f32;
    v12->f0x8_f32 = v111;
    v12->f0x0_f32 = v108;
    v12->f0x4_f32 = v109;
    if (!(v31 * v109 + v30 * v108 + v111 * v32 >= 0.0f)) {
        return as_f32(v110);
    }
    v112 = (struct s_141764e50_34 *)a7;
    if (v112 == NULL) {
        return as_f32(v110);
    }
    v113 = (struct s_141764e50_35 *)a8;
    if (v113 == NULL) {
        v114 = v112->f0x4_f32;
        v115 = v112->f0x0_f32;
        v116 = v112->f0x8_f32;
    } else {
        v117 = v112->f0x4_f32;
        v118 = v112->f0x0_f32;
        v119 = v112->f0x8_f32;
        v120 = v117 * v113->f0x10_f32;
        v114 = v118 * v113->f0xc_f32 + v120 + v119 * v113->f0x14_f32;
        v115 = v117 * v113->f0x4_f32 + v118 * v113->f0x0_f32 + v119 * v113->f0x8_f32;
        v116 = v118 * v113->f0x18_f32 + v117 * v113->f0x1c_f32 + v119 * v113->f0x20_f32;
        v110 = as_u32(v120);
    }
    if (v114 * v12->f0x4_f32 + v115 * v12->f0x0_f32 + v116 * v12->f0x8_f32 > 0.0f) {
        return as_f32(v110);
    }
    return as_f32(v110);
}
