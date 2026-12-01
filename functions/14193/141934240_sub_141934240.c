/* sub_141934240 @ 0x141934240
 * 3406 bytes, 47 blocks, 684 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141934327 sub_14178c850
 *   0x141934358 __chkstk
 *   0x141934386 sub_14176d910
 *   0x141934691 sub_141935290
 *   0x14193477f sub_141788840
 *   0x14193484b sub_141788780
 *   0x14193485e sub_141771df0
 *   0x1419348c1 sub_1419354d0
 *   0x1419348fa sub_14176d910
 *   0x141934bfe sub_141935290
 *   0x141934cf4 sub_1419354d0
 *   0x141934d2f __chkstk
 *   0x141934d66 sub_141788840
 *   0x141934dcf sub_141771df0
 *   0x141934de2 sub_141779e20
 *   0x141934ed7 sub_141934f90
 *   0x141934f15 __security_check_cookie
 * structure: 28 ifs, 0 switches, 9 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 5 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_141934240(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58, i64 a11@stack+0x60, i64 a12@stack+0x68)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r10, r11, r12, r13, r14, r15, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 72 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14176d910_0; /* likely: accessed elsewhere (types.h) */

struct s_14178c850_0; /* likely: accessed elsewhere (types.h) */

struct s_141935290_1; /* likely: accessed elsewhere (types.h) */

struct s_141934240_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141934240_32) == 44, "");

struct s_141788840_2; /* likely: accessed elsewhere (types.h) */

struct s_141934240_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141934240_33) == 12, "");

struct s_141934240_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141934240_34) == 16, "");

struct s_141771df0_2; /* likely: accessed elsewhere (types.h) */

struct s_141934240_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141934240_35) == 12, "");

struct s_141934240_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141934240_36) == 12, "");

struct s_141934240_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141934240_37) == 12, "");

