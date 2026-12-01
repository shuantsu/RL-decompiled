/* sub_1419a24b0 @ 0x1419a24b0
 * 1867 bytes, 29 blocks, 422 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419a2551 (indirect)
 *   0x1419a255a (indirect)
 *   0x1419a2563 (indirect)
 *   0x1419a2589 __chkstk
 *   0x1419a259c (indirect)
 *   0x1419a25b8 __chkstk
 *   0x1419a2712 sub_1419a35d0
 *   0x1419a27c5 sub_1419a35d0
 *   0x1419a2854 (indirect)
 *   0x1419a2862 sub_1419a38b0
 *   0x1419a286f (indirect)
 *   0x1419a2884 sub_1419a38b0
 *   0x1419a28b0 (indirect)
 *   0x1419a28c1 (indirect)
 *   0x1419a2902 sub_1419a2c00
 *   0x1419a2948 sub_1419a2c00
 *   0x1419a2aa4 (indirect)
 *   0x1419a2aca (indirect)
 *   0x1419a2b82 __security_check_cookie
 * structure: 15 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1419a24b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58, i64 a11@stack+0x60, i64 a12@stack+0x68)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 72 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419a24b0_3 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1419a24b0_3) == 36, "");

struct s_1419a24b0_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1419a24b0_2) == 36, "");

struct class_1420a6b08; /* likely: a class, its layout is in types.h */

struct s_1419a24b0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a24b0_32) == 12, "");

struct s_1419a24b0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a24b0_33) == 12, "");

struct s_1419a38b0_2; /* likely: accessed elsewhere (types.h) */

struct s_1419a35d0_2; /* likely: accessed elsewhere (types.h) */

struct s_1419a24b0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a24b0_34) == 12, "");

struct s_1419a24b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1064];
    uint64_t f0x428_64; /* pointer */
    uint8_t _pad_0x430[4];
    uint32_t f0x434_32;
    uint64_t f0x438_64; /* pointer */
    uint8_t _pad_0x440[4];
    uint32_t f0x444_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a24b0_35) == 1096, "");

struct s_1419a24b0_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a24b0_36) == 12, "");

