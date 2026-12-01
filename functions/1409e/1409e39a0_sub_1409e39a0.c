/* sub_1409e39a0 @ 0x1409e39a0
 * 2361 bytes, 60 blocks, 528 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409e3a38 (indirect)
 *   0x1409e3a68 (indirect)
 *   0x1409e3abb (indirect)
 *   0x1409e3aef (indirect)
 *   0x1409e3b20 (indirect)
 *   0x1409e3b3c (indirect)
 *   0x1409e3bac (indirect)
 *   0x1409e3bc6 sub_140396550
 *   0x1409e3c74 sub_1402d2e70
 *   0x1409e3d08 (indirect)
 *   0x1409e3d1b virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x1409e3d2d class_141c79330::vf81
 *   0x1409e3deb wcslen (import)
 *   0x1409e3e26 sub_1406b8280
 *   0x1409e3ef0 sub_1409d4760
 *   0x1409e400f sub_140a12b20
 *   0x1409e405d sub_140a12b20
 *   0x1409e40a6 sub_140a12b20
 *   0x1409e40e4 sub_140a12b20
 *   0x1409e411d sub_140a129b0
 *   0x1409e414e sub_140a129b0
 *   0x1409e423a sub_1409e20a0
 *   0x1409e4280 sub_140324820
 * structure: 27 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141d07d00 u"DrawText: No font"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422c423c g_1422c423c read 4
 *   0x1422c4240 g_1422c4240 read 4
 *   0x1423b0d1c g_1423b0d1c read|write 1,4
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i64@rax sub_1409e39a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409e20a0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1409e39a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1409e39a0_32 * */
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint8_t _pad_0x70[8];
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint32_t f0x80_32;
    uint8_t _pad_0x84[8];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64; /* struct s_1409e39a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e39a0_0) == 160, "");

struct s_1409e39a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e39a0_1) == 48, "");

struct s_1409e39a0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1409e39a0_32) == 412, "");

struct s_1409e39a0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64; /* struct s_1409e39a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e39a0_33) == 48, "");

struct s_1409e39a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e39a0_34) == 28, "");

struct s_1409e39a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[216];
    uint32_t f0x1f8_32;
    uint32_t f0x1fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e39a0_35) == 512, "");

struct s_140a12b20_0; /* likely: accessed elsewhere (types.h) */

struct s_1409d4760_0; /* likely: accessed elsewhere (types.h) */

struct s_1409e39a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e39a0_36) == 288, "");

struct s_140a124b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409e39a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e39a0_37) == 288, "");

