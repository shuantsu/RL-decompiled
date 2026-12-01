/* sub_140b72d00 @ 0x140b72d00
 * 2101 bytes, 59 blocks, 500 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b72d91 sub_140b85650
 *   0x140b72dc5 sub_1402d7bd0
 *   0x140b72ddc sub_140324c10
 *   0x140b72e8c sub_140b7d730
 *   0x140b72ec7 sub_140b7d730
 *   0x140b72f2c sub_140b7d730
 *   0x140b72f82 sub_140b7d730
 *   0x140b72fda sub_140b7d730
 *   0x140b73027 sub_140b7d730
 *   0x140b73081 sub_140b7d730
 *   0x140b730ce sub_140b7d730
 *   0x140b7311c sub_140b7d730
 *   0x140b7317a sub_140b856c0
 *   0x140b7319c sub_140b856c0
 *   0x140b731d0 sub_140b856c0
 *   0x140b731f2 sub_140b856c0
 *   0x140b73232 sub_140b856c0
 *   0x140b73259 (indirect)
 *   0x140b73355 sub_1402d7bd0
 *   0x140b7337c sub_140324c10
 *   0x140b733e9 sub_140324c10
 *   0x140b733ff memcpy (import)
 *   0x140b7347d sub_140324820
 *   0x140b7350e sub_140b85650
 *   0x140b73520 sub_140b85650
 * structure: 33 ifs, 0 switches, 5 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x141d5dcd8 g_141d5dcd8 stored
 * interface:
 *   signature: void sub_140b72d00(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50, i32 a10@stack+0x58, i32 a11@stack+0x60)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 60 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b72d00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b72d00_1) == 12, "");

struct s_140b72d00_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[15];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[15];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[15];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b72d00_0) == 88, "");

struct s_140b72d00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* pointer */
    uint32_t f0x2e0_32;
    uint32_t f0x2e4_32;
    uint8_t _pad_0x2e8[72];
    uint32_t f0x330_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b72d00_32) == 820, "");

struct s_140b72d00_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b72d00_33) == 12, "");

struct s_140b72d00_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b72d00_34) == 12, "");

struct s_140b72d00_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b72d00_35) == 12, "");

struct s_140b72d00_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b72d00_36) == 12, "");

struct s_140b72d00_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b72d00_37) == 12, "");

struct s_140b72d00_38 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b72d00_38) == 12, "");

struct s_140b72d00_39 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b72d00_39) == 12, "");

struct s_140b72d00_40 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b72d00_40) == 12, "");

struct s_140b72d00_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[820];
    uint32_t f0x334_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b72d00_41) == 824, "");

