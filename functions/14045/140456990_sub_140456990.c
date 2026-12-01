/* sub_140456990 @ 0x140456990
 * 2864 bytes, 45 blocks, 635 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140456b01 sub_140a6a760
 *   0x14045748e __security_check_cookie
 * structure: 18 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 11 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140456990(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140456990_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint8_t _pad_0x80[1168];
    union { uint32_t f0x510_32; float f0x510_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140456990_1) == 1300, "");

struct s_140456990_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140456990_32) == 60, "");

struct s_140a6a760_1; /* likely: accessed elsewhere (types.h) */

struct s_140456990_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140456990_33) == 8, "");

struct s_140456990_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140456990_34) == 8, "");

// 0x140456990 sub_140456990 (2864 bytes)
// likely: the result (heuristic)
int32_t sub_140456990(void *a1, struct s_140456990_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    float v1, v2, v3, v5, v11, v12, v13, v14, v15, v16, v17, v21, v22, v23, v24, v25, v26, v27, v28, v31,
        v32, v36, v37, v38, v40, v43, v44, v45, v46, v47, v49, v50, v51, v54, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114,
        v115, v117;
    struct s_140456990_32 *v4;
    void *v6;
    uint64_t v7, v8, v10, v29, v30, v33, v34, v39, v41, v42, v52, v53, v55;
    uint32_t v9, v19, v20, v35, v48, v119, v120;
    uint128_t v18;
    struct s_140456990_33 *v116;
    struct s_140456990_34 *v118;
    uint8_t local_208[32];
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint32_t local_1c8;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];

    v1 = a2->f0x70_f32;
    v2 = a2->f0x74_f32;
    v3 = v1 + a2->f0x78_f32;
    v4 = (struct s_140456990_32 *)a5;
    v5 = v2 + a2->f0x7c_f32;
    local_1c8 = as_u32(v3);
    local_1d0 = as_u32(v1);
    local_1cc = as_u32(v5);
    local_1d4 = as_u32(v2);
    local_188 = a4;
    local_190 = a3;
    *(uint64_u *)local_168 = 0;
    *(uint64_u *)&local_168[8] = 0x3f80000000000000;
    *(uint64_u *)local_158 = 0;
    *(uint64_u *)&local_158[8] = 0x3f80000000000000;
    *(uint64_u *)local_148 = 0;
    *(uint64_u *)&local_148[8] = 0x3f80000000000000;
    *(uint64_u *)local_138 = 0;
    *(uint64_u *)&local_138[8] = 0x3f80000000000000;
    *(uint64_u *)local_128 = 0;
    *(uint64_u *)&local_128[8] = 0x3f80000000000000;
    *(uint64_u *)local_118 = 0;
    *(uint64_u *)&local_118[8] = 0x3f80000000000000;
    *(uint64_u *)local_108 = 0;
    *(uint64_u *)&local_108[8] = 0x3f80000000000000;
    *(uint64_u *)local_f8 = 0;
    *(uint64_u *)&local_f8[8] = 0x3f80000000000000;
    v6 = a1 + 80;
    v7 = (uint64_t)&local_168[12];
    v8 = (uint64_t)&local_1c0;
    v9 = 0;
    v10 = 8;
    do {
        v11 = *(float_u *)(v6 - 4);
        v12 = *(float_u *)v6;
        v13 = *(float_u *)(v6 + 4);
        v14 = v13 * v4->f0x24_f32;
        v15 = v11 * v4->f0x4_f32 + v12 * v4->f0x14_f32;
        v16 = v12 * v4->f0x18_f32 + v11 * v4->f0x8_f32 + v13 * v4->f0x28_f32;
        local_1a0 = as_u32(v12 * v4->f0x10_f32 + v11 * v4->f0x0_f32 + v13 * v4->f0x20_f32 + v4->f0x30_f32);
        v17 = v15 + v14 + v4->f0x34_f32;
        local_198 = as_u32(v16 + v4->f0x38_f32);
        local_19c = as_u32(v17);
        v18 = *(uint128_u *)sub_140a6a760(a2, local_178, &local_1a0);
        *(uint128_u *)(v7 - 12) = v18;
        v19 = (uint32_t)!(as_f32((uint32_t)v_shuffle32x4(v18, v18, 3, 3, 7, 7)) > a2->f0x510_f32) + 1;
        *(uint32_u *)v8 = v19;
        v20 = v9 | v19;
        v6 = v6 + 12;
        v7 = v7 + 16;
        v8 = v8 + 4;
        v9 = v20;
        v10 = v10 - 1;
    } while (v10 != 0);
    if (v20 != 2) {
        v21 = a2->f0x78_f32 * 0.5f;
        v22 = a2->f0x7c_f32 * 0.5f;
        local_1e4 = as_u32(v21);
        v23 = v21 + a2->f0x70_f32;
        local_1e0 = as_u32(v22);
        v24 = v22 + a2->f0x74_f32;
        local_1e8 = as_u32(v23);
        local_1dc = as_u32(v24);
        if (v20 != 1) {
            if (v20 != 3) {
                v25 = 3.4028235e38f;
                v26 = 3.4028235e38f;
                v27 = -3.4028235e38f;
                v28 = -3.4028235e38f;
            } else {
                v29 = (uint64_t)&local_1c0;
                v26 = 3.4028235e38f;
                v25 = 3.4028235e38f;
                v30 = (uint64_t)&local_158[12];
                v31 = -3.4028235e38f;
                v32 = -3.4028235e38f;
                v33 = 1;
                v34 = 4;
                v27 = -3.4028235e38f;
                v28 = -3.4028235e38f;
                do {
                    v35 = *(uint32_u *)v29;
                    if (v35 == 1) {
                        v36 = 1.0f / *(float_u *)(v30 - 16);
                        v37 = v24 - v36 * *(float_u *)(v30 - 24) * v22;
                        v38 = v36 * *(float_u *)(v30 - 28) * v21 + v23;
                        v31 = f32_max_x86(v37, v31);
                        v32 = f32_max_x86(v38, v32);
                        v25 = f32_min_x86(v38, v25);
                        v26 = f32_min_x86(v37, v26);
                        v27 = v32;
                        v28 = v31;
                    }
                    v39 = (((v33 - 1) ^ v33) & 0xfffffffffffffffc) ^ v33;
                    if ((v35 | *(uint32_u *)(local_208 + (v39 << 2) + 72)) == 3) {
                        v40 = a2->f0x510_f32;
                        v41 = v30 - 16;
                        v42 = (uint64_t)local_108 + (v39 << 4);
                        v43 = 1.0f / v40;
                        v44 = (v40 - *(float_u *)v41) / (*(float_u *)(v42 - 84) - *(float_u *)v41);
                        v45 = 1.0f - v44;
                        v23 = as_f32(local_1e8);
                        v46 = (v44 * *(float_u *)(v42 - 96) + v45 * *(float_u *)(v30 - 28)) * v43 * v21 + v23;
                        v47 = v24 - (v44 * *(float_u *)(v42 - 92) + v45 * *(float_u *)(v30 - 24)) * v43 * v22;
                        v32 = f32_max_x86(v46, v32);
                        v31 = f32_max_x86(v47, v31);
                        v26 = f32_min_x86(v47, v26);
                        v25 = f32_min_x86(v46, v25);
                        v27 = v32;
                        v28 = v31;
                    }
                    v48 = *(uint32_u *)(v29 + 4);
                    if (v48 == 1) {
                        v49 = 1.0f / *(float_u *)v30;
                        v50 = v24 - v49 * *(float_u *)(v30 - 8) * v22;
                        v51 = v49 * *(float_u *)(v30 - 12) * v21 + v23;
                        v31 = f32_max_x86(v50, v31);
                        v32 = f32_max_x86(v51, v32);
                        v25 = f32_min_x86(v51, v25);
                        v26 = f32_min_x86(v50, v26);
                        v27 = v32;
                        v28 = v31;
                    }
                    v52 = v33 + 1;
                    v53 = ((v33 ^ v52) & 0xfffffffffffffffc) ^ v52;
                    if ((v48 | *(uint32_u *)(local_208 + (v53 << 2) + 72)) == 3) {
                        v54 = a2->f0x510_f32;
                        v55 = (uint64_t)local_108 + (v53 << 4);
                        v56 = 1.0f / v54;
                        v57 = (v54 - *(float_u *)v30) / (*(float_u *)(v55 - 84) - *(float_u *)v30);
                        v58 = 1.0f - v57;
                        v23 = as_f32(local_1e8);
                        v59 = (v57 * *(float_u *)(v55 - 96) + v58 * *(float_u *)(v30 - 12)) * v56 * v21 + v23;
                        v60 = v24 - (v57 * *(float_u *)(v55 - 92) + v58 * *(float_u *)(v30 - 8)) * v56 * v22;
                        v32 = f32_max_x86(v59, v32);
                        v31 = f32_max_x86(v60, v31);
                        v26 = f32_min_x86(v60, v26);
                        v25 = f32_min_x86(v59, v25);
                        v27 = v32;
                        v28 = v31;
                    }
                    v29 = v29 + 8;
                    v30 = v30 + 32;
                    v33 = v33 + 2;
                    v34 = v34 - 1;
                } while (v34 != 0);
                v61 = as_f32(local_1e8);
                if ((local_1b0 | local_1c0) == 3) {
                    v62 = a2->f0x510_f32;
                    v63 = 1.0f / v62;
                    v64 = (v62 - *(float_u *)&local_168[12]) / (*(float_u *)&local_128[12] - *(float_u *)&local_168[12]);
                    v65 = 1.0f - v64;
                    v66 = (v64 * *(float_u *)local_128 + v65 * *(float_u *)local_168) * v63 * v21 + v61;
                    v67 = v24 - (v64 * *(float_u *)&local_128[4] + v65 * *(float_u *)&local_168[4]) * v63 * v22;
                    v32 = f32_max_x86(v66, v32);
                    v31 = f32_max_x86(v67, v31);
                    v25 = f32_min_x86(v66, v25);
                    v26 = f32_min_x86(v67, v26);
                    v27 = v32;
                    v28 = v31;
                }
                if ((local_1bc | local_1ac) == 3) {
                    v68 = a2->f0x510_f32;
                    v69 = 1.0f / v68;
                    v70 = (v68 - *(float_u *)&local_158[12]) / (*(float_u *)&local_118[12] - *(float_u *)&local_158[12]);
                    v71 = 1.0f - v70;
                    v72 = (*(float_u *)local_118 * v70 + v71 * *(float_u *)local_158) * v69 * v21 + v61;
                    v73 = v24 - (*(float_u *)&local_118[4] * v70 + v71 * *(float_u *)&local_158[4]) * v69 * v22;
                    v32 = f32_max_x86(v72, v32);
                    v31 = f32_max_x86(v73, v31);
                    v26 = f32_min_x86(v73, v26);
                    v25 = f32_min_x86(v72, v25);
                    v27 = v32;
                    v28 = v31;
                }
                if ((local_1b8 | local_1a8) == 3) {
                    v74 = a2->f0x510_f32;
                    v75 = 1.0f / v74;
                    v76 = (v74 - *(float_u *)&local_148[12]) / (*(float_u *)&local_108[12] - *(float_u *)&local_148[12]);
                    v77 = 1.0f - v76;
                    v78 = v24 - (v77 * *(float_u *)&local_148[4] + *(float_u *)&local_108[4] * v76) * v75 * v22;
                    v79 = (v77 * *(float_u *)local_148 + *(float_u *)local_108 * v76) * v75 * v21 + v61;
                    v31 = f32_max_x86(v78, v31);
                    v32 = f32_max_x86(v79, v32);
                    v26 = f32_min_x86(v78, v26);
                    v25 = f32_min_x86(v79, v25);
                    v27 = v32;
                    v28 = v31;
                }
                if ((local_1b4 | local_1a4) != 3) {
                    v1 = as_f32(local_1d0);
                    v3 = as_f32(local_1c8);
                    v2 = as_f32(local_1d4);
                    v5 = as_f32(local_1cc);
                } else {
                    v80 = a2->f0x510_f32;
                    v81 = 1.0f / v80;
                    v82 = (v80 - *(float_u *)&local_138[12]) / (*(float_u *)&local_f8[12] - *(float_u *)&local_138[12]);
                    v83 = 1.0f - v82;
                    v84 = v24 - (v83 * *(float_u *)&local_138[4] + *(float_u *)&local_f8[4] * v82) * v81 * v22;
                    v85 = (v83 * *(float_u *)local_138 + *(float_u *)local_f8 * v82) * v81 * v21 + v61;
                    v25 = f32_min_x86(v85, v25);
                    v26 = f32_min_x86(v84, v26);
                    v27 = f32_max_x86(v85, v32);
                    v28 = f32_max_x86(v84, v31);
                    v1 = as_f32(local_1d0);
                    v3 = as_f32(local_1c8);
                    v2 = as_f32(local_1d4);
                    v5 = as_f32(local_1cc);
                }
            }
        } else {
            v86 = as_f32(local_1e0);
            v87 = 1.0f / *(float_u *)&local_168[12];
            v88 = as_f32(local_1e4);
            v89 = *(float_u *)local_128;
            v90 = *(float_u *)local_118;
            v91 = v87 * *(float_u *)local_168 * v21;
            v92 = 1.0f / *(float_u *)&local_148[12];
            local_1d8 = as_u32(v24 - v87 * *(float_u *)&local_168[4] * v86);
            v93 = v91 + v23;
            v94 = 1.0f / *(float_u *)&local_158[12];
            v95 = v24 - v94 * *(float_u *)&local_158[4] * v86;
            v96 = 1.0f / *(float_u *)&local_138[12];
            v97 = v94 * *(float_u *)local_158 * v88 + v23;
            v98 = v92 * *(float_u *)local_148 * v88 + v23;
            v99 = as_f32(local_1dc);
            v100 = v99 - v92 * *(float_u *)&local_148[4] * v86;
            v101 = v99 - v96 * *(float_u *)&local_138[4] * v86;
            v102 = 1.0f / *(float_u *)&local_128[12];
            v103 = v96 * *(float_u *)local_138 * v88 + as_f32(local_1e8);
            v104 = 1.0f / *(float_u *)&local_118[12];
            v105 = v99 - *(float_u *)&local_128[4] * v102 * v86;
            v106 = 1.0f / *(float_u *)&local_108[12];
            v107 = 1.0f / *(float_u *)&local_f8[12];
            v108 = v89 * v102 * v88 + as_f32(local_1e8);
            v109 = v99 - *(float_u *)&local_118[4] * v104 * v86;
            v110 = v90 * v104 * v88 + as_f32(local_1e8);
            v111 = as_f32(local_1e0);
            v112 = v99 - *(float_u *)&local_108[4] * v106 * v111;
            v113 = *(float_u *)local_108 * v106 * as_f32(local_1e4) + as_f32(local_1e8);
            local_1e0 = as_u32(*(float_u *)local_f8 * v107 * as_f32(local_1e4) + as_f32(local_1e8));
            local_1dc = as_u32(as_f32(local_1dc) - *(float_u *)&local_f8[4] * v107 * v111);
            v25 = f32_min_x86(as_f32(local_1e0), f32_min_x86(v113, f32_min_x86(v110, f32_min_x86(v108, f32_min_x86(v103, f32_min_x86(v98, f32_min_x86(v97, f32_min_x86(v93, 3.4028235e38f))))))));
            local_1e8 = as_u32(f32_max_x86(as_f32(local_1e0), f32_max_x86(v113, f32_max_x86(v110, f32_max_x86(v108, f32_max_x86(v103, f32_max_x86(v98, f32_max_x86(v97, f32_max_x86(v93, -3.4028235e38f)))))))));
            v114 = as_f32(local_1dc);
            v26 = f32_min_x86(v114, f32_min_x86(v112, f32_min_x86(v109, f32_min_x86(v105, f32_min_x86(v101, f32_min_x86(v100, f32_min_x86(v95, f32_min_x86(as_f32(local_1d8), 3.4028235e38f))))))));
            v27 = as_f32(local_1e8);
            v28 = f32_max_x86(v114, f32_max_x86(v112, f32_max_x86(v109, f32_max_x86(v105, f32_max_x86(v101, f32_max_x86(v100, f32_max_x86(v95, f32_max_x86(as_f32(local_1d8), -3.4028235e38f))))))));
            v1 = as_f32(local_1d0);
            v3 = as_f32(local_1c8);
            v2 = as_f32(local_1d4);
            v5 = as_f32(local_1cc);
        }
        if (!(v1 > v25)) {
            v115 = f32_min_x86(v25, v3);
        } else {
            v115 = v1;
        }
        v116 = (struct s_140456990_33 *)local_190;
        v116->f0x0_f32 = v115;
        if (!(v2 > v26)) {
            v117 = f32_min_x86(v26, v5);
        } else {
            v117 = v2;
        }
        v116->f0x4_f32 = v117;
        if (!(v1 > v27)) {
            v1 = f32_min_x86(v27, v3);
        }
        v118 = (struct s_140456990_34 *)local_188;
        v118->f0x0_f32 = v1;
        if (!(v2 > v28)) {
            v2 = f32_min_x86(v28, v5);
        }
        v118->f0x4_f32 = v2;
        if (!(v1 > v116->f0x0_f32) || !(v2 > v116->f0x4_f32)) {
            v119 = 0;
        } else {
            v119 = 1;
        }
        v120 = v119;
    } else {
        v120 = 0;
    }
    return v120;
}
