/* sub_1409ce960 @ 0x1409ce960
 * 1934 bytes, 73 blocks, 417 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409cea10 (indirect)
 *   0x1409cea23 virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x1409cea35 class_141c79330::vf81
 *   0x1409ceb60 wcslen (import)
 *   0x1409cebb7 sub_1406b8280
 *   0x1409cec86 sub_1409d4760
 *   0x1409ceda0 sub_140a12b20
 *   0x1409cedf0 sub_140a12b20
 *   0x1409cee38 sub_140a12b20
 *   0x1409cee76 sub_140a12b20
 *   0x1409ceeb3 sub_140a129b0
 *   0x1409ceeee sub_140a129b0
 *   0x1409cefb3 sub_1406b8280
 * structure: 32 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1409ce960(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, f32 a3@xmm3, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50, i64 a10@stack+0x58, i32 a11@stack+0x60, i32 a12@stack+0x68, i32 a13@stack+0x70, i32 a14@stack+0x78, i64 a15@stack+0x80)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 96 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409cc530_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_1409ce960_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64; /* struct s_1409ce960_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ce960_0) == 48, "");

struct s_1409ce960_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[84];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[16];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[160];
    uint8_t f0x188_8;
    uint8_t _pad_0x189[15];
    uint32_t f0x198_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ce960_32) == 412, "");

struct s_1409ce960_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ce960_33) == 28, "");

struct s_140a124b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409ce960_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[216];
    uint32_t f0x1f8_32;
    uint32_t f0x1fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ce960_34) == 512, "");

struct s_1409d4760_0; /* likely: accessed elsewhere (types.h) */

struct s_1409ce960_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ce960_35) == 288, "");

struct s_1409ce960_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ce960_36) == 288, "");

struct s_1409ce960_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ce960_37) == 288, "");