// 0x1419a24b0 sub_1419a24b0 (1867 bytes)
// likely: the result (heuristic)
int8_t sub_1419a24b0(void *a1, struct class_1420a6b08 *a2, struct s_1419a24b0_2 *a3, struct s_1419a24b0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13)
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
    void *v1, *v11, *v43, *v49, *v66, *v67, *v72, *v76, *v78, *v87, *v89;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v10, v13, v17, v19, v21, v23, v25, v26, v28, v29, v31, v33, v34,
        v45, v56, v58, v59, v60, v61, v62, v63, v88, v90;
    struct s_1419a24b0_32 *v9;
    float v12, v14, v15, v16, v18, v20, v22, v24, v27, v30, v32, v35, v36, v37, v38, v39, v50, v51, v69,
        v74, v75, v77, v79, v80, v81, v82, v83, v84, v85, v86, v91, v92, v93, v94, v95;
    uint128_t v40, v41, v42;
    struct s_1419a38b0_2 *v44;
    struct s_1419a35d0_2 *v46;
    struct s_1419a24b0_34 *v47;
    uint32_t v48, v52, v53, v54, v55, v65, v68, v70, v71, v73, v96, v97, v100;
    struct s_1419a38b0_2 *v57;
    struct s_1419a24b0_35 *v64;
    struct s_1419a24b0_36 *v98;
    struct s_1419a24b0_33 *v99;
    uint8_t local_1d8[112];
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint8_t local_150[8];
    uint32_t local_148;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint64_t local_130;
    uint64_t local_128;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint8_t local_110[16];
    uint8_t local_100[16];
    uint8_t local_f0[16];
    uint8_t local_e0[16];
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
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_8 = rbp;
    local_10 = r12;
    local_18 = r13;
    local_20 = r14;
    local_28 = r15;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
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
    v1 = *(ptr_u *)a1;
    local_128 = (uint64_t)a4;
    local_130 = (uint64_t)a3;
    VTCALL(v1, 4)(a1) /* likely */;
    a2->vt->vf4(a2) /* likely */;
    v2 = (uint64_t)(uint32_t)VCALL(a1, 5)(a1) /* likely */ << 2;
    v3 = v2 + 15;
    if (v3 <= v2) {
        v3 = 0xffffffffffffff0;
    }
    v4 = v3 & 0xfffffffffffffff0;
    __chkstk();
    v5 = (uint64_t)local_1d8 - v4;
    v6 = v5 + 112;
    v7 = (uint64_t)(uint32_t)a2->vt->vf5(a2, v4) /* likely */ << 2;
    v8 = v7 + 15;
    if (v8 <= v7) {
        v8 = 0xffffffffffffff0;
    }
    __chkstk();
    v9 = (struct s_1419a24b0_32 *)a7;
    v10 = v5 - (v8 & 0xfffffffffffffff0);
    v11 = (void *)a10;
    local_164 = 0x7f7fffff;
    local_168 = 0x7f7fffff;
    v12 = v9->f0x4_f32;
    v13 = v10 + 112;
    v14 = v9->f0x0_f32;
    v15 = v9->f0x8_f32;
    v16 = v12 * a3->f0x4_f32;
    v17 = v10 + 96;
    *(ptr_u *)v17 = v11;
    v18 = v12 * a3->f0x10_f32;
    v19 = v10 + 88;
    *(ptr_u *)v19 = &local_140;
    v20 = v14 * a3->f0x0_f32;
    v21 = a8;
    v22 = v15 * a3->f0x8_f32;
    v23 = v10 + 80;
    *(uint64_u *)v23 = v6;
    v24 = v12 * a4->f0x4_f32;
    v25 = v10 + 72;
    *(uint64_u *)v25 = v21;
    v26 = v10 + 64;
    *(ptr_u *)v26 = &local_160;
    v27 = v12 * a4->f0x10_f32;
    v28 = v10 + 56;
    *(ptr_u *)v28 = &local_164;
    v29 = v10 + 48;
    *(ptr_u *)v29 = local_150;
    v30 = v14 * a3->f0xc_f32;
    v31 = v10 + 40;
    *(ptr_u *)v31 = &local_120;
    v32 = v15 * a3->f0x14_f32;
    v33 = a6;
    *(float_u *)local_150 = v16 + v20 + v22;
    v34 = v10 + 32;
    *(uint64_u *)v34 = v33;
    v35 = v12 * a4->f0x1c_f32;
    v36 = v14 * a4->f0x0_f32;
    v37 = v12 * a3->f0x1c_f32 + v14 * a3->f0x18_f32 + v15 * a3->f0x20_f32;
    *(float_u *)&local_150[4] = v18 + v30 + v32;
    v38 = v14 * a4->f0x18_f32;
    v39 = v14 * a4->f0xc_f32;
    v40 = (uint128_t)as_u32(v24 + v36 + v15 * a4->f0x8_f32);
    local_148 = as_u32(v37);
    v41 = (uint128_t)as_u32(v27 + v39 + v15 * a4->f0x14_f32);
    v42 = (uint128_t)as_u32(v35 + v38 + v15 * a4->f0x20_f32);
    if ((uint8_t)sub_1419a35d0(a1, a2, a3, a4, v33, &local_120, local_150, &local_164, &local_160, v21, v6, &local_140, v11) != 0) {
        v43 = (void *)a9;
        v44 = (struct s_1419a38b0_2 *)a5;
        v45 = local_130;
        v46 = (struct s_1419a35d0_2 *)local_128;
        *(ptr_u *)v17 = v11;
        *(ptr_u *)v19 = &local_13c;
        *(uint64_u *)v23 = v13;
        *(ptr_u *)v25 = v43;
        *(ptr_u *)v26 = local_150;
        *(ptr_u *)v28 = &local_168;
        *(ptr_u *)v29 = &local_120;
        *(ptr_u *)v31 = local_150;
        *(ptr_u *)v34 = v44;
        local_120 = v40 ^ 0x80000000;
        local_11c = v41 ^ 0x80000000;
        local_118 = v42 ^ 0x80000000;
        if ((uint8_t)sub_1419a35d0(a2, a1, v46, v45, v44, local_150, &local_120, &local_168, local_150, v43, v13, &local_13c, v11) == 0) {
            v47 = (struct s_1419a24b0_34 *)a12;
            v48 = *(uint32_u *)&local_150[4];
            v47->f0x0_32 = *(uint32_u *)local_150;
            v47->f0x8_32 = local_148;
            v47->f0x4_32 = v48;
            return 0;
        }
        v49 = (void *)a13;
        v50 = as_f32(local_164);
        v51 = as_f32(local_168);
        *(uint32_u *)v49 = 0;
        if (v51 >= v50) {
            v52 = as_u32(v50);
            v53 = local_160;
            v54 = local_15c;
            v55 = local_158;
        } else {
            v53 = *(uint32_u *)local_150;
            v54 = *(uint32_u *)&local_150[4];
            v55 = local_148;
            *(uint32_u *)v49 = 1;
            v52 = as_u32(v51);
        }
        sub_1419a38b0(VCALL(a1, 6)(a1, *(uint32_u *)a8) /* likely */ + 20, &local_160, v44);
        v56 = a2->vt->vf6(a2, *(uint32_u *)v43, v44) /* likely */;
        v57 = (struct s_1419a38b0_2 *)a6;
        sub_1419a38b0(v56 + 20, &local_120, v57);
        *(uint32_u *)(*(uint64_u *)v11 + 1076) = 0;
        *(uint32_u *)(*(uint64_u *)v11 + 1092) = 0;
        VCALL(a1, 3)(a1, local_e0, local_f0) /* likely */;
        a2->vt->vf3(a2, local_100, local_110) /* likely */;
        v58 = local_140;
        v59 = *(uint64_u *)v11 + 1064;
        *(ptr_u *)v26 = local_110;
        *(ptr_u *)v28 = local_100;
        *(ptr_u *)v29 = v44;
        *(ptr_u *)v31 = &local_120;
        v60 = local_130;
        *(uint64_u *)v34 = v60;
        sub_1419a2c00(v59, v6, v58, a1, v60, &local_120, v44, local_100, local_110);
        v61 = local_13c;
        v62 = *(uint64_u *)v11 + 1080;
        *(ptr_u *)v26 = local_f0;
        *(ptr_u *)v28 = local_e0;
        *(ptr_u *)v29 = v57;
        *(ptr_u *)v31 = &local_160;
        v63 = local_128;
        *(uint64_u *)v34 = v63;
        sub_1419a2c00(v62, v13, v61, a2, v63, &local_160, v57, local_e0, local_f0);
        v64 = *(ptr_u *)v11;
        v65 = v64->f0x434_32;
        v66 = (void *)v64->f0x438_64;
        v67 = (void *)v64->f0x428_64;
        v68 = v64->f0x444_32;
        local_134 = v65;
        *(ptr_u *)local_150 = v66;
        local_168 = 0;
        if (v65 == 0) {
            v69 = as_f32(v52);
        } else {
            v69 = as_f32(v52);
            v70 = 0;
            v71 = v65;
            do {
                if (v68 == 0) goto continue_b26;
                v72 = v66 + 4;
                v73 = 0;
                for (;;) {
                    v74 = *(float_u *)(v67 + 4);
                    v75 = *(float_u *)(v67 + 8);
                    v76 = v72 + 4;
                    v77 = *(float_u *)v67;
                    v78 = v72 - 4;
                    v79 = v74 * *(float_u *)v76 - v75 * *(float_u *)v72;
                    v80 = v77 * *(float_u *)v72 - v74 * *(float_u *)v78;
                    v81 = v75 * *(float_u *)v78 - v77 * *(float_u *)v76;
                    if (!(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v79) & 0x7fffffff)) > 1e-6) && !(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v81) & 0x7fffffff)) > 1e-6)) {
                        if (!(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v80) & 0x7fffffff)) > 1e-6)) goto continue_b24;
                    }
                    v82 = v81 * v81 + v79 * v79 + v80 * v80;
                    if (!(v82 > 0.0f)) {
                        v83 = 0.0f;
                        v84 = 0.0f;
                        v85 = 0.0f;
                    } else {
                        v86 = 1.0f / f32_sqrt(v82);
                        v83 = v79 * v86;
                        v84 = v81 * v86;
                        v85 = v80 * v86;
                    }
                    v87 = *(ptr_u *)a1;
                    v88 = local_130;
                    *(ptr_u *)v31 = &local_13c;
                    local_160 = as_u32(v83);
                    *(ptr_u *)v34 = &local_138;
                    local_15c = as_u32(v84);
                    local_158 = as_u32(v85);
                    VTCALL(v87, 2)(a1, &local_160, v88, v11, &local_138, &local_13c) /* likely */;
                    v89 = (void *)(uint64_t)a2->vt;
                    v90 = local_128;
                    *(ptr_u *)v31 = &local_164;
                    *(ptr_u *)v34 = &local_140;
                    ((struct class_1420a6b08_vtbl *)v89)->vf2(a2, &local_160, v90, v11, &local_140, &local_164) /* likely */;
                    v91 = as_f32(local_13c);
                    v92 = as_f32(local_140);
                    if (!(v91 >= v92)) goto L_1419a271b;
                    v93 = as_f32(local_164);
                    v94 = as_f32(local_138);
                    if (!(v93 >= v94)) goto L_1419a271b;
                    v95 = f32_min_x86(v91 - v92, v93 - v94);
                    if (!(v95 >= v69)) {
                        v53 = local_160;
                        v54 = local_15c;
                        v55 = local_158;
                        *(uint32_u *)a13 = 2;
                        v69 = v95;
                    }
                continue_b24:
                    v96 = v73 + 1;
                    if (v96 >= v68) {
                        v70 = local_168;
                        v71 = local_134;
                        v66 = *(ptr_u *)local_150;
                        break;
                    }
                    v72 = v72 + 12;
                    v73 = v96;
                }
            continue_b26:
                v97 = v70 + 1;
                local_168 = v97;
                v67 = v67 + 12;
                v70 = v97;
            } while (v70 < v71);
        }
        *(float_u *)a11 = v69;
        v98 = (struct s_1419a24b0_36 *)a12;
        v98->f0x0_32 = v53;
        v98->f0x4_32 = v54;
        v98->f0x8_32 = v55;
        return 1;
    }
L_1419a271b:
    v99 = (struct s_1419a24b0_33 *)a12;
    v100 = local_15c;
    v99->f0x0_32 = local_160;
    v99->f0x8_32 = local_158;
    v99->f0x4_32 = v100;
    return 0;
}
