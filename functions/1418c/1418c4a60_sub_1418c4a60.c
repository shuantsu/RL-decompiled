/* sub_1418c4a60 @ 0x1418c4a60
 * 1977 bytes, 43 blocks, 438 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418c4b4e (indirect)
 *   0x1418c4b56 (indirect)
 *   0x1418c4b5e (indirect)
 *   0x1418c4b84 __chkstk
 *   0x1418c4b9e (indirect)
 *   0x1418c4bc1 __chkstk
 *   0x1418c4bea sub_141788740
 *   0x1418c4c25 sub_1417887b0
 *   0x1418c4c34 sub_141788740
 *   0x1418c4c6f sub_1417887b0
 *   0x1418c4ccd sub_1418c5950
 *   0x1418c4ce8 sub_14178c850
 *   0x1418c4d3f sub_1418c5950
 *   0x1418c4db7 (indirect)
 *   0x1418c4dc8 sub_141788740
 *   0x1418c4e07 sub_1417b0f80
 *   0x1418c4e5f (indirect)
 *   0x1418c4e70 sub_141788740
 *   0x1418c4eaf sub_1417b0f80
 *   0x1418c4f5c sub_1418c5220
 *   0x1418c4f8a sub_1418c5220
 *   0x1418c502f sub_141779e20
 *   0x1418c50e7 (indirect)
 *   0x1418c5110 (indirect)
 *   0x1418c51d4 __security_check_cookie
 * structure: 24 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1418c4a60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58, i64 a11@stack+0x60, i64 a12@stack+0x68, i64 a13@stack+0x70, i64 a14@stack+0x78)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 88 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176b480_0 (likely: the first parameter of 71 functions, structs.tsv)
 */
struct s_1418c4a60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1412];
    uint32_t f0x584_32;
    uint64_t f0x588_64; /* pointer */
    uint8_t _pad_0x590[12];
    uint32_t f0x59c_32;
    uint8_t _pad_0x5a0[20];
    uint32_t f0x5b4_32;
    uint64_t f0x5b8_64; /* pointer */
    uint8_t _pad_0x5c0[12];
    uint32_t f0x5cc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c4a60_1) == 1488, "");

struct s_1417887b0_2; /* likely: accessed elsewhere (types.h) */

struct s_141788740_0; /* likely: accessed elsewhere (types.h) */

struct s_14178c850_1; /* likely: accessed elsewhere (types.h) */

struct s_1418c4a60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c4a60_32) == 36, "");

struct s_1418c4a60_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c4a60_33) == 12, "");

struct s_1418c4a60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c4a60_34) == 60, "");

struct s_1418c4a60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c4a60_35) == 36, "");

struct s_1418c4a60_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c4a60_36) == 12, "");

struct s_1418c4a60_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c4a60_37) == 60, "");

struct s_1418c4a60_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c4a60_38) == 12, "");

