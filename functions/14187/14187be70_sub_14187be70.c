/* sub_14187be70 @ 0x14187be70
 * 2239 bytes, 51 blocks, 483 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187befd sub_1418741f0
 *   0x14187bf37 sub_141874d50
 *   0x14187bf51 sub_141863400
 *   0x14187bf86 __chkstk
 *   0x14187bf99 sub_1418636f0
 *   0x14187c000 sub_1418613a0
 *   0x14187c12a sub_1418611d0
 *   0x14187c16b sub_1417bdbe0
 *   0x14187c17f sub_1417bdbe0
 *   0x14187c1ad sub_1418611d0
 *   0x14187c308 (indirect)
 *   0x14187c320 (indirect)
 *   0x14187c345 sub_141861090
 *   0x14187c354 sub_141861090
 *   0x14187c455 sub_1418737a0
 *   0x14187c491 sub_141877b70
 *   0x14187c4da sub_14177bcf0
 *   0x14187c514 sub_14177bcf0
 *   0x14187c553 sub_1418779f0
 *   0x14187c662 sub_141873250
 *   0x14187c6a7 sub_1418732f0
 *   0x14187c6b6 __security_check_cookie
 * structure: 23 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142080d28 slot 3, class_1420946e8 slot 3
 * vtable slots:
 *   slot 3 of 0x142080d28 vtable_142080d28 [code]
 *   slot 3 of 0x1420946e8 vtable_1420946e8 [code]
 * interface:
 *   signature: void sub_14187be70(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rbx, rbp, rsi, rdi, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14187be70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64; /* struct s_14187be70_38 * */
    uint8_t _pad_0x60[8];
    uint64_t f0x68_64; /* struct s_14187be70_40 * */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[8];
    uint8_t f0x7c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187be70_0) == 125, "");

struct s_14187be70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[188];
    union { uint32_t f0xbc_32; float f0xbc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187be70_32) == 192, "");

struct s_14187be70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187be70_33) == 28, "");

struct s_14187be70_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187be70_34) == 12, "");

struct s_14187be70_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187be70_35) == 8, "");

struct s_14187be70_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187be70_36) == 136, "");

struct s_14187be70_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187be70_37) == 136, "");

struct s_14187be70_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14187be70_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187be70_38) == 40, "");

struct s_14187be70_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187be70_39) == 64, "");

struct s_14187be70_40 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187be70_40) == 24, "");