// 0x140b72d00 sub_140b72d00 (2101 bytes)
// likely: that there is no result (heuristic)
void sub_140b72d00(struct s_140b72d00_0 *a1, struct s_140b72d00_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12)
{
    uint32_t v1, v2, v3, v5, v15, v21, v23, v26, v27, v38, v43, v52, v71, v74, v77, v88;
    int32_t v4, v8, v9, v10, v12, v13, v14, v20, v24, v68, v70, v72, v73, v82, v86, v87, v89, v90, v91;
    void *v6, *v18, *v19, *v67, *v75, *v79, *v83, *v96, *v97, *v99;
    uint64_t v7, v16, v17, v22, v65, v76, v78, v80, v81, v84, v85, v92, v93, v94, v95, v98;
    struct s_140b72d00_32 *v11;
    float v25, v29, v30, v31, v32, v33, v35, v36, v37, v40, v41, v42, v45, v46, v47, v49, v50, v51, v54,
        v55, v56, v58, v59, v60, v62, v63, v64;
    struct s_140b72d00_33 *v28;
    struct s_140b72d00_34 *v34;
    struct s_140b72d00_35 *v39;
    struct s_140b72d00_36 *v44;
    struct s_140b72d00_37 *v48;
    struct s_140b72d00_38 *v53;
    struct s_140b72d00_39 *v57;
    struct s_140b72d00_40 *v61;
    uint128_t v66;
    uint8_t v69;
    uint32_t local_198;
    uint64_t local_190;
    uint32_t local_188;
    uint32_t local_184;
    uint64_t local_180;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint8_t local_154[12];
    uint8_t local_148[12];
    uint8_t local_13c[12];
    uint8_t local_130[12];
    uint8_t local_124[12];
    uint8_t local_118[12];
    uint8_t local_10c[12];
    uint8_t local_100[24];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    if (a1->f0x50_64 == 0) {
        return;
    }
    v1 = a11;
    v2 = a9;
    v3 = (uint32_t)sub_140b85650(v1 - v2 + 1);
    local_198 = v3;
    local_190 = 0;
    local_184 = 0;
    v4 = a2->f0x8_32;
    local_174 = v4;
    local_188 = v4;
    if (v4 < 1) {
        v5 = v3;
        v6 = NULL;
        v7 = v2;
    } else {
        v8 = (uint32_t)sub_1402d7bd0((uint32_t)v4, 0, 1);
        local_184 = v8;
        if (v8 < 1) {
            v6 = NULL;
        } else {
            v6 = (void *)sub_140324c10(0, (uint32_t)v8, 8) /* likely */;
            local_190 = (uint64_t)v6;
        }
        v5 = local_198;
        a2 = (struct s_140b72d00_1 *)shadow_1;
        v7 = a9;
    }
    v9 = a10;
    v10 = a12;
    v11 = (struct s_140b72d00_32 *)a7;
    if (v9 > v10) {
        v12 = v9;
        v13 = v10;
        v14 = v1;
        v15 = v4;
    } else {
        v16 = (uint32_t)v9;
        v12 = v9;
        do {
            v17 = (int32_t)(((uint32_t)v16 - v12) * v5);
            v18 = (void *)(a2->f0x0_64 + v17);
            v19 = v6 + v17;
            local_180 = (uint64_t)v19;
            v20 = a11;
            if ((int32_t)v7 > v20) goto continue_b31;
            v21 = v7 - 1;
            *(uint32_u *)shadow_0 = v21;
            v22 = (uint32_t)v7;
            v23 = v21;
            v24 = v20;
            do {
                *(uint8_t *)v19 = 0;
                if (*(uint8_t *)v18 == 0) goto continue_b29;
                sub_140b7d730(v11, &local_170, (uint32_t)v22, (uint32_t)v16);
                v25 = as_f32(local_168);
                v26 = a1->f0x3c_32 & 1;
                local_178 = v26;
                if (v26 != 0 || (a1->f0x2c_8 & 1) != 0) {
                    v27 = v16 + 1;
                    v28 = (struct s_140b72d00_33 *)sub_140b7d730(v11, local_154, *(uint32_u *)shadow_0 + 2, v27);
                    v29 = as_f32(local_170);
                    v30 = v29 - v28->f0x0_f32;
                    v31 = as_f32(local_16c);
                    v32 = v31 - v28->f0x4_f32;
                    v33 = 1.0f / f32_sqrt(v32 * v32 + v30 * v30) * as_f32(as_u32(v25 - v28->f0x8_f32) & 0x7fffffff);
                    v34 = (struct s_140b72d00_34 *)sub_140b7d730(v11, local_148, (uint32_t)v22, v27);
                    v35 = v29 - v34->f0x0_f32;
                    v36 = v31 - v34->f0x4_f32;
                    v37 = 1.0f / f32_sqrt(v36 * v36 + v35 * v35) * as_f32(as_u32(v25 - v34->f0x8_f32) & 0x7fffffff);
                    v38 = v22 - 1;
                    v11 = (struct s_140b72d00_32 *)a7;
                    v39 = (struct s_140b72d00_35 *)sub_140b7d730(v11, local_13c, v38, v27);
                    v40 = v29 - v39->f0x0_f32;
                    v41 = v31 - v39->f0x4_f32;
                    v42 = f32_max_x86(1.0f / f32_sqrt(v41 * v41 + v40 * v40) * as_f32(as_u32(v25 - v39->f0x8_f32) & 0x7fffffff), f32_max_x86(v37, v33));
                    v43 = v22 + 1;
                    v44 = (struct s_140b72d00_36 *)sub_140b7d730(v11, local_130, v43, (uint32_t)v16);
                    v45 = v29 - v44->f0x0_f32;
                    v46 = v31 - v44->f0x4_f32;
                    v47 = 1.0f / f32_sqrt(v46 * v46 + v45 * v45) * as_f32(as_u32(v25 - v44->f0x8_f32) & 0x7fffffff);
                    v48 = (struct s_140b72d00_37 *)sub_140b7d730(v11, local_124, v38, (uint32_t)v16);
                    v49 = v29 - v48->f0x0_f32;
                    v50 = v31 - v48->f0x4_f32;
                    v51 = f32_max_x86(f32_max_x86(1.0f / f32_sqrt(v50 * v50 + v49 * v49) * as_f32(as_u32(v25 - v48->f0x8_f32) & 0x7fffffff), v47), v42);
                    v52 = v16 - 1;
                    v53 = (struct s_140b72d00_38 *)sub_140b7d730(v11, local_118, v43, v52);
                    v54 = v29 - v53->f0x0_f32;
                    v55 = v31 - v53->f0x4_f32;
                    v56 = 1.0f / f32_sqrt(v55 * v55 + v54 * v54) * as_f32(as_u32(v25 - v53->f0x8_f32) & 0x7fffffff);
                    v57 = (struct s_140b72d00_39 *)sub_140b7d730(v11, local_10c, (uint32_t)v22, v52);
                    v58 = v29 - v57->f0x0_f32;
                    v59 = v31 - v57->f0x4_f32;
                    v60 = 1.0f / f32_sqrt(v59 * v59 + v58 * v58) * as_f32(as_u32(v25 - v57->f0x8_f32) & 0x7fffffff);
                    v61 = (struct s_140b72d00_40 *)sub_140b7d730(v11, local_100, v38, v52);
                    v62 = v29 - v61->f0x0_f32;
                    v63 = v31 - v61->f0x4_f32;
                    v64 = f32_max_x86(f32_max_x86(1.0f / f32_sqrt(v63 * v63 + v62 * v62) * as_f32((uint32_t)((uint128_t)as_u32(v25 - v61->f0x8_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), f32_max_x86(v60, v56)), v51);
                    if (local_178 != 0) {
                        if ((uint32_t)sub_140b856c0((void *)a1 + 64, (uint32_t)v22, (uint32_t)v16, v64) != 0) {
                            v19 = (void *)local_180;
                            v23 = *(uint32_u *)shadow_0;
                            v24 = a11;
                            goto continue_b29;
                        }
                    }
                    if ((a1->f0x2c_8 & 1) == 0) {
                        v19 = (void *)local_180;
                    } else {
                        v65 = sub_140b856c0((void *)a1 + 48, (uint32_t)v22, (uint32_t)v16, v64);
                        v19 = (void *)local_180;
                        if ((uint32_t)v65 == 0) {
                            v23 = *(uint32_u *)shadow_0;
                            v24 = a11;
                            goto continue_b29;
                        }
                    }
                }
                if ((a1->f0x1c_8 & 1) != 0) {
                    if ((uint32_t)sub_140b856c0((void *)a1 + 32, (uint32_t)v22, (uint32_t)v16, v25) != 0) {
                        v23 = *(uint32_u *)shadow_0;
                        v24 = a11;
                        goto continue_b29;
                    }
                }
                if ((a1->f0xc_8 & 1) != 0) {
                    if ((uint32_t)sub_140b856c0((void *)a1 + 16, (uint32_t)v22, (uint32_t)v16, v25) == 0) {
                        v23 = *(uint32_u *)shadow_0;
                        v24 = a11;
                        goto continue_b29;
                    }
                }
                if ((a1->f0x0_8 & 1) != 0) {
                    local_160 = 0x3f000000;
                    local_15c = a1->f0x4_32;
                    local_158 = 0x3f800000;
                    if ((uint32_t)sub_140b856c0(&local_160, (uint32_t)v22, (uint32_t)v16, a1->f0x8_32) == 0) {
                        v23 = *(uint32_u *)shadow_0;
                        v24 = a11;
                        goto continue_b29;
                    }
                }
                v66 = v_sitof32x4((uint128_t)*(uint8_t *)v18);
                v67 = (void *)a8;
                v68 = f32_to_i32_trunc(as_f32((uint32_t)VCALL(v67, 78)(v67, a1, &local_170) /* likely */) * as_f32((uint32_t)v66));
                if (v68 > -1) {
                    v69 = v68 < 255 ? v68 : 255;
                    *(uint8_t *)v19 = v69;
                    *(uint8_t *)v18 = *(uint8_t *)v18 - v69;
                    v23 = *(uint32_u *)shadow_0;
                    v24 = a11;
                } else {
                    *(uint8_t *)v19 = 0;
                    *(uint8_t *)v18 = *(uint8_t *)v18;
                    v23 = *(uint32_u *)shadow_0;
                    v24 = a11;
                }
            continue_b29:
                v70 = (uint32_t)v22 + 1;
                v19 = v19 + 1;
                local_180 = (uint64_t)v19;
                v71 = v23 + 1;
                *(uint32_u *)shadow_0 = v71;
                v18 = v18 + 1;
                v22 = (uint32_t)v70;
                v23 = v71;
            } while (v70 <= v24);
            v12 = a10;
            a2 = (struct s_140b72d00_1 *)shadow_1;
            v6 = (void *)local_190;
            v7 = a9;
        continue_b31:
            v72 = (uint32_t)v16 + 1;
            v73 = a12;
            v16 = (uint32_t)v72;
            v5 = local_198;
        } while (v72 <= v73);
        v13 = v73;
        v14 = a11;
        v15 = local_174;
    }
    v74 = shadow_2;
    if (v11->f0x2e0_32 != 0) {
        v75 = (void *)v11->f0x2d8_64;
        v76 = a1->f0x50_64;
        v77 = 0;
        do {
            v78 = (int64_t)(int32_t)v77 * 72;
            v79 = v75 + v78;
            if (*(uint64_u *)(v79 + 56) != v76 || *(uint32_u *)(v79 + 40) != v74) goto continue_140b7332b;
            if (v12 > v13) {
                v80 = local_190;
                goto L_b54;
            }
            v81 = (int32_t)local_198;
            do {
                if ((int32_t)v7 > v14) goto continue_b52;
                v82 = v7;
                v83 = v6;
                do {
                    v84 = v11->f0x2d8_64 + v78;
                    v85 = (int32_t)(v12 * *(uint32_u *)(v84 + 24) + v82) + *(uint64_u *)(v84 + 8);
                    *(uint8_t *)v85 = *(uint8_t *)v85 + *(uint8_t *)v83;
                    v86 = v82 + 1;
                    v82 = v86;
                    v83 = v83 + 1;
                } while (v82 <= v14);
                v7 = a9;
            continue_b52:
                v87 = v12 + 1;
                v6 = v6 + v81;
                v12 = v87;
            } while (v12 <= v13);
            v80 = local_190;
            goto L_b54;
        continue_140b7332b:
            v88 = v77 + 1;
            v77 = v88;
        } while (v77 < v11->f0x2e0_32);
    }
    v89 = v11->f0x2e0_32;
    v90 = v89 + 1;
    v11->f0x2e0_32 = v90;
    v91 = v11->f0x2e4_32;
    if (v90 > v91) {
        v92 = sub_1402d7bd0((uint32_t)v90, (uint32_t)v91, 72);
        v11->f0x2e4_32 = v92;
        v93 = v11->f0x2d8_64;
        if (v93 != 0 || (int32_t)v92 >= 1) {
            v11->f0x2d8_64 = sub_140324c10(v93, (uint32_t)(v92 * 9) << 3, 8) /* likely */;
        }
    }
    v94 = v11->f0x2d8_64 + (int64_t)v89 * 72;
    if (v94 == 0) {
        v80 = local_190;
    } else {
        v95 = a1->f0x50_64;
        *(ptr_u *)v94 = (void *)&g_141d5dcd8;
        v96 = (void *)(v94 + 8);
        *(ptr_u *)shadow_0 = v96;
        *(uint64_u *)v96 = 0;
        v97 = (void *)(v94 + 16);
        *(uint64_u *)v97 = 0;
        if ((void *)v96 == &local_190) {
            v80 = local_190;
        } else if ((int32_t)v15 < 1) {
            v80 = local_190;
        } else {
            *(uint32_u *)(v94 + 20) = v15;
            v98 = sub_140324c10(*(uint64_u *)v96, v15, 8) /* likely */;
            *(uint64_u *)v96 = v98;
            v80 = local_190;
            memcpy(v98, v80, (int64_t)(int32_t)v15) /* likely */;
            *(uint32_u *)v97 = v15;
        }
        v99 = (void *)(v94 + 32);
        *(ptr_u *)v99 = v11;
        *(uint32_u *)(v94 + 40) = v74;
        *(uint32_u *)(v94 + 44) = *(uint32_u *)shadow_3;
        *(uint32_u *)(v94 + 48) = a5;
        *(uint32_u *)(v94 + 52) = *(uint32_u *)a6;
        *(uint64_u *)(v94 + 56) = v95;
        *(uint32_u *)(v94 + 24) = (uint32_t)sub_140b85650(v11->f0x330_32);
        *(uint32_u *)(v94 + 28) = (uint32_t)sub_140b85650(*(uint32_u *)(*(uint64_u *)v99 + 820));
        *(uint8_t *)(v94 + 47) = 64;
        *(uint8_t *)(v94 + 55) = 64;
    }
L_b54:
    if (v80 != 0) {
        sub_140324820(v80) /* likely */;
    }
    return;
}