// 0x1418c4a60 sub_1418c4a60 (1977 bytes)
// likely: the result (heuristic)
int8_t sub_1418c4a60(struct s_1417887b0_2 *a1, struct s_1418c4a60_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13, uint64_t a14, uint64_t a15)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm10; // = xmm10 at entry
    void *v1, *v2, *v5, *v18, *v42, *v44, *v53, *v55;
    struct s_141788740_0 *v3;
    struct s_141788740_0 *v4;
    uint64_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24, v26,
        v27, v28, v39, v40, v46, v47, v54, v56, v64;
    struct s_14178c850_1 *v25;
    float v29, v31, v45, v48, v49, v50, v51, v52, v57, v58, v59, v60, v61;
    bool v30;
    uint32_t v32, v41, v43, v62, v63, v66;
    struct s_1418c4a60_32 *v33;
    struct s_1418c4a60_33 *v34;
    struct s_1418c4a60_34 *v35;
    struct s_1418c4a60_35 *v36;
    struct s_1418c4a60_36 *v37;
    struct s_1418c4a60_37 *v38;
    struct s_1418c4a60_38 *v65;
    uint8_t local_218[112];
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint8_t local_1a0[8];
    uint32_t local_198;
    uint8_t local_190[8];
    uint32_t local_188;
    uint32_t local_180;
    uint8_t local_178[8];
    uint32_t local_170;
    uint32_t local_16c;
    uint8_t local_168[8];
    uint8_t local_160[8];
    uint8_t local_158[8];
    uint8_t local_150[8];
    uint32_t local_148;
    uint32_t local_144;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint8_t local_100[16];
    uint64_t local_f0;
    uint128_t local_e8;
    uint128_t local_d8;
    uint32_t local_c8;
    uint128_t local_c0;
    uint128_t local_b0;
    uint32_t local_a0;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = r12;
    local_28 = r13;
    local_30 = r14;
    local_38 = r15;
    local_f0 = 0xfffffffffffffffe;
    shadow_0 = rbx;
    local_48 = xmm6;
    local_58 = xmm7;
    local_68 = xmm8;
    local_78 = xmm9;
    local_88 = xmm10;
    local_130 = a4;
    *(uint64_u *)local_168 = a3;
    local_138 = a5;
    local_140 = a6;
    v1 = (void *)a7;
    v2 = (void *)a8;
    v3 = (struct s_141788740_0 *)a9;
    local_120 = (uint64_t)v3;
    v4 = (struct s_141788740_0 *)a10;
    local_118 = (uint64_t)v4;
    *(uint64_u *)local_158 = a11;
    *(uint64_u *)local_160 = a12;
    local_110 = a13;
    local_108 = a14;
    v5 = (void *)a15;
    VCALL(v1, 0)(v1) /* likely */;
    VCALL(v2, 0)(v2) /* likely */;
    v6 = (uint64_t)(uint32_t)VCALL(v1, 3)(v1) /* likely */ << 2;
    v7 = v6 + 15;
    if (v7 <= v6) {
        v7 = 0xffffffffffffff0;
    }
    __chkstk();
    v8 = (uint64_t)local_218 - (v7 & 0xfffffffffffffff0);
    local_128 = v8 + 112;
    v9 = (uint64_t)(uint32_t)VCALL(v2, 3)(v2, 0xffffffffffffff0) /* likely */ << 2;
    v10 = v9 + 15;
    if (v10 <= v9) {
        v10 = 0xffffffffffffff0;
    }
    __chkstk();
    v11 = v8 - (v10 & 0xfffffffffffffff0);
    *(uint64_u *)local_1a0 = v11 + 112;
    local_1a4 = 0x7f7fffff;
    local_1a8 = 0x7f7fffff;
    sub_141788740(v3, &local_e8);
    local_c0 = local_e8;
    local_b0 = local_d8;
    local_a0 = local_c8;
    sub_1417887b0(&local_c0, local_178, a1);
    sub_141788740(v4, &local_c0);
    local_e8 = local_c0;
    local_d8 = local_b0;
    local_c8 = local_a0;
    sub_1417887b0(&local_e8, local_190, a1);
    v12 = v11 + 96;
    *(ptr_u *)v12 = local_178;
    v13 = *(uint64_u *)local_160;
    v14 = v11 + 88;
    *(uint64_u *)v14 = v13;
    v15 = v11 + 80;
    *(ptr_u *)v15 = &local_180;
    v16 = local_128;
    v17 = v11 + 72;
    *(uint64_u *)v17 = v16;
    v18 = *(ptr_u *)local_168;
    v19 = v11 + 64;
    *(ptr_u *)v19 = v18;
    v20 = v11 + 56;
    *(ptr_u *)v20 = local_150;
    v21 = v11 + 48;
    *(ptr_u *)v21 = &local_1a4;
    v22 = v11 + 40;
    *(ptr_u *)v22 = v4;
    v23 = v11 + 32;
    *(ptr_u *)v23 = v2;
    v24 = sub_1418c5950(a2, local_150, v1, v3, v2, v4, &local_1a4, local_150, v18, v16, &local_180, v13, local_178);
    if ((uint8_t)v24 == 0) {
        return 0;
    }
    v25 = (struct s_14178c850_1 *)sub_14178c850(local_190, local_100);
    *(ptr_u *)v12 = v25;
    v26 = *(uint64_u *)local_158;
    *(uint64_u *)v14 = v26;
    *(ptr_u *)v15 = local_168;
    v27 = *(uint64_u *)local_1a0;
    *(uint64_u *)v17 = v27;
    v28 = local_130;
    *(uint64_u *)v19 = v28;
    *(ptr_u *)v20 = local_178;
    *(ptr_u *)v21 = &local_1a8;
    *(ptr_u *)v22 = v3;
    *(ptr_u *)v23 = v1;
    v24 = sub_1418c5950(a2, local_178, v2, v4, v1, v3, &local_1a8, local_178, v28, v27, local_168, v26, v25);
    if ((uint8_t)v24 == 0) {
        return 0;
    }
    v29 = as_f32(local_1a4);
    *(uint32_u *)local_190 = *(uint32_u *)local_150;
    *(uint32_u *)&local_190[4] = *(uint32_u *)&local_150[4];
    local_188 = local_148;
    v30 = v5 == NULL;
    if (!v30) {
        *(uint32_u *)v5 = 0;
    }
    v31 = as_f32(local_1a8);
    if (v31 >= v29) {
        v32 = as_u32(v29);
    } else {
        *(uint32_u *)local_190 = *(uint32_u *)local_178;
        *(uint32_u *)&local_190[4] = *(uint32_u *)&local_178[4];
        local_188 = local_170;
        if (v30) {
            v32 = as_u32(v31);
        } else {
            *(uint32_u *)v5 = 1;
            v32 = as_u32(v31);
        }
    }
    v33 = (struct s_1418c4a60_32 *)VCALL(v1, 4)(v1, *(uint32_u *)v18) /* likely */;
    sub_141788740(*(uint64_u *)local_158, &local_c0);
    local_e8 = local_c0;
    local_d8 = local_b0;
    local_c8 = local_a0;
    v34 = (struct s_1418c4a60_33 *)sub_1417b0f80((void *)v33 + 20, local_100, &local_e8);
    *(uint64_u *)local_150 = v34->f0x0_64;
    local_148 = v34->f0x8_32;
    v35 = *(ptr_u *)local_158;
    local_144 = as_u32(v33->f0x20_f32 - (*(float_u *)&local_150[4] * v35->f0x34_f32 + *(float_u *)local_150 * v35->f0x30_f32 + as_f32(local_148) * v35->f0x38_f32));
    v36 = (struct s_1418c4a60_35 *)VCALL(v2, 4)(v2, *(uint32_u *)local_130, &local_e8) /* likely */;
    sub_141788740(*(uint64_u *)local_160, &local_c0);
    local_e8 = local_c0;
    local_d8 = local_b0;
    local_c8 = local_a0;
    v37 = (struct s_1418c4a60_36 *)sub_1417b0f80((void *)v36 + 20, local_100, &local_e8);
    *(uint64_u *)local_178 = v37->f0x0_64;
    local_170 = v37->f0x8_32;
    v38 = *(ptr_u *)local_160;
    local_16c = as_u32(v36->f0x20_f32 - (*(float_u *)&local_178[4] * v38->f0x34_f32 + *(float_u *)local_178 * v38->f0x30_f32 + as_f32(local_170) * v38->f0x38_f32));
    if (a2->f0x584_32 != 0) {
        a2->f0x584_32 = 0;
    }
    if (a2->f0x59c_32 != 0) {
        a2->f0x59c_32 = 0;
    }
    if (a2->f0x5b4_32 != 0) {
        a2->f0x5b4_32 = 0;
    }
    if (a2->f0x5cc_32 != 0) {
        a2->f0x5cc_32 = 0;
    }
    *(ptr_u *)v21 = local_178;
    v39 = local_140;
    *(uint64_u *)v22 = v39;
    *(ptr_u *)v23 = v3;
    sub_1418c5220((void *)a2 + 1408, local_128, local_180, v1, v3, v39, local_178);
    *(ptr_u *)v21 = local_150;
    v40 = local_138;
    *(uint64_u *)v22 = v40;
    *(ptr_u *)v23 = v4;
    sub_1418c5220((void *)a2 + 1456, *(uint64_u *)local_1a0, *(uint32_u *)local_168, v2, v4, v40, local_150);
    v41 = a2->f0x584_32 / 3;
    *(uint32_u *)local_158 = v41;
    v42 = (void *)a2->f0x588_64;
    local_140 = (uint64_t)v42;
    v43 = a2->f0x5b4_32 / 3;
    v44 = (void *)a2->f0x5b8_64;
    local_138 = (uint64_t)v44;
    local_1a8 = 0;
    if (v41 == 0) {
        v45 = as_f32(v32);
    } else {
        v46 = 0;
        v45 = as_f32(v32);
        do {
            if (v43 == 0) goto continue_b36;
            v47 = 0;
            do {
                sub_141779e20(v42 + v46 * 12, local_1a0, v44 + v47 * 12);
                v48 = *(float_u *)local_1a0;
                v49 = as_f32(local_198);
                v50 = *(float_u *)&local_1a0[4];
                if (!(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v48) & 0x7fffffff)) > 1e-6) && !(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v50) & 0x7fffffff)) > 1e-6)) {
                    if (!(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v49) & 0x7fffffff)) > 1e-6)) goto continue_b34;
                }
                v51 = v50 * v50 + v48 * v48 + v49 * v49;
                if (f32_lessgreater(v51, 0.0f)) {
                    v52 = 1.0f / f32_sqrt(v51);
                    *(float_u *)local_1a0 = v48 * v52;
                    *(float_u *)&local_1a0[4] = v50 * v52;
                    local_198 = as_u32(v49 * v52);
                }
                v53 = *(ptr_u *)v1;
                v54 = local_120;
                *(uint64_u *)v22 = v54;
                *(ptr_u *)v23 = local_1a0;
                VTCALL(v53, 9)(v1, a2, local_160, local_168, local_1a0, v54) /* likely */;
                v55 = *(ptr_u *)v2;
                v56 = local_118;
                *(uint64_u *)v22 = v56;
                *(ptr_u *)v23 = local_1a0;
                VTCALL(v55, 9)(v2, a2, &local_180, &local_1a4, local_1a0, v56, /*out rax*/ &v24) /* likely */;
                v57 = *(float_u *)local_168;
                v58 = as_f32(local_180);
                if (!(v57 >= v58)) {
                    return 0;
                }
                v59 = as_f32(local_1a4);
                v60 = *(float_u *)local_160;
                if (!(v59 >= v60)) {
                    return 0;
                }
                v61 = f32_min_x86(v57 - v58, v59 - v60);
                if (v61 >= v45) goto continue_b34;
                *(uint32_u *)local_190 = *(uint32_u *)local_1a0;
                *(uint32_u *)&local_190[4] = *(uint32_u *)&local_1a0[4];
                local_188 = local_198;
                if (v30) {
                    v45 = v61;
                } else {
                    *(uint32_u *)v5 = 2;
                    v45 = v61;
                }
            continue_b34:
                v62 = (uint32_t)v47 + 1;
                v44 = (void *)local_138;
                v47 = v62;
            } while (v62 < v43);
            v42 = (void *)local_140;
        continue_b36:
            v63 = local_1a8 + 1;
            local_1a8 = v63;
            v46 = v63;
        } while (v63 < *(uint32_u *)local_158);
    }
    v64 = local_110;
    if (v64 != 0) {
        *(float_u *)v64 = v45;
    }
    v65 = (struct s_1418c4a60_38 *)local_108;
    if (v65 != NULL) {
        v65->f0x0_64 = *(uint64_u *)local_190;
        v66 = local_188;
        v65->f0x8_32 = v66;
        v64 = v66;
    }
    return 1;
}