// 0x1409ce960 sub_1409ce960 (1934 bytes)
// likely: the result (heuristic)
__regs_t sub_1409ce960(struct s_1409ce960_0 *a1, float a2, float a3, float a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint64_t a11, uint32_t a12, uint32_t a13, uint32_t a14, uint32_t a15, uint64_t a16)
{
    uint128_t xmm0; // = xmm0 at entry
    struct s_1409ce960_32 *v1;
    void *v2, *v3, *v4, *v6, *v11, *v34;
    float v5, v10, v13, v15, v17, v25, v26, v27, v30, v33, v44, v48, v49, v58, v61, v66, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v82, v84, v88;
    uint32_t v7, v12, v19, v20, v21, v22, v31, v46, v63, v81;
    uint128_t v8, v14, v16, v24, v43, v59, v60, v62, v64, v65, v67;
    uint8_t v9, v40, v55;
    uint64_t v18, v28, v37, v39, v52, v54, v57, v87;
    struct s_1409ce960_33 *v23;
    int64_t v29, v32, v45, v80, v83, v85, v86;
    uint16_t v35, v36, v42, v50, v51, v89;
    int32_t v38, v53;
    struct s_1409ce960_37 *v41;
    struct s_140a124b0_0 *v47;
    struct s_1409ce960_34 *v56;
    uint32_t local_1b8;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_184;
    uint64_t local_180;
    uint64_t local_178;
    uint32_t local_170;
    uint64_t local_168;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint64_t local_140;
    uint8_t local_138[16];
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = as_u32(a4);
    shadow_2 = as_u32(a3);
    shadow_1 = as_u32(a2);
    shadow_0 = (uint64_t)a1;
    v1 = (struct s_1409ce960_32 *)a6;
    if (v1 == NULL) {
        return __regs(/*rax*/ 0, /*xmm0*/ xmm0);
    }
    v2 = (void *)a5;
    if (v2 == NULL) {
        return __regs(/*rax*/ 0, /*xmm0*/ xmm0);
    }
    v3 = (void *)a11;
    if (v3 == NULL) {
        v4 = (void *)a1->f0x8_64;
        VCALL(v4, 3)(v4) /* likely */;
    } else {
        v5 = *(float_u *)v3;
        if (!f32_unordered(v5, 0.0f) && !f32_lessgreater(v5, 0.0f)) {
            v6 = (void *)a1->f0x8_64;
            VCALL(v6, 3)(v6) /* likely */;
        }
    }
    v7 = (uint32_t)AK__WriteBytesCount__Bytes();
    local_194 = v7;
    v8 = class_141c79330__vf81((struct class_141c79330 *)v1);
    v9 = v1->f0x188_8 & 1;
    v10 = as_f32(a9);
    v11 = (void *)a7;
    v12 = a12;
    v13 = as_f32(a8) * as_f32((uint32_t)v8);
    *(uint32_u *)&a6 = v12;
    v14 = *(uint128_u *)v11;
    v15 = v10 * as_f32((uint32_t)v8);
    *(uint128_u *)local_138 = v14;
    v16 = v_shuffle32x4(v14, v14, 3, 3, 7, 7);
    v17 = as_f32((uint32_t)v16) * a1->f0x0_f32;
    a8 = as_u32(v13);
    a9 = as_u32(v15);
    *(float_u *)&local_138[12] = v17;
    if (v9 == 0) {
        v18 = v12;
    } else if (v12 == 1) {
        v19 = (*(uint32_u *)a16 & 2) | 0xc;
        v20 = v19 >> 1;
        *(uint32_u *)&a6 = v20;
        v18 = v20;
    } else if (v12 != 2) {
        v18 = v12;
    } else {
        v21 = (*(uint32_u *)a16 & 2) | 0x10;
        v22 = v21 >> 1;
        *(uint32_u *)&a6 = v22;
        v18 = v22;
    }
    v23 = (struct s_1409ce960_33 *)a1->f0x28_64;
    if (v23 == NULL) {
        local_190 = 0xffffffff;
    } else {
        local_190 = v23->f0x18_32;
    }
    v24 = v1->f0xe4_32;
    local_168 = 0;
    v25 = (as_f32((uint32_t)v_sitof32x4(v24)) + as_f32(a10)) * v13;
    local_170 = as_u32(v25);
    if (((uint32_t)(v18 - 7) & 0xfffffffd) == 0) {
        v26 = as_f32(a14);
        v27 = as_f32(a15);
    } else {
        v26 = 0.0f;
        v27 = 0.0f;
    }
    local_188 = as_u32(v26);
    local_18c = 0;
    local_184 = as_u32(v27);
    v28 = wcslen(v2, insert128(v16, as_u32(v17), 0, 32), /*out xmm0*/ &xmm0) /* likely */;
    v29 = (int32_t)v28;
    local_180 = v29;
    if ((int32_t)v28 < 1) {
        v30 = 0.0f;
        return __regs(/*rax*/ f32_to_i32_trunc(v30), /*xmm0*/ xmm0);
    }
    if (a13 == 0) {
        v31 = v1->f0xd0_32;
        v32 = 0;
        v33 = 0.0f;
        for (;;) {
            v34 = v2 + (v32 << 1);
            v35 = *(uint16_u *)v34;
            if (v31 == 0) {
                if (v35 < (int32_t)v1->f0x198_32) {
                    if (*(uint32_u *)(v1->f0x60_64 + (uint64_t)v35 * 24 + 12) != 0 || v35 < 32) {
                        v36 = v35;
                    } else {
                        v36 = 127;
                    }
                } else {
                    v36 = 127;
                }
            } else {
                v37 = sub_1406b8280((void *)v1 + 128, v35);
                v29 = local_180;
                if (v37 == 0) {
                    v36 = 127;
                } else {
                    v36 = *(uint16_u *)v37;
                }
            }
            v38 = v36 + v7;
            if (v38 < 0 || v38 >= (int32_t)v1->f0x68_32) goto continue_b66;
            v39 = v1->f0x60_64 + (int64_t)v38 * 24;
            v40 = *(uint8_t *)(v39 + 16);
            if (v40 >= (int32_t)v1->f0x78_32) goto continue_b66;
            v41 = *(ptr_u *)(v1->f0x70_64 + ((uint64_t)v40 << 3));
            if (v41 == NULL || v41->f0x118_64 == 0) goto continue_b66;
            v42 = *(uint16_u *)(v34 + 2);
            v43 = v_sitof32x4((uint128_t)*(uint32_u *)(v39 + 8));
            v44 = (as_f32((uint32_t)v43) + v26) * v13;
            xmm0 = insert128(v43, as_u32(v44), 0, 32);
            if (v42 != 0 && v42 != 32 && v42 != 9) {
                xmm0 = insert128(v43, as_u32(v44 + v25), 0, 32);
            }
            v33 = v33 + as_f32((uint32_t)xmm0);
        continue_b66:
            v32 = v32 + 1;
            if (v32 >= v29) {
                v30 = v33;
                return __regs(/*rax*/ f32_to_i32_trunc(v30), /*xmm0*/ xmm0);
            }
        }
    }
    local_178 = 0;
    v45 = 0;
    v46 = v7;
    v47 = NULL;
    v30 = 0.0f;
    v48 = a2;
    v49 = a3;
    do {
        v50 = *(uint16_u *)(v2 + (v45 << 1));
        if (v1->f0xd0_32 == 0) {
            if (v50 < (int32_t)v1->f0x198_32) {
                if (*(uint32_u *)(v1->f0x60_64 + (uint64_t)v50 * 24 + 12) != 0) {
                    v51 = v50;
                } else if (v50 > 31) {
                    v51 = 127;
                } else {
                    v51 = v50;
                }
            } else {
                v51 = 127;
            }
        } else {
            v52 = sub_1406b8280((void *)v1 + 128, v50);
            v45 = local_178;
            v29 = local_180;
            if (v52 != 0) {
                v51 = *(uint16_u *)v52;
            } else {
                v51 = 127;
            }
        }
        v53 = v51 + v46;
        if (v53 < 0 || v53 >= (int32_t)v1->f0x68_32) goto continue_b45;
        v54 = v1->f0x60_64 + (int64_t)v53 * 24;
        v55 = *(uint8_t *)(v54 + 16);
        if (v55 < (int32_t)v1->f0x78_32) {
            v56 = *(ptr_u *)(v1->f0x70_64 + ((uint64_t)v55 << 3));
            local_140 = (uint64_t)v56;
            if (v56 == NULL) {
                v2 = (void *)a5;
                v46 = local_194;
                goto continue_b45;
            }
            v57 = v56->f0x118_64;
            if (v57 != 0) {
                if (local_168 != v57 || v47 == NULL) {
                    v47 = (struct s_140a124b0_0 *)sub_1409d4760(shadow_0, 1, 0, v57, (uint32_t)v18, a16 + 4);
                }
                v58 = as_f32(shadow_3);
                v59 = v56->f0x1f8_32;
                v60 = v56->f0x1fc_32;
                v61 = v30 + v48;
                v62 = *(uint32_u *)(v54 + 8);
                v63 = local_190;
                v64 = v_sitof32x4((uint128_t)*(uint32_u *)(v54 + 20));
                local_168 = v56->f0x118_64;
                local_120 = 0;
                local_1b8 = v63;
                v65 = *(uint32_u *)(v54 + 4);
                v66 = as_f32((uint32_t)v_sitof32x4(v62)) + v26;
                v67 = *(uint32_u *)v54;
                v68 = as_f32((uint32_t)v64) * v15 + v49;
                local_11c = as_u32(v58);
                v69 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(v54 + 12))) + v27;
                v70 = as_f32((uint32_t)v_sitof32x4(v59));
                v71 = as_f32((uint32_t)v_sitof32x4(v67)) / v70;
                v72 = as_f32((uint32_t)v_sitof32x4(v60));
                v73 = as_f32((uint32_t)v_sitof32x4(v65)) / v72;
                v74 = v68 * v58;
                v75 = v66 * v13;
                v76 = v69 * as_f32(a9) + v68;
                local_160 = as_u32(v71);
                local_198 = as_u32(v75);
                v77 = v61 * v58 + 0.0f;
                local_15c = as_u32(v73);
                local_124 = as_u32(v74);
                v78 = v76 * v58;
                local_128 = as_u32(v77);
                v79 = (v61 + v75) * v58 + 0.0f;
                v80 = sub_140a12b20(v47, &local_128, &local_160, local_138);
                local_110 = 0;
                local_1b8 = v63;
                local_114 = as_u32(v74);
                v81 = shadow_3;
                v82 = v66 / v70 + v71;
                local_154 = as_u32(v73);
                local_118 = as_u32(v79);
                local_10c = v81;
                local_158 = as_u32(v82);
                v83 = sub_140a12b20(v47, &local_118, &local_158, local_138);
                local_100 = 0;
                local_1b8 = v63;
                local_150 = as_u32(v71);
                v84 = v69 / v72 + v73;
                local_108 = as_u32(v77);
                local_104 = as_u32(v78);
                local_fc = v81;
                local_14c = as_u32(v84);
                v85 = sub_140a12b20(v47, &local_108, &local_150, local_138);
                local_148 = as_u32(v82);
                local_144 = as_u32(v84);
                local_f8 = as_u32(v79);
                local_f4 = as_u32(v78);
                local_ec = v81;
                local_f0 = 0;
                local_1b8 = v63;
                v86 = (uint32_t)sub_140a12b20(v47, &local_f8, &local_148, local_138);
                v87 = (uint32_t)v80;
                sub_140a129b0(v47, v87, (uint32_t)v83, v86, *(uint64_u *)(local_140 + 280), (uint32_t)a6, a16 + 4);
                sub_140a129b0(v47, v87, v86, (uint32_t)v85, *(uint64_u *)(local_140 + 280), (uint32_t)a6, a16 + 4);
                v45 = local_178;
                v2 = (void *)a5;
                v88 = as_f32(local_198);
                v89 = *(uint16_u *)(v2 + (v45 << 1) + 2);
                if (v89 == 0 || v89 == 32 || v89 == 9) {
                    xmm0 = (uint128_t)as_u32(v88);
                } else {
                    xmm0 = (uint128_t)as_u32(v88 + as_f32(local_170));
                }
                v13 = as_f32(a8);
                v30 = as_f32(local_18c) + as_f32((uint32_t)xmm0);
                v15 = as_f32(a9);
                v49 = as_f32(shadow_2);
                v48 = as_f32(shadow_1);
                v18 = (uint32_t)a6;
                v29 = local_180;
                local_18c = as_u32(v30);
                v46 = local_194;
                goto continue_b45;
            }
            v2 = (void *)a5;
        }
        v46 = local_194;
    continue_b45:
        v26 = as_f32(local_188);
        v45 = v45 + 1;
        v27 = as_f32(local_184);
        local_178 = v45;
    } while (v45 < v29);
    return __regs(/*rax*/ f32_to_i32_trunc(v30), /*xmm0*/ xmm0);
}
