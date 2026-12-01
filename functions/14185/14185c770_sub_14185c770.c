/* sub_14185c770 @ 0x14185c770
 * 1870 bytes, 70 blocks, 430 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14185c862 sub_14185e2b0
 *   0x14185c8ea (indirect)
 *   0x14185c915 __chkstk
 *   0x14185c9af sub_14181c300
 *   0x14185c9f3 sub_14185dd40
 *   0x14185ca38 (indirect)
 *   0x14185ca44 (indirect)
 *   0x14185ca9d (indirect)
 *   0x14185cacb (indirect)
 *   0x14185cae4 sub_14185e100
 *   0x14185cb7b sub_14181c300
 *   0x14185cbbf sub_14185dd40
 *   0x14185cc0c (indirect)
 *   0x14185ccaf sub_14185e2b0
 *   0x14185cd29 (indirect)
 *   0x14185ce1c (indirect)
 *   0x14185ce7d __security_check_cookie
 * structure: 43 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x142076c10 g_142076c10 read|addr|indexed 8
 *   0x1423ab978 g_1423ab978 read 4
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i32@rax sub_14185c770(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58 (unused), i64 a11@stack+0x60, i64 a12@stack+0x68, i64 a13@stack+0x70)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 80 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14185c770_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_14185c770_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185c770_0) == 1224, "");

struct s_14185c770_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185c770_2) == 16, "");

struct s_14185c770_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185c770_32) == 12, "");

struct s_14185c770_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6240];
    uint32_t f0x1860_32;
    uint32_t f0x1864_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185c770_33) == 6248, "");

struct s_14185c770_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14185c770_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185c770_34) == 16, "");

struct s_14185c770_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64; /* struct s_14185c770_36 * */
    uint8_t _pad_0x50[192];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[96];
    uint64_t f0x178_64;
    uint8_t _pad_0x180[24];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[12];
    uint8_t f0x1a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185c770_35) == 425, "");

struct s_14185c770_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185c770_36) == 137, "");

struct s_14185c770_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185c770_37) == 12, "");

struct s_14185c770_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185c770_38) == 64, "");