// 0x1409e39a0 sub_1409e39a0 (2361 bytes)
// likely: the result (heuristic)
uint64_t sub_1409e39a0(struct s_1409e39a0_0 *a1, struct s_1409e39a0_1 *a2)
{
    void *v1, *v3, *v5, *v7, *v9, *v11, *v14, *v15, *v24, *v25, *v27, *v32, *v50, *v56;
    uint64_t v2, v4, v6, v8, v10, v12, v13, v16, v23, v47, v49, v53, v78, v80, v85;
    uint32_t v17, v33, v37, v38, v40, v44, v70, v73, v81;
    float v18, v19, v20, v21, v22, v28, v34, v35, v36, v41, v45, v55, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v72, v75, v83, v84;
    struct s_1409e39a0_32 *v26;
    int32_t v29, v42, v48;
    uint128_t v30;
    struct s_1409e39a0_33 *v31;
    struct s_1409e39a0_34 *v39;
    int64_t v43, v71, v74, v76, v77, v79;
    uint16_t v46, v82;
    uint8_t v51;
    struct s_1409e39a0_35 *v52;
    struct s_140a12b20_0 *v54;
    uint32_t local_288;
    uint32_t local_258;
    uint32_t local_254;
    uint32_t local_250;
    uint8_t local_248[8];
    uint32_t local_240;
    uint32_t local_23c;
    uint32_t local_238;
    uint32_t local_234;
    uint32_t local_230;
    uint32_t local_22c;
    uint32_t local_228;
    uint64_t local_220;
    uint8_t local_218[8];
    uint64_t local_210;
    uint64_t local_208;
    uint32_t local_200;
    uint32_t local_1fc;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint32_t local_1f0;
    uint32_t local_1ec;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[72];
    uint64_t local_e0;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    local_220 = 0;
    *(uint64_u *)local_218 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_220) /* likely */;
    local_254 = 1;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_254) /* likely */;
    local_254 = local_254 != 0;
    local_234 = 0x3f800000;
    shadow_1 = 0x3f800000;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    shadow_3 = 0x3f800000;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    *(uint64_u *)&g_1423b0dd0 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v9 = (void *)a2->f0x28_64;
    v10 = *(uint8_t *)v9;
    a2->f0x28_64 = (uint64_t)v9 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v10 << 3)))(a2->f0x20_64, a2, local_128) /* likely */;
    v11 = *(ptr_u *)&g_1423b0dd8;
    if (v11 != NULL) {
        VCALL(v11, 52)(v11, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v12 = *(uint64_u *)&g_1423b0dd0;
    v13 = v12 != 0 ? v12 : (uint64_t)local_128;
    local_1b8 = v13;
    if ((*(uint8_t *)&g_1423b0d1c & 2) != 0) {
        local_e0 = 0;
        *(uint128_u *)v13 = 0;
        *(uint128_u *)(v13 + 16) = 0;
        *(uint64_u *)(v13 + 32) = local_e0;
    }
    v14 = (void *)a2->f0x28_64;
    v15 = v14 + 1;
    a2->f0x28_64 = (uint64_t)v15;
    if (*(uint8_t *)v15 == 65) {
        a2->f0x28_64 = (uint64_t)v14 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v16 = a1->f0x60_64;
    if (v16 != 0) {
        local_228 = 0;
        local_22c = 0;
        v17 = a1->f0x78_32;
        local_1ec = v17;
        v18 = a1->f0x7c_f32;
        local_230 = as_u32(v18);
        if (*(uint32_u *)&g_1422c4240 != 0) {
            v19 = as_f32(shadow_1);
            v20 = as_f32(shadow_3);
        } else {
            v21 = *(float_u *)&g_1422c423c;
            if (!(100.0f > v21)) {
                v19 = as_f32(shadow_1);
                v20 = as_f32(shadow_3);
            } else {
                v22 = v21 * 0.01f;
                v19 = as_f32(shadow_1) * v22;
                shadow_1 = as_u32(v19);
                v20 = as_f32(shadow_3) * v22;
                shadow_3 = as_u32(v20);
            }
        }
        if ((*(uint8_t *)v13 & 1) == 0) {
            v23 = sub_1409e20a0(a1, 1, &local_228, &local_22c, v16, v19, v20, a1->f0x8c_32 & 1, *(uint32_u *)local_218 != 0 ? local_220 : (uint64_t)&g_141a682c0, v13);
            v24 = (void *)a1 + 120;
        } else {
            v25 = (void *)a1 + 136;
            sub_1402d2e70(&local_1a0, v25);
            v26 = (struct s_1409e39a0_32 *)a1->f0x60_64;
            v27 = (void *)(*(uint32_u *)local_218 != 0 ? local_220 : (uint64_t)&g_141a682c0);
            local_148 = (uint64_t)v27;
            local_23c = a1->f0x80_32;
            v28 = as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(a1->f0x6c_f32 + a1->f0x7c_f32)));
            local_1f4 = as_u32(v28);
            v29 = f32_to_i32_trunc(a1->f0x68_f32 + a1->f0x78_f32);
            v30 = v_sitof32x4((uint128_t)(uint32_t)v29);
            local_1f0 = v30;
            v31 = (struct s_1409e39a0_33 *)a1->f0x98_64;
            local_138 = (uint64_t)v31;
            local_250 = 2;
            if (v26 == NULL || v27 == NULL) {
                v23 = (uint32_t)v29;
            } else {
                v32 = (void *)v31->f0x8_64;
                VCALL(v32, 3)(v32, v25) /* likely */;
                v33 = (uint32_t)AK__WriteBytesCount__Bytes();
                local_258 = v33;
                v34 = as_f32((uint32_t)class_141c79330__vf81((struct class_141c79330 *)v26));
                v35 = v19 * v34;
                local_1fc = as_u32(v35);
                v36 = v20 * v34;
                local_1f8 = as_u32(v36);
                local_1e8 = local_1a0;
                local_1e4 = local_19c;
                local_1e0 = local_198;
                local_1dc = as_u32(as_f32(local_194) * v31->f0x0_f32);
                local_210 = 0;
                if ((v26->f0x188_8 & 1) == 0) {
                    v37 = 2;
                } else {
                    v38 = ((*(uint32_u *)v13 & 2) | 0x10) >> 1;
                    local_250 = v38;
                    v37 = v38;
                }
                v39 = (struct s_1409e39a0_34 *)v31->f0x28_64;
                if (v39 == NULL) {
                    v40 = 0xffffffff;
                } else {
                    v40 = v39->f0x18_32;
                }
                local_240 = v40;
                local_1b0 = 0;
                local_200 = as_u32((as_f32((uint32_t)v_sitof32x4((uint128_t)v26->f0xe4_32)) + 0.0f) * v35);
                if (v37 == 9) {
                    v41 = 1.0f;
                } else {
                    local_234 = 0;
                    v41 = 0.0f;
                }
                local_238 = 0;
                v42 = (uint32_t)wcslen(v27, 0) /* likely */;
                local_140 = v42;
                if (v42 < 1) {
                    v23 = v42;
                } else {
                    local_208 = 0;
                    v43 = 0;
                    v44 = v33;
                    v45 = 0.0f;
                    do {
                        v46 = *(uint16_u *)(v27 + (v43 << 1));
                        if (v26->f0xd0_32 == 0) {
                            if (v46 < (int32_t)v26->f0x198_32) {
                                if (*(uint32_u *)(v26->f0x60_64 + (uint64_t)v46 * 24 + 12) != 0) {
                                    v23 = v46;
                                } else if (v46 > 31) {
                                    v23 = 127;
                                } else {
                                    v23 = v46;
                                }
                            } else {
                                v23 = 127;
                            }
                        } else {
                            v47 = sub_1406b8280((void *)v26 + 128, v46);
                            v43 = local_208;
                            if (v47 != 0) {
                                v23 = *(uint16_u *)v47;
                            } else {
                                v23 = 127;
                            }
                        }
                        v48 = (uint16_t)v23 + v44;
                        if (v48 >= 0 && v48 < (int32_t)v26->f0x68_32) {
                            v49 = (int64_t)v48 * 3;
                            *(uint64_u *)local_248 = v49;
                            v50 = (void *)v26->f0x60_64;
                            local_130 = (uint64_t)v50;
                            v51 = *(uint8_t *)(v50 + (int64_t)v48 * 24 + 16);
                            if (v51 >= (int32_t)v26->f0x78_32) {
                                v23 = v51;
                            } else {
                                v23 = v26->f0x70_64;
                                v52 = *(ptr_u *)(v23 + ((uint64_t)v51 << 3));
                                local_1c0 = (uint64_t)v52;
                                if (v52 != NULL) {
                                    v53 = v52->f0x118_64;
                                    if (v53 != 0) {
                                        if (local_1b0 == v53) {
                                            v54 = (struct s_140a12b20_0 *)local_210;
                                            if (v54 != NULL) goto L_b41;
                                        }
                                        v54 = (struct s_140a12b20_0 *)sub_1409d4760(local_138, 1, 0, v53, v37, v13 + 4);
                                        local_210 = (uint64_t)v54;
                                        v50 = (void *)local_130;
                                        v49 = *(uint64_u *)local_248;
                                    L_b41:
                                        local_1b0 = v52->f0x118_64;
                                        v55 = as_f32((uint32_t)v30) + v45;
                                        v56 = v50 + (v49 << 3);
                                        v57 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(v56 + 20))) * v36 + v28;
                                        v58 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(v56 + 8))) + 0.0f;
                                        v59 = v58 * v35;
                                        *(float_u *)local_248 = v59;
                                        v60 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(v56 + 12))) + v41;
                                        v61 = as_f32((uint32_t)v_sitof32x4((uint128_t)v52->f0x1f8_32));
                                        v62 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)v56)) / v61;
                                        v63 = as_f32((uint32_t)v_sitof32x4((uint128_t)v52->f0x1fc_32));
                                        v64 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(v56 + 4))) / v63;
                                        v65 = as_f32(local_23c);
                                        v66 = v57 * v65;
                                        v67 = (v60 * v36 + v57) * v65;
                                        v68 = v55 * v65 + 0.0f;
                                        v69 = (v59 + v55) * v65 + 0.0f;
                                        local_1a8 = as_u32(v62);
                                        local_1a4 = as_u32(v64);
                                        local_188 = as_u32(v68);
                                        local_184 = as_u32(v66);
                                        local_180 = 0;
                                        local_17c = as_u32(v65);
                                        v70 = local_240;
                                        local_288 = v70;
                                        v71 = sub_140a12b20(v54, &local_188, &local_1a8, &local_1e8);
                                        v72 = v58 / v61 + v62;
                                        local_1d8 = as_u32(v72);
                                        local_1d4 = as_u32(v64);
                                        local_178 = as_u32(v69);
                                        local_174 = as_u32(v66);
                                        local_170 = 0;
                                        v73 = local_23c;
                                        local_16c = v73;
                                        local_288 = v70;
                                        v74 = sub_140a12b20(v54, &local_178, &local_1d8, &local_1e8);
                                        local_1d0 = as_u32(v62);
                                        v75 = v60 / v63 + v64;
                                        local_1cc = as_u32(v75);
                                        local_168 = as_u32(v68);
                                        local_164 = as_u32(v67);
                                        local_160 = 0;
                                        local_15c = v73;
                                        local_288 = v70;
                                        v76 = sub_140a12b20(v54, &local_168, &local_1d0, &local_1e8);
                                        local_1c8 = as_u32(v72);
                                        local_1c4 = as_u32(v75);
                                        local_158 = as_u32(v69);
                                        local_154 = as_u32(v67);
                                        local_150 = 0;
                                        local_14c = v73;
                                        local_288 = v70;
                                        v77 = sub_140a12b20(v54, &local_158, &local_1c8, &local_1e8);
                                        v78 = local_1b8 + 4;
                                        v79 = (uint32_t)v77;
                                        v80 = (uint32_t)v71;
                                        sub_140a129b0(local_210, v80, (uint32_t)v74, v79, *(uint64_u *)(local_1c0 + 280), local_250, v78);
                                        v81 = local_250;
                                        sub_140a129b0(local_210, v80, v79, (uint32_t)v76, *(uint64_u *)(local_1c0 + 280), v81, v78);
                                        v43 = local_208;
                                        v27 = (void *)local_148;
                                        v82 = *(uint16_u *)(v27 + (v43 << 1) + 2);
                                        v83 = *(float_u *)local_248;
                                        if (v82 == 0 || v82 == 32 || v82 == 9) {
                                            v84 = v83;
                                        } else {
                                            v84 = v83 + as_f32(local_200);
                                        }
                                        v45 = as_f32(local_238) + v84;
                                        local_238 = as_u32(v45);
                                        v13 = local_1b8;
                                        v37 = v81;
                                        v30 = local_1f0;
                                        v36 = as_f32(local_1f8);
                                        v28 = as_f32(local_1f4);
                                        v35 = as_f32(local_1fc);
                                        v23 = v82;
                                    }
                                }
                            }
                            v44 = local_258;
                        }
                        v43 = v43 + 1;
                        local_208 = v43;
                        v41 = as_f32(local_234);
                    } while (v43 < (int64_t)local_140);
                    a1 = (struct s_1409e39a0_0 *)shadow_0;
                }
                v18 = as_f32(local_230);
            }
            v17 = local_1ec;
            v24 = (void *)a1 + 120;
        }
        if (local_254 == 0) {
            *(float_u *)v24 = as_f32((uint32_t)v_sitof32x4((uint128_t)local_228)) + *(float_u *)v24;
        } else {
            *(uint32_u *)v24 = v17;
            a1->f0x7c_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)local_22c)) + v18;
        }
    } else {
        v23 = sub_140396550(a2, 767, u"DrawText: No font") /* likely */;
    }
    *(uint64_u *)local_218 = 0;
    v85 = local_220;
    if (v85 != 0) {
        v23 = sub_140324820(v85) /* likely */;
    }
    return v23;
}