// 0x141934240 sub_141934240 (3406 bytes)
// likely: the result (heuristic)
int8_t sub_141934240(uint32_t a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm10; // = xmm10 at entry
    uint128_t xmm11; // = xmm11 at entry
    uint128_t xmm12; // = xmm12 at entry
    uint128_t xmm13; // = xmm13 at entry
    uint128_t xmm14; // = xmm14 at entry
    uint128_t xmm15; // = xmm15 at entry
    uint32_t v1, v12, v64, v68, v107, v112, v116, v117, v119, v122, v128, v130, v135, v136;
    struct s_14176d910_0 *v2;
    struct s_14178c850_0 *v3;
    void *v4, *v5, *v10, *v13, *v14, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26,
        *v27, *v28, *v29, *v31, *v32, *v33, *v34, *v47, *v66, *v69, *v70, *v72, *v73, *v74, *v75, *v76,
        *v77, *v78, *v79, *v80, *v81, *v82, *v83, *v84, *v85, *v87, *v88, *v89, *v90, *v103, *v129, *v132,
        *v133;
    uint64_t v6, v7, v8, v9, v11, v15, v30, v46, v63, v67, v71, v86, v102, v108, v109, v110, v111, v114,
        v118, v120, v134;
    float v35, v37, v38, v39, v40, v41, v42, v44, v45, v49, v50, v51, v53, v54, v55, v56, v58, v60, v61,
        v62, v91, v93, v94, v95, v96, v97, v98, v99, v100, v101, v104, v105, v106, v123, v124, v125, v126,
        v127;
    struct s_141934240_32 *v36;
    bool v43, v92, v131;
    struct s_141934240_33 *v48;
    struct s_141934240_34 *v52;
    double v57;
    struct s_141934240_35 *v59;
    struct s_14176d910_0 *v65;
    struct s_141788840_2 *v113;
    struct s_141934240_36 *v115;
    struct s_141934240_37 *v121;
    uint8_t local_218[80];
    uint64_t local_1c8;
    uint8_t local_1c0[8];
    uint32_t local_1b8;
    uint32_t local_1b0;
    uint8_t local_1a8[8];
    uint32_t local_1a0;
    uint32_t local_19c;
    uint8_t local_198[8];
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint32_t local_178;
    uint64_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint8_t local_108[16];
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_8 = rbp;
    local_10 = r12;
    local_18 = r13;
    local_20 = r14;
    local_28 = r15;
    shadow_1 = rbx;
    shadow_2 = rsi;
    shadow_3 = rdi;
    local_38 = xmm6;
    local_48 = xmm7;
    local_58 = xmm8;
    local_68 = xmm9;
    local_78 = xmm10;
    local_88 = xmm11;
    local_98 = xmm12;
    local_a8 = xmm13;
    local_b8 = xmm14;
    local_c8 = xmm15;
    v1 = a6;
    v2 = (struct s_14176d910_0 *)a10;
    v3 = (struct s_14178c850_0 *)a11;
    v4 = (void *)a7;
    v5 = (void *)a8;
    local_190 = a5;
    *(uint64_u *)local_198 = a12;
    v6 = a13;
    *(ptr_u *)local_1a8 = a2;
    local_170 = v6;
    local_1b0 = v1;
    local_188 = (uint64_t)v2;
    sub_14178c850(v3, local_1c0);
    v7 = (uint64_t)(a1 > v1 ? a1 : v1) * 12;
    v8 = v7 + 15;
    if (v8 <= v7) {
        v8 = 0xffffffffffffff0;
    }
    __chkstk();
    v9 = (uint64_t)local_218 - (v8 & 0xfffffffffffffff0);
    local_180 = 0;
    local_178 = 0x3f800000;
    local_1c8 = v9 + 80;
    sub_14176d910(v2, &local_180, &local_f8);
    v10 = (void *)local_1c8;
    if (v1 < 4) {
        v11 = 0;
    } else {
        v12 = ((v1 - 4) >> 2) + 1;
        v13 = v5 + 1;
        v14 = v10 + 28;
        v15 = v12;
        do {
            v16 = v4 + (uint64_t)*(uint8_t *)(v13 - 1) * 12;
            v17 = v16 + 4;
            v18 = v16 + 8;
            *(float_u *)(v14 - 28) = as_f32(local_f8) * *(float_u *)v16 + as_f32(local_f4) * *(float_u *)v17 + as_f32(local_f0) * *(float_u *)v18;
            *(float_u *)(v14 - 24) = as_f32(local_ec) * *(float_u *)v16 + as_f32(local_e8) * *(float_u *)v17 + as_f32(local_e4) * *(float_u *)v18;
            v19 = v4 + (uint64_t)*(uint8_t *)v13 * 12;
            v20 = v19 + 4;
            v21 = v19 + 8;
            *(float_u *)(v14 - 16) = as_f32(local_f8) * *(float_u *)v19 + as_f32(local_f4) * *(float_u *)v20 + as_f32(local_f0) * *(float_u *)v21;
            *(float_u *)(v14 - 12) = as_f32(local_ec) * *(float_u *)v19 + as_f32(local_e8) * *(float_u *)v20 + as_f32(local_e4) * *(float_u *)v21;
            v22 = v4 + (uint64_t)*(uint8_t *)(v13 + 1) * 12;
            v23 = v22 + 4;
            v24 = v22 + 8;
            *(float_u *)(v14 - 4) = as_f32(local_f8) * *(float_u *)v22 + as_f32(local_f4) * *(float_u *)v23 + as_f32(local_f0) * *(float_u *)v24;
            *(float_u *)v14 = as_f32(local_ec) * *(float_u *)v22 + as_f32(local_e8) * *(float_u *)v23 + as_f32(local_e4) * *(float_u *)v24;
            v25 = v4 + (uint64_t)*(uint8_t *)(v13 + 2) * 12;
            v26 = v25 + 4;
            v27 = v25 + 8;
            *(float_u *)(v14 + 8) = as_f32(local_f8) * *(float_u *)v25 + as_f32(local_f4) * *(float_u *)v26 + as_f32(local_f0) * *(float_u *)v27;
            *(float_u *)(v14 + 12) = as_f32(local_ec) * *(float_u *)v25 + as_f32(local_e8) * *(float_u *)v26 + as_f32(local_e4) * *(float_u *)v27;
            v13 = v13 + 4;
            v14 = v14 + 48;
            v15 = v15 - 1;
        } while (v15 != 0);
        v11 = v12 << 2;
    }
    if ((uint32_t)v11 < v1) {
        v28 = v5 + v11;
        v29 = v10 + v11 * 12;
        v30 = v1 - (uint32_t)v11;
        do {
            v31 = v4 + (uint64_t)*(uint8_t *)v28 * 12;
            v32 = v31 + 4;
            v33 = v31 + 8;
            *(float_u *)v29 = as_f32(local_f8) * *(float_u *)v31 + as_f32(local_f4) * *(float_u *)v32 + as_f32(local_f0) * *(float_u *)v33;
            *(float_u *)(v29 + 4) = as_f32(local_ec) * *(float_u *)v31 + as_f32(local_e8) * *(float_u *)v32 + as_f32(local_e4) * *(float_u *)v33;
            v28 = v28 + 1;
            v29 = v29 + 12;
            v30 = v30 - 1;
        } while (v30 != 0);
    }
    v34 = v4 + (uint64_t)*(uint8_t *)v5 * 12;
    v35 = as_f32(local_dc) * *(float_u *)(v34 + 4) + as_f32(local_e0) * *(float_u *)v34 + as_f32(local_d8) * *(float_u *)(v34 + 8);
    sub_141935290(&local_148, *(uint64_u *)local_198, &local_f8);
    v36 = (struct s_141934240_32 *)a9;
    v37 = *(float_u *)&local_1c0[4];
    v38 = *(float_u *)local_1c0;
    v39 = as_f32(local_1b8);
    v40 = v37 * v36->f0x4_f32 + v38 * v36->f0x0_f32 + v39 * v36->f0x8_f32;
    v41 = v37 * v36->f0x14_f32 + v38 * v36->f0x10_f32 + v39 * v36->f0x18_f32;
    v42 = v37 * v36->f0x24_f32 + v38 * v36->f0x20_f32 + v39 * v36->f0x28_f32;
    v43 = a1 == 0;
    if (!v43) {
        v44 = as_f32(local_110);
        v45 = as_f32(local_120);
        v46 = 0;
        do {
            v47 = a2 + (uint64_t)*(uint8_t *)(a3 + v46) * 12;
            if (as_f32(local_130) * *(float_u *)(v47 + 4) + as_f32(local_140) * *(float_u *)v47 + v45 * *(float_u *)(v47 + 8) + v44 >= v35) goto continue_b15;
            v48 = (struct s_141934240_33 *)sub_141788840(v47, local_1c0, *(uint64_u *)local_198);
            local_15c = as_u32(v40);
            local_158 = as_u32(v41);
            local_154 = as_u32(v42);
            v49 = v48->f0x0_f32;
            v50 = v48->f0x4_f32;
            v51 = v48->f0x8_f32;
            v52 = (struct s_141934240_34 *)local_188;
            local_168 = as_u32(v49);
            local_164 = as_u32(v50);
            local_160 = as_u32(v51);
            v53 = v52->f0x0_f32;
            v54 = v52->f0x4_f32;
            v55 = v52->f0x8_f32;
            v56 = v41 * v54 + v40 * v53 + v42 * v55;
            v57 = (double)v56;
            if (v57 > -1e-7 && !(v57 >= 1e-7)) goto continue_b15;
            v58 = (v50 * v54 + v49 * v53 + v51 * v55 - as_f32(v52->f0xc_32 ^ 0x80000000)) / v56;
            if (!(v58 >= 0.0f)) {
                v59 = (struct s_141934240_35 *)sub_141771df0(&local_168, local_108, sub_141788780(&local_180, v58, &local_15c));
                v60 = v59->f0x4_f32;
                v61 = v59->f0x0_f32;
                v62 = v59->f0x8_f32;
                v63 = sub_1419354d0(local_1c8, v1, v61 * as_f32(local_f8) + v60 * as_f32(local_f4) + v62 * as_f32(local_f0), v61 * as_f32(local_ec) + v60 * as_f32(local_e8) + v62 * as_f32(local_e4));
                if ((uint32_t)v63 != 0) {
                    return 1;
                }
            }
        continue_b15:
            v64 = (uint32_t)v46 + 1;
            v46 = v64;
        } while (v64 < a1);
    }
    v65 = (struct s_14176d910_0 *)local_190;
    *(uint64_u *)local_1c0 = 0;
    local_1b8 = 0x3f800000;
    sub_14176d910(v65, local_1c0, &local_f8);
    v66 = (void *)local_1c8;
    if (a1 < 4) {
        v67 = 0;
    } else {
        v68 = ((a1 - 4) >> 2) + 1;
        v69 = a3 + 1;
        v70 = v66 + 28;
        v71 = v68;
        do {
            v72 = a2 + (uint64_t)*(uint8_t *)(v69 - 1) * 12;
            v73 = v72 + 4;
            v74 = v72 + 8;
            *(float_u *)(v70 - 28) = as_f32(local_f8) * *(float_u *)v72 + as_f32(local_f4) * *(float_u *)v73 + as_f32(local_f0) * *(float_u *)v74;
            *(float_u *)(v70 - 24) = as_f32(local_ec) * *(float_u *)v72 + as_f32(local_e8) * *(float_u *)v73 + as_f32(local_e4) * *(float_u *)v74;
            v75 = a2 + (uint64_t)*(uint8_t *)v69 * 12;
            v76 = v75 + 4;
            v77 = v75 + 8;
            *(float_u *)(v70 - 16) = as_f32(local_f8) * *(float_u *)v75 + as_f32(local_f4) * *(float_u *)v76 + as_f32(local_f0) * *(float_u *)v77;
            *(float_u *)(v70 - 12) = as_f32(local_ec) * *(float_u *)v75 + as_f32(local_e8) * *(float_u *)v76 + as_f32(local_e4) * *(float_u *)v77;
            v78 = a2 + (uint64_t)*(uint8_t *)(v69 + 1) * 12;
            v79 = v78 + 4;
            v80 = v78 + 8;
            *(float_u *)(v70 - 4) = as_f32(local_f8) * *(float_u *)v78 + as_f32(local_f4) * *(float_u *)v79 + as_f32(local_f0) * *(float_u *)v80;
            *(float_u *)v70 = as_f32(local_ec) * *(float_u *)v78 + as_f32(local_e8) * *(float_u *)v79 + as_f32(local_e4) * *(float_u *)v80;
            v81 = a2 + (uint64_t)*(uint8_t *)(v69 + 2) * 12;
            v82 = v81 + 4;
            v83 = v81 + 8;
            *(float_u *)(v70 + 8) = as_f32(local_f8) * *(float_u *)v81 + as_f32(local_f4) * *(float_u *)v82 + as_f32(local_f0) * *(float_u *)v83;
            *(float_u *)(v70 + 12) = as_f32(local_ec) * *(float_u *)v81 + as_f32(local_e8) * *(float_u *)v82 + as_f32(local_e4) * *(float_u *)v83;
            v69 = v69 + 4;
            v70 = v70 + 48;
            v71 = v71 - 1;
        } while (v71 != 0);
        v67 = v68 << 2;
    }
    if ((uint32_t)v67 < a1) {
        v84 = a3 + v67;
        v85 = v66 + v67 * 12;
        v86 = a1 - (uint32_t)v67;
        do {
            v87 = a2 + (uint64_t)*(uint8_t *)v84 * 12;
            v88 = v87 + 4;
            v89 = v87 + 8;
            *(float_u *)v85 = as_f32(local_f8) * *(float_u *)v87 + as_f32(local_f4) * *(float_u *)v88 + as_f32(local_f0) * *(float_u *)v89;
            *(float_u *)(v85 + 4) = as_f32(local_ec) * *(float_u *)v87 + as_f32(local_e8) * *(float_u *)v88 + as_f32(local_e4) * *(float_u *)v89;
            v84 = v84 + 1;
            v85 = v85 + 12;
            v86 = v86 - 1;
        } while (v86 != 0);
    }
    v90 = a2 + (uint64_t)*(uint8_t *)a3 * 12;
    v91 = as_f32(local_dc) * *(float_u *)(v90 + 4) + as_f32(local_e0) * *(float_u *)v90 + as_f32(local_d8) * *(float_u *)(v90 + 8);
    sub_141935290(&local_148, local_170, &local_f8);
    v92 = v1 == 0;
    if (!v92) {
        v93 = as_f32(local_110);
        v94 = as_f32(local_114);
        v95 = as_f32(local_118);
        v96 = as_f32(local_120);
        v97 = as_f32(local_124);
        v98 = as_f32(local_128);
        v99 = as_f32(local_130);
        v100 = as_f32(local_134);
        v101 = as_f32(local_140);
        v102 = 0;
        do {
            v103 = v4 + (uint64_t)*(uint8_t *)(v5 + v102) * 12;
            v104 = *(float_u *)(v103 + 4);
            v105 = *(float_u *)v103;
            v106 = *(float_u *)(v103 + 8);
            if (!(v105 * v101 + v104 * v99 + v106 * v96 + v93 >= v91)) {
                v63 = sub_1419354d0(local_1c8, a1, v105 * as_f32(local_148) + v104 * as_f32(local_138) + v106 * v98 + v95, v105 * as_f32(local_144) + v104 * v100 + v106 * v97 + v94);
                if ((uint32_t)v63 != 0) {
                    return 1;
                }
            }
            v107 = (uint32_t)v102 + 1;
            v102 = v107;
        } while (v107 < v1);
    }
    v108 = (uint64_t)v1 * 12;
    v109 = v108 + 15;
    if (v109 <= v108) {
        v109 = 0xffffffffffffff0;
    }
    v63 = v109 & 0xfffffffffffffff0;
    __chkstk();
    v110 = v9 - v63;
    v111 = v110 + 80;
    local_188 = v111;
    if (v92) {
        v112 = v1;
    } else {
        v113 = (struct s_141788840_2 *)local_170;
        v114 = v1;
        do {
            v115 = (struct s_141934240_36 *)sub_141788840(v4 + (uint64_t)*(uint8_t *)v5 * 12, local_108, v113);
            *(uint64_u *)v111 = v115->f0x0_64;
            v116 = v115->f0x8_32;
            *(uint32_u *)(v111 + 8) = v116;
            v5 = v5 + 1;
            v111 = v111 + 12;
            v114 = v114 - 1;
        } while (v114 != 0);
        v112 = local_1b0;
        v111 = local_188;
        v63 = v116;
        v65 = (struct s_14176d910_0 *)local_190;
        a2 = *(ptr_u *)local_1a8;
    }
    if (v112 == 0) {
        return 0;
    }
    v117 = 0;
    v118 = v111;
    for (;;) {
        v119 = v117 + 1;
        *(uint32_u *)local_198 = v119;
        v120 = v118 + (uint64_t)(v119 < v112 ? v119 : 0) * 12;
        sub_141771df0(v120, local_1c0, v111);
        v121 = (struct s_141934240_37 *)sub_141779e20(local_1c0, local_108, v65);
        v122 = v121->f0x8_32;
        *(uint64_u *)local_1a8 = v121->f0x0_64;
        v123 = *(float_u *)&local_1a8[4];
        v124 = *(float_u *)local_1a8;
        local_1a0 = v122;
        v125 = as_f32(local_1a0);
        v126 = v123 * v123 + v124 * v124 + v125 * v125;
        if (f32_lessgreater(v126, 0.0f)) {
            v127 = 1.0f / f32_sqrt(v126);
            v124 = v124 * v127;
            v123 = v123 * v127;
            v125 = v125 * v127;
            *(float_u *)local_1a8 = v124;
            *(float_u *)&local_1a8[4] = v123;
            local_1a0 = as_u32(v125);
        }
        local_19c = as_u32(v123 * *(float_u *)(v111 + 4) + v124 * *(float_u *)v111 + v125 * *(float_u *)(v111 + 8)) ^ 0x80000000;
        if (v43) {
            v63 = v122;
        } else {
            v128 = 0;
            v129 = a3;
            do {
                v130 = v128 + 1;
                v131 = v130 < a1;
                v132 = a2 + (uint64_t)*(uint8_t *)(a3 + (v131 ? v130 : 0)) * 12;
                v133 = a2 + (uint64_t)*(uint8_t *)v129 * 12;
                *(ptr_u *)(v110 + 64) = &local_180;
                *(ptr_u *)(v110 + 56) = &local_1c8;
                *(ptr_u *)(v110 + 48) = v132;
                *(ptr_u *)(v110 + 40) = v133;
                v134 = local_190;
                *(uint64_u *)(v110 + 32) = v134;
                sub_141934f90(local_1c0, local_1a8, v111, v120, v134, v133, v132, &local_1c8, &local_180, /*out rax*/ &v63);
                if ((uint32_t)v63 != 0) {
                    return 1;
                }
                v128 = v130;
                v129 = v129 + 1;
            } while (v131);
            v65 = (struct s_14176d910_0 *)local_190;
        }
        v135 = *(uint32_u *)local_198;
        v136 = local_1b0;
        if (v135 >= v136) break;
        v117 = v135;
        v112 = v136;
        v111 = v111 + 12;
        v118 = local_188;
    }
    return 0;
}