// 0x14185c770 sub_14185c770 (1870 bytes)
// likely: the result (heuristic)
int32_t sub_14185c770(struct s_14185c770_0 *a1, uint64_t a2, struct s_14185c770_2 *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13, uint64_t a14)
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
    uint32_t v1, v3, v16, v17, v26, v34, v37, v38, v54, v56, v58, v67, v74;
    struct s_14185c770_32 *v2;
    float v4, v5, v6, v7, v8, v25, v27, v28, v29, v30, v31, v33, v39, v40, v41, v42, v43, v44, v46, v47,
        v48;
    uint64_t v9, v11, v15, v19, v20, v35, v50, v51, v53, v57, v59, v60, v63, v65, v66, v68;
    int32_t v10, v12;
    bool v13, v23, v72;
    void *v14, *v18, *v21, *v24, *v32, *v49, *v61, *v62, *v64, *v69, *v70, *v73, *v75, *v76;
    struct s_14185c770_35 *v22, *v71;
    uint128_t v36, v55;
    struct s_14185c770_37 *v45;
    struct s_14185c770_38 *v52;
    uint8_t local_1a8[32];
    uint8_t local_188;
    uint8_t local_180[8];
    uint32_t local_178;
    uint32_t local_170;
    uint32_t local_16c;
    uint64_t local_168;
    uint64_t local_160;
    uint32_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint32_t local_138;
    uint32_t local_134;
    uint128_t local_130;
    uint32_t local_120;
    uint32_t local_11c;
    uint64_t local_108;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[8];
    uint128_t local_c0;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[64];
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
    v1 = a6;
    v2 = (struct s_14185c770_32 *)a5;
    local_168 = (uint64_t)a1;
    v3 = v1 & 0x40;
    local_160 = (uint64_t)a4;
    local_16c = v3;
    local_108 = a2;
    if (v3 != 0) {
        v4 = v2->f0x4_f32;
        v5 = v2->f0x0_f32;
        v6 = v2->f0x8_f32;
        v7 = f32_sqrt(v5 * v5 + v4 * v4 + v6 * v6);
        v8 = 1.0f / v7;
        *(float_u *)local_180 = v5 * v8;
        *(float_u *)&local_180[4] = v4 * v8;
        local_178 = as_u32(v6 * v8);
        sub_14185e2b0(local_a8, a4, local_180, v7);
        a1 = (struct s_14185c770_0 *)local_168;
    }
    v9 = a1->f0x4c0_64 + 6240;
    *(uint32_u *)v9 = *(uint32_u *)v9 + 1;
    v10 = *(uint32_u *)v9;
    v11 = a1->f0x4c0_64 + 6244;
    v12 = *(uint32_u *)v11;
    *(uint32_u *)v11 = v10 < v12 ? v12 : v10;
    if (((uint8_t)v1 & 8) == 0) {
        v13 = (v1 & 0x20) == 0;
        if (!v13) {
            sub_14185e100(a3, v2);
            a1 = (struct s_14185c770_0 *)local_168;
        }
        v14 = (void *)a3->f0x8_64;
        v15 = a3->f0x4_32;
        v16 = v2->f0x4_32;
        *(uint32_u *)local_180 = v2->f0x0_32;
        v17 = v2->f0x8_32;
        v18 = v14 + (v15 << 3);
        *(uint32_u *)&local_180[4] = v16;
        local_178 = v17;
        local_158 = 0x7f7fffff;
        if (v14 == v18) {
            return 0;
        }
        v19 = a13;
        v20 = a12;
        do {
            v21 = v14 + 8;
            v22 = *(ptr_u *)(*(uint64_u *)v14 + 8);
            if ((*(uint8_t *)(v22->f0x48_64 + 136) & 1) != 0 || v22->f0x110_64 == v19) goto continue_b60;
            if (v20 != 0) {
                if ((uint32_t)sub_14181c300(a1, v20, (void *)v22 + 392) /* likely */ == 0) goto continue_b60;
            }
            if ((v22->f0x1a8_8 & 7) != 0) goto continue_b60;
            if (v22->f0x178_64 == 0) {
                v23 = ((uint8_t)v1 & 1) == 0;
            } else {
                v23 = ((uint8_t)v1 & 2) == 0;
            }
            if (v23) goto continue_b60;
            if (local_16c != 0) {
                if ((uint8_t)sub_14185dd40(v22, local_a8) == 0) goto continue_b60;
            }
            v24 = (void *)local_108;
            *(uint64_u *)local_c8 = 0xffffffffffffffff;
            if ((uint8_t)((fn_t)*(uint64_u *)(g_142076c10 + (((int32_t)v22->f0x198_32 + (int64_t)*(int32_u *)v24 * 10) << 3)))(v22, v24, local_180, &local_e8) /* likely */ == 0) goto continue_b60;
            if (v13) {
                v25 = as_f32(local_e8);
            } else {
                v26 = local_16c;
                v27 = *(float_u *)local_180;
                v28 = *(float_u *)&local_180[4];
                v29 = as_f32(local_178);
                v30 = f32_sqrt(v27 * v27 + v28 * v28 + v29 * v29);
                v31 = as_f32(local_e8) * v30;
                local_e8 = as_u32(v31);
                if (v26 == 0) {
                    v25 = v31;
                } else {
                    v32 = (void *)local_160;
                    v33 = 1.0f / v30;
                    local_100 = as_u32(v33 * v27);
                    local_fc = as_u32(v33 * v28);
                    local_f8 = as_u32(v33 * v29);
                    sub_14185e2b0(local_a8, v32, &local_100, v30);
                    v25 = as_f32(local_e8);
                }
            }
            if (v25 >= as_f32(local_158)) goto continue_b60;
            v34 = local_ac;
            local_150 = local_e0;
            local_148 = local_d8;
            v35 = local_d0;
            local_158 = as_u32(v25);
            v36 = local_c0;
            local_140 = v35;
            v37 = *(uint32_u *)local_c8;
            local_130 = v36;
            local_138 = v37;
            v38 = local_b0;
            local_134 = *(uint32_u *)&local_c8[4];
            local_120 = v38;
            local_11c = v34;
            local_150 = VCALL(v22, 8)(v22, v34) /* likely */;
            if (v13) goto continue_b60;
            v39 = *(float_u *)local_180;
            v40 = *(float_u *)&local_180[4];
            v41 = as_f32(local_178);
            v42 = f32_sqrt(v39 * v39 + v40 * v40 + v41 * v41);
            if (f32_lessgreater(v42, 0.0f)) {
                v43 = as_f32(local_158) / v42;
                *(float_u *)local_180 = v39 * v43;
                *(float_u *)&local_180[4] = v40 * v43;
                local_178 = as_u32(v41 * v43);
            }
        continue_b60:
            a1 = (struct s_14185c770_0 *)local_168;
            v14 = v21;
        } while (v14 != v18);
        v44 = as_f32(local_158);
        if (!f32_lessgreater(v44, 3.4028235e38f)) {
            return 0;
        }
        if (!v13) {
            v45 = (struct s_14185c770_37 *)a5;
            v46 = v45->f0x4_f32;
            v47 = v45->f0x0_f32;
            v48 = v45->f0x8_f32;
            local_158 = as_u32(v44 / f32_sqrt(v47 * v47 + v46 * v46 + v48 * v48));
        }
        v49 = (void *)a10;
        v50 = a14;
        v51 = a7;
        local_148 = v50;
        local_140 = v51;
        if (v49 != NULL) {
            VCALL(v49, 0)(v49, 1, &local_158, a1) /* likely */;
            return 1;
        }
        v52 = (struct s_14185c770_38 *)a9;
        if (v52 == NULL) {
            return 1;
        }
        v53 = local_150;
        v54 = local_11c;
        v52->f0x0_32 = local_158;
        v55 = local_130;
        v52->f0x8_64 = v53;
        v52->f0x20_32 = local_138;
        v52->f0x24_32 = local_134;
        v52->f0x10_64 = v50;
        v52->f0x18_64 = v51;
        *(uint128_u *)((void *)v52 + 40) = v55;
        v52->f0x38_32 = local_120;
        v52->f0x3c_32 = v54;
        return 1;
    }
    v56 = a8;
    v57 = a9;
    local_188 = 0;
    v58 = v56 != 0 ? v56 : 64;
    *(uint64_u *)local_180 = v57;
    if (v57 == 0) {
        v59 = (uint64_t)v58 << 6;
        if ((uint64_t)v58 << 7 <= *(uint32_u *)&g_1423ab978) {
            v60 = v59 + 15;
            if (v60 <= v59) {
                v60 = 0xffffffffffffff0;
            }
            __chkstk();
            v57 = (uint64_t)local_1a8 - (v60 & 0xfffffffffffffff0) + 32;
            *(uint64_u *)local_180 = v57;
        } else {
            v61 = *(ptr_u *)&g_1425578d0;
            v57 = VCALL(v61, 2)(v61, v59, (uint32_t)(v57 + 1), a1, 0, v57) /* likely */;
            a1 = (struct s_14185c770_0 *)local_168;
            *(uint64_u *)local_180 = v57;
            local_188 = 1;
        }
    }
    v62 = (void *)a3->f0x8_64;
    v63 = a3->f0x4_32;
    local_170 = 0;
    v64 = v62 + (v63 << 3);
    local_160 = (uint64_t)v64;
    v65 = a12;
    v66 = ((uint64_t)v58 << 6) + v57;
    v67 = 0;
    while (v62 != v64) {
        if (v57 == v66) {
            v68 = v57;
        } else {
            v69 = (void *)local_160;
            while (v62 != v69) {
                v70 = v62 + 8;
                v71 = *(ptr_u *)(*(uint64_u *)v62 + 8);
                if ((*(uint8_t *)(v71->f0x48_64 + 136) & 1) != 0 || v71->f0x110_64 == a13) goto continue_b27;
                if (v65 != 0) {
                    if ((uint32_t)sub_14181c300(a1, v65, (void *)v71 + 392) /* likely */ == 0) goto continue_b27;
                }
                if ((v71->f0x1a8_8 & 7) != 0) goto continue_b27;
                if (v71->f0x178_64 == 0) {
                    v72 = ((uint8_t)v1 & 1) == 0;
                } else {
                    v72 = ((uint8_t)v1 & 2) == 0;
                }
                if (v72) goto continue_b27;
                if (local_16c != 0) {
                    if ((uint8_t)sub_14185dd40(v71, local_a8) == 0) goto continue_b27;
                }
                v73 = (void *)local_108;
                *(uint64_u *)(v57 + 32) = 0xffffffffffffffff;
                if ((uint8_t)((fn_t)*(uint64_u *)(g_142076c10 + (((int32_t)v71->f0x198_32 + (int64_t)*(int32_u *)v73 * 10) << 3)))(v71, v73, a5, v57) /* likely */ != 0) {
                    *(uint64_u *)(v57 + 8) = VCALL(v71, 8)(v71) /* likely */;
                    *(uint64_u *)(v57 + 16) = a14;
                    *(uint64_u *)(v57 + 24) = a7;
                    v57 = v57 + 64;
                }
            continue_b27:
                a1 = (struct s_14185c770_0 *)local_168;
                if (v57 == v66) {
                    v62 = v70;
                    break;
                }
                v62 = v70;
            }
            v68 = v57;
            v57 = *(uint64_u *)local_180;
            v67 = local_170;
            v64 = (void *)local_160;
        }
        v74 = (uint32_t)((v68 - v57) >> 6);
        local_170 = v67 + v74;
        v75 = (void *)a10;
        if (v75 == NULL) break;
        if ((uint8_t)VCALL(v75, 0)(v75, v74, v57, a1) /* likely */ == 0) break;
        a1 = (struct s_14185c770_0 *)local_168;
        v67 = local_170;
    }
    if (local_188 != 0 && v57 != 0) {
        v76 = *(ptr_u *)&g_1425578d0;
        VCALL(v76, 5)(v76, v57) /* likely */;
    }
    return local_170;
}