// 0x14187be70 sub_14187be70 (2239 bytes)
// likely: that there is no result (heuristic)
void sub_14187be70(struct s_14187be70_0 *a1)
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
    uint64_t v1, v7, v8, v9, v10, v15, v34, v59, v61, v63, v67, v71, v72, v74, v76, v78, v81;
    void *v2, *v42, *v43, *v44, *v45, *v46, *v60, *v65, *v69, *v77, *v79, *v82, *v83;
    float v3, v18, v19, v20, v21, v22, v23, v25, v26, v31, v32, v33, v36, v37, v38, v39, v40, v41, v47,
        v48, v49, v50, v51, v52, v53, v55, v56, v68, v85, v86, v87, v88, v89, v90, v91, v92, v93, v95,
        v96;
    uint32_t v4, v5, v11, v12, v13, v14, v16, v28, v29, v30, v64, v75, v80;
    bool v6, v62, v66;
    struct s_14187be70_33 *v17;
    uint128_t v24, v54, v57;
    struct s_14187be70_34 *v27;
    struct s_14187be70_35 *v35;
    int32_t v58;
    struct s_14187be70_38 *v70;
    struct s_14187be70_39 *v73;
    struct s_14187be70_40 *v84, *v94, *v97, *v98;
    uint8_t local_228[48];
    uint8_t local_1f8[8];
    uint32_t local_1f0;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint32_t local_1d8;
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
    uint8_t local_1a0[8];
    uint32_t local_198;
    uint64_t local_190;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint64_t local_174;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint8_t local_148[16];
    uint8_t local_138[8];
    uint32_t local_130;
    uint8_t local_128[8];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[32];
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
    v1 = sub_1418741f0(a1);
    v2 = (void *)a1->f0x38_64;
    local_1e4 = v1;
    v3 = *(float_u *)(*(uint64_u *)(v2 == NULL ? 384 : (uint64_t)v2 + 376) + 188);
    local_1e8 = as_u32(v3);
    sub_141874d50(a1, &local_1c0);
    v4 = a1->f0x70_32;
    if (v4 != 0) {
        if ((a1->f0x7c_8 & 4) != 0) {
            return;
        }
        v5 = (uint32_t)sub_141863400(v4);
        v6 = v5 == 0;
        if (v6) {
            return;
        }
        v7 = (uint64_t)v5 << 2;
        local_190 = v5;
        v8 = v7 + 15;
        if (v8 <= v7) {
            v8 = 0xffffffffffffff0;
        }
        __chkstk();
        v9 = (uint64_t)local_228 - (v8 & 0xfffffffffffffff0);
        v10 = v9 + 48;
        sub_1418636f0(a1->f0x70_32, v10) /* likely */;
        if (!v6) {
            v11 = (uint32_t)v1 & 0x280;
            local_178 = 0x3f800000;
            local_1dc = v11;
            v12 = (uint32_t)v1 & 0x100;
            local_174 = 0;
            local_1e0 = v12;
            local_1d8 = (uint32_t)v1 & 0x80;
            v13 = v11;
            v14 = v12;
            v15 = v5;
            do {
                v16 = *(uint32_u *)v10;
                v17 = (struct s_14187be70_33 *)sub_1418613a0(local_f8, v16, 0);
                v18 = as_f32(local_1a8);
                v19 = as_f32(local_1b4);
                v20 = as_f32(local_1b0);
                v21 = as_f32(local_1ac);
                *(uint64_u *)local_138 = v17->f0x10_64;
                v22 = *(float_u *)&local_138[4];
                v23 = *(float_u *)local_138;
                v24 = *(uint128_u *)v17;
                local_130 = v17->f0x18_32;
                v25 = as_f32(local_130);
                *(uint128_u *)local_148 = v24;
                v26 = as_f32((uint32_t)v_shuffle32x4(v24, v24, 3, 3, 7, 7));
                local_188 = as_u32(v26 * v18 + v25 * v19 + v22 * v20 - v23 * v21);
                local_184 = as_u32(v23 * v18 + v25 * v20 + v26 * v21 - v22 * v19);
                local_180 = as_u32(v22 * v18 + v25 * v21 + v23 * v19 - v26 * v20);
                local_17c = as_u32(v25 * v18 - v26 * v19 - v23 * v20 - v22 * v21);
                if (v13 != 0) {
                    v27 = (struct s_14187be70_34 *)sub_1418611d0(local_118, v16, 4);
                    v28 = v27->f0x8_32;
                    *(uint64_u *)local_1a0 = v27->f0x0_64;
                    local_1d0 = *(uint32_u *)local_1a0;
                    v29 = *(uint32_u *)&local_1a0[4];
                    local_198 = v28;
                    v30 = local_198;
                    local_1cc = v29;
                    local_1c8 = v30;
                }
                sub_1417bdbe0(&local_188, &local_158, &local_1d0);
                sub_1417bdbe0(&local_188, local_1f8, &local_178);
                v31 = as_f32(local_1f0);
                v32 = *(float_u *)&local_1f8[4];
                v33 = *(float_u *)local_1f8;
                if (v14 == 0) {
                    v34 = v15;
                } else {
                    v35 = (struct s_14187be70_35 *)sub_1418611d0(local_108, v16, 2);
                    v36 = as_f32(local_1b0);
                    v37 = as_f32(local_1b4);
                    v38 = as_f32(local_1ac);
                    v39 = *(float_u *)&local_148[4];
                    v40 = *(float_u *)local_148;
                    v41 = *(float_u *)&local_148[8];
                    v42 = (void *)a1->f0x38_64;
                    *(uint64_u *)local_128 = v35->f0x0_64;
                    v43 = (void *)a1->f0x40_64;
                    v44 = (void *)(v42 == NULL ? 0 : (uint64_t)v42 - 8);
                    v45 = *(ptr_u *)v44;
                    v46 = (void *)(v43 == NULL ? 0 : (uint64_t)v43 - 8);
                    v47 = v39 * v36 + v40 * v37 + v41 * v38;
                    v48 = as_f32(local_1a8);
                    v49 = (v40 * v38 - v41 * v37) * v48;
                    v50 = (v39 * v37 - v40 * v36) * v48;
                    v51 = v48 * v48 - 0.5f;
                    v52 = (v36 * v47 + (v39 * v51 + v49)) * 2.0f + as_f32(local_1bc);
                    v53 = (v38 * v47 + (v41 * v51 + v50)) * 2.0f + as_f32(local_1b8);
                    local_168 = as_u32((v37 * v47 + (v40 * v51 + (v41 * v36 - v39 * v38) * v48)) * 2.0f + as_f32(local_1c0));
                    local_164 = as_u32(v52);
                    local_160 = as_u32(v53);
                    v54 = VTCALL(v45, 23)(v44, v50, v38, v49) /* likely */;
                    v55 = *(float_u *)local_128 - as_f32((uint32_t)v54);
                    v56 = v55 - as_f32((uint32_t)VCALL(v46, 23)(v46) /* likely */);
                    if (!(v56 > 0.0f) || v56 >= 2e-6f) {
                        v57 = (uint128_t)as_u32(v56);
                    } else {
                        v57 = 0;
                    }
                    v58 = (uint32_t)sub_141861090(v16, 14);
                    v59 = sub_141861090(v16, 15);
                    v60 = (void *)a1->f0x40_64;
                    v61 = (int32_t)v59;
                    v62 = v60 == NULL;
                    if (*(uint32_u *)(v62 ? 408 : (uint64_t)v60 + 400) == 6 && (uint32_t)v59 != -1) {
                        v63 = v62 ? 472 : (uint64_t)v60 + 464;
                        if (*(uint64_u *)(*(uint64_u *)v63 + 128) != 0) {
                            v64 = v58;
                            v61 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)v63 + 128) + (v61 << 2));
                            goto L_b21;
                        }
                    }
                    v65 = (void *)a1->f0x38_64;
                    v66 = v65 == NULL;
                    if (*(uint32_u *)(v66 ? 408 : (uint64_t)v65 + 400) != 6 || v58 == -1) {
                        v64 = v58;
                    } else {
                        v67 = v66 ? 472 : (uint64_t)v65 + 464;
                        if (*(uint64_u *)(*(uint64_u *)v67 + 128) == 0) {
                            v64 = v58;
                        } else {
                            v64 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)v67 + 128) + ((int64_t)v58 << 2));
                        }
                    }
                L_b21:
                    v3 = as_f32(local_1e8);
                    if ((local_1e4 & 0x200) == 0) {
                        v68 = 0.0f;
                    } else {
                        v68 = as_f32(local_1d0) * v3;
                    }
                    v69 = (void *)a1->f0x38_64;
                    v70 = (struct s_14187be70_38 *)a1->f0x58_64;
                    v71 = v62 ? 0 : (uint64_t)v60 - 8;
                    v72 = v69 == NULL ? 0 : (uint64_t)v69 - 8;
                    if (v70->f0x20_64 == 0) {
                        sub_1418737a0(v70);
                    }
                    v73 = (struct s_14187be70_39 *)v70->f0x20_64;
                    if (v73->f0x10_64 != v72 || v73->f0x18_64 != v71) {
                        if ((*(uint8_t *)(v72 + 424) & 0x20) != 0 || (*(uint8_t *)(v71 + 424) & 0x20) != 0) {
                            v74 = 4;
                        } else {
                            v74 = 0;
                        }
                        sub_141877b70(v73, v72, v71, v74);
                    }
                    v75 = local_1f0;
                    if (v73->f0x20_32 != *(uint32_u *)local_1f8 || v73->f0x24_32 != *(uint32_u *)&local_1f8[4] || v73->f0x28_32 != v75) {
                        v73->f0x20_f32 = v33;
                        v73->f0x24_f32 = v32;
                        v73->f0x28_f32 = v31;
                        if (v73->f0x34_32 + 3 > v73->f0x30_32) {
                            sub_14177bcf0((void *)v73 + 48, 3);
                        }
                        v76 = v73->f0x34_32;
                        v77 = (void *)v73->f0x38_64;
                        v78 = ((uint64_t)as_u32(v32) << 32) | as_u32(v33);
                        *(uint64_u *)local_1f8 = v78;
                        v79 = v77 + (v76 << 2);
                        *(uint64_u *)v79 = v78;
                        *(uint32_u *)(v79 + 8) = v75;
                        v73->f0x34_32 = v73->f0x34_32 + 3;
                        v80 = v73->f0x34_32;
                        if (v80 == v73->f0x30_32) {
                            sub_14177bcf0((void *)v73 + 48, 1);
                        }
                        *(uint32_u *)(v73->f0x38_64 + ((uint64_t)v73->f0x34_32 << 2)) = 0;
                        v73->f0x34_32 = v73->f0x34_32 + 1;
                        v81 = v73->f0x8_32;
                        v82 = (void *)v73->f0x38_64;
                        v73->f0xc_32 = v80;
                        v83 = v82 + (v81 << 2);
                        *(uint32_u *)v83 = *(uint32_u *)v83 + 1;
                    }
                    *(float_u *)(v9 + 40) = v68;
                    *(uint32_u *)(v9 + 32) = v61;
                    sub_1418779f0(v73, v57, &local_168, v64, (uint32_t)v61, v68);
                    v34 = local_190;
                    v13 = local_1dc;
                    v14 = local_1e0;
                }
                if (local_1d8 != 0) {
                    v84 = (struct s_14187be70_40 *)a1->f0x68_64;
                    v85 = as_f32(local_1d0);
                    v86 = v32 * v85;
                    v87 = v31 * v85;
                    v88 = v33 * v85;
                    v89 = as_f32(local_154) - v86;
                    v90 = as_f32(local_150) - v87;
                    v91 = v87 * v3 + v84->f0x8_f32;
                    v92 = (as_f32(local_158) - v88) * v3;
                    v93 = v88 * v3 + v84->f0x0_f32;
                    v84->f0x4_f32 = v86 * v3 + v84->f0x4_f32;
                    v84->f0x8_f32 = v91;
                    v84->f0x0_f32 = v93;
                    v94 = (struct s_14187be70_40 *)a1->f0x68_64;
                    v95 = v89 * v3 + v94->f0x10_f32;
                    v96 = v90 * v3 + v94->f0x14_f32;
                    v94->f0xc_f32 = v92 + v94->f0xc_f32;
                    v94->f0x10_f32 = v95;
                    v94->f0x14_f32 = v96;
                }
                v15 = v34 - 1;
                local_190 = v15;
                v10 = v10 + 4;
            } while (v34 != 1);
        }
    }
    v97 = (struct s_14187be70_40 *)a1->f0x68_64;
    if (v97 == NULL) {
        *(uint64_u *)local_1f8 = 0;
        local_1f0 = 0;
    } else {
        *(uint32_u *)local_1f8 = v97->f0x0_32;
        *(uint32_u *)&local_1f8[4] = v97->f0x4_32;
        local_1f0 = v97->f0x8_32;
    }
    sub_141873250(a1->f0x58_64, local_1f8);
    v98 = (struct s_14187be70_40 *)a1->f0x68_64;
    if (v98 == NULL) {
        *(uint64_u *)local_1f8 = 0;
        local_1f0 = 0;
    } else {
        *(uint32_u *)local_1f8 = v98->f0xc_32;
        *(uint32_u *)&local_1f8[4] = v98->f0x10_32;
        local_1f0 = v98->f0x14_32;
    }
    sub_1418732f0(a1->f0x58_64, local_1f8);
    return;
}
