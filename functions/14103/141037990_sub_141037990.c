/* sub_141037990 @ 0x141037990
 * 1664 bytes, 44 blocks, 381 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141037a41 __chkstk
 *   0x141037a6c __chkstk
 *   0x141037aa9 sub_140fc1b60
 *   0x141037b0e sub_141038110
 *   0x141037b3a sub_141037890
 *   0x141037bf5 sub_141038010
 *   0x141037c13 (indirect)
 *   0x141037c9c sub_1410381c0
 *   0x141037cce sub_141038010
 *   0x141037d3c sub_141037890
 *   0x141037d68 (indirect)
 *   0x141037e82 sub_141037540
 *   0x141037efe sub_1410381c0
 *   0x141037f1f (indirect)
 *   0x141037f8c sub_141037540
 * structure: 24 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fea0 g_14238fea0 arg
 *   0x142390470 g_142390470 stored
 * interface:
 *   signature: i64@rax sub_141037990(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141037610_0 (likely: the first parameter of 19 functions, structs.tsv)
 */
struct s_14105c4d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141037990_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141037990_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141037990_1) == 12, "");

struct s_141037990_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[32];
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[24];
            uint64_t f0x48_64;
            union { uint32_t f0x50_32; float f0x50_f32; };
            union { uint32_t f0x54_32; float f0x54_f32; };
            uint32_t f0x58_32;
            uint8_t f0x5c_8;
            uint8_t _pad_0x5d[19];
            uint32_t f0x70_32;
            uint8_t _pad_0x74[4];
            uint64_t f0x78_64;
            uint64_t f0x80_64;
            uint8_t f0x88_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[76];
            uint8_t f0x4c_8;
            uint8_t _pad1_0x4d[3];
            uint64_t f0x50_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141037990_3) == 137, "");

struct s_141037990_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint16_t f0x10_16;
            uint16_t f0x12_16;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141037990_2) == 24, "");

struct s_141037990_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[24];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[24];
            uint64_t f0x48_64;
            union { uint32_t f0x50_32; float f0x50_f32; };
            union { uint32_t f0x54_32; float f0x54_f32; };
            uint32_t f0x58_32;
            uint8_t f0x5c_8;
            uint8_t _pad_0x5d[19];
            uint32_t f0x70_32;
            uint8_t _pad_0x74[4];
            uint64_t f0x78_64; /* pointer */
            uint64_t f0x80_64;
            uint8_t f0x88_8;
            uint8_t _pad_0x89[7];
            uint64_t f0x90_64;
            uint32_t f0x98_32;
            uint32_t f0x9c_32;
            uint16_t f0xa0_16;
            uint16_t f0xa2_16;
            uint8_t _pad_0xa4[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[80];
            uint64_t f0x50_64;
            uint8_t _pad1_0x58[72];
            uint64_t f0xa0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141037990_32) == 168, "");

struct s_141037990_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[13];
    uint8_t f0xd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141037990_33) == 14, "");

struct s_141037990_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[32];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint8_t _pad_0x58[4];
    uint8_t f0x5c_8;
    uint8_t _pad_0x5d[3];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[40];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint16_t f0xa0_16;
    uint16_t f0xa2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141037990_34) == 164, "");

struct s_141037990_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141037990_35) == 24, "");

struct s_141038010_0; /* likely: accessed elsewhere (types.h) */

struct s_141037990_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[24];
            uint64_t f0x48_64;
            union { uint32_t f0x50_32; float f0x50_f32; };
            union { uint32_t f0x54_32; float f0x54_f32; };
            uint32_t f0x58_32;
            uint8_t f0x5c_8;
            uint8_t _pad_0x5d[3];
            uint64_t f0x60_64; /* pointer */
            uint8_t _pad_0x68[16];
            uint64_t f0x78_64; /* pointer */
            uint64_t f0x80_64;
            uint8_t f0x88_8;
            uint8_t _pad_0x89[7];
            uint64_t f0x90_64;
            uint32_t f0x98_32;
            uint32_t f0x9c_32;
            uint16_t f0xa0_16;
            uint16_t f0xa2_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[80];
            uint64_t f0x50_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141037990_36) == 164, "");

// 0x141037990 sub_141037990 (1664 bytes)
// likely: the result (heuristic)
uint64_t sub_141037990(struct s_14105c4d0_0 *a1, struct s_141037990_1 *a2, struct s_141037990_2 *a3, struct s_141037990_3 *a4, uint64_t a5)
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
    uint32_t v1, v5, v6, v9, v18, v28, v30, v31, v42, v45, v46, v56, v58, v59;
    struct s_141037990_32 *v2;
    uint64_t v3, v8, v10, v11, v12, v13, v14, v16, v20, v27, v32, v35, v37, v38, v43, v51, v53, v57, v62,
        v64, v65, v66, v67;
    bool v4;
    uint8_t v7, v15, v21, v47, v60, v69;
    uint128_t v17, v19;
    float v22, v23, v24, v25;
    uint16_t v26, v40, v41, v54, v55;
    void *v29, *v33, *v39, *v44, *v63, *v68;
    int32_t v34, v48, v50, v61;
    struct s_141037990_36 *v36;
    struct s_141037990_35 *v49;
    struct s_141037990_34 *v52;
    uint8_t local_c8[48];
    uint64_t local_98;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint32_t local_68;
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
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = r12;
    local_28 = r13;
    local_30 = r14;
    local_38 = r15;
    v1 = a2->f0x8_32;
    v2 = (struct s_141037990_32 *)a2->f0x0_64;
    shadow_3 = rbx;
    local_48 = xmm6;
    local_58 = xmm7;
    if (v1 != 3) {
        if (v2 == NULL) {
            v3 = a4->f0x0_64;
            v2 = (struct s_141037990_32 *)sub_141037540((void *)a1 + (v1 != 1 ? (uint32_t)80 : 40), &g_14238fea0, v3);
            v4 = v2 == NULL;
            if (!v4) {
                v2->f0x0_64 = v3;
            }
            if (v4) {
                return (uint64_t)v2;
            }
        }
        *(uint128_u *)&v2->f0x90_64 = *(uint128_u *)a3;
        v2->f0xa0_64 = a3->f0x10_64;
        *(uint128_u *)((void *)v2 + 8) = *(uint128_u *)((void *)a4 + 8);
        *(uint128_u *)((void *)v2 + 24) = *(uint128_u *)((void *)a4 + 24);
        *(uint128_u *)&v2->f0x28_32 = *(uint128_u *)&a4->f0x28_32;
        *(uint128_u *)((void *)v2 + 56) = *(uint128_u *)((void *)a4 + 56);
        v2->f0x48_64 = a4->f0x48_64;
        v2->f0x50_64 = a4->f0x50_64;
    } else {
        v5 = a3->f0x8_32;
        if ((uint8_t)v5 != 1) {
            if (*(uint8_t *)(a5 + 13) == 0) {
                v6 = (v5 >> 12) & 0x637;
                v7 = ((uint8_t)(v5 >> 12) & 8) == 0 ? (uint32_t)(uint8_t)v5 : (uint32_t)((uint64_t)(uint8_t)v5 - 1);
                v8 = (uint32_t)v7 << 4;
                v9 = ((uint32_t)-(int32_t)(v6 != 0) & 0x100) | (v6 << 12) | v7;
                v10 = v8 + 15;
                if (v10 <= v8) {
                    v10 = 0xffffffffffffff0;
                }
                __chkstk();
                v11 = (uint64_t)local_c8 - (v10 & 0xfffffffffffffff0);
                v12 = (uint64_t)v7 << 2;
                v13 = v12 + 15;
                v14 = v11 + 48;
                local_90 = v14;
                if (v13 <= v12) {
                    v13 = 0xffffffffffffff0;
                }
                __chkstk();
                v15 = a4->f0x4c_8;
                v16 = v11 - (v13 & 0xfffffffffffffff0);
                v17 = *(uint128_u *)((void *)a4 + 24);
                v18 = a4->f0x28_32;
                v19 = a4->f0x2c_32;
                v20 = v16 + 48;
                local_88 = *(uint128_u *)((void *)a4 + 8);
                *(uint64_u *)(v16 + 40) = v20;
                *(uint64_u *)(v16 + 32) = v14;
                local_78 = v17;
                local_68 = v18;
                sub_140fc1b60(&local_88, v15, (uint8_t)v9, v19, v14, v20);
                v21 = a4->f0x5c_8;
                shadow_1 = v21;
                shadow_2 = (uint8_t)v9;
                v22 = (float)(int64_t)(uint64_t)v7;
                v23 = as_f32((uint32_t)rsqrtps(((uint128_t)as_u32(v22) << 96) | (((uint128_t)as_u32(v22) << 64) | (((uint64_t)as_u32(v22) << 32) | as_u32(v22)))));
                v24 = v23 * a4->f0x54_f32;
                v25 = v23 * a4->f0x50_f32;
                if (v2 != NULL) {
                    v26 = a3->f0x12_16;
                    v27 = a3->f0x0_64;
                    v28 = *(uint32_u *)v20;
                    v2->f0xa0_16 = a3->f0x10_16;
                    v29 = (void *)v2 + 96;
                    v2->f0xa2_16 = v26;
                    v2->f0x90_64 = v27;
                    v2->f0x98_32 = 0x4101;
                    v2->f0x9c_32 = a3->f0xc_32;
                    v30 = *(uint32_u *)(v11 + 56);
                    v31 = *(uint32_u *)v14;
                    v2->f0x24_32 = *(uint32_u *)(v11 + 52);
                    v2->f0x28_32 = v30;
                    v2->f0x20_32 = v31;
                    v2->f0x50_f32 = v25;
                    v2->f0x54_f32 = v24;
                    v2->f0x5c_8 = v21;
                    v2->f0x2c_32 = v28;
                    sub_1410381c0(v29, (void *)a4 + 96);
                    if (shadow_2 < 2) {
                        return (uint64_t)v2;
                    }
                    v32 = v16 + 52;
                    v33 = (void *)local_90;
                    local_98 = v32;
                    v34 = 1;
                    do {
                        v35 = (uint8_t)v34;
                        v36 = (struct s_141037990_36 *)sub_141038010(shadow_0, a4->f0x0_64, (uint8_t)v34);
                        if (v36 == NULL) goto continue_b28;
                        if (v2->f0x70_32 != 0) {
                            v36->f0x60_64 = (uint64_t)&g_142390470;
                            *(uint128_u *)((void *)v36 + 8) = *(uint128_u *)((void *)v2 + 8);
                            *(uint128_u *)((void *)v36 + 24) = *(uint128_u *)((void *)v2 + 24);
                            *(uint128_u *)&v36->f0x28_32 = *(uint128_u *)&v2->f0x28_32;
                            *(uint128_u *)((void *)v36 + 56) = *(uint128_u *)((void *)v2 + 56);
                            v36->f0x48_64 = v2->f0x48_64;
                            v36->f0x50_64 = v2->f0x50_64;
                            v36->f0x58_32 = v2->f0x58_32;
                            v36->f0x5c_8 = v2->f0x5c_8;
                            sub_141037890((void *)v36 + 96, v29);
                            v37 = v36->f0x80_64;
                            v38 = v2->f0x80_64;
                            local_90 = v38;
                            if (v37 != 0) {
                                if (v36->f0x88_8 != 0) {
                                    v39 = (void *)v36->f0x78_64;
                                    VCALL(v39, 2)(v39, v37) /* likely */;
                                    v38 = local_90;
                                    v36->f0x88_8 = 0;
                                }
                            }
                            v36->f0x80_64 = v38;
                            v36->f0x78_64 = v2->f0x78_64;
                        }
                        v40 = a3->f0x10_16;
                        v41 = a3->f0x12_16;
                        v32 = local_98;
                        v42 = *(uint32_u *)local_98;
                        v43 = a3->f0x0_64;
                        v36->f0xa0_16 = v40;
                        v36->f0xa2_16 = v41;
                        v36->f0x98_32 = 0x4101;
                        v36->f0x90_64 = v43 + ((v35 * v40) << 2);
                        v36->f0x9c_32 = a3->f0xc_32;
                        v44 = v33 + (v35 << 4);
                        v45 = *(uint32_u *)(v44 + 8);
                        v46 = *(uint32_u *)(v44 + 4);
                        v36->f0x20_32 = *(uint32_u *)v44;
                        v47 = shadow_1;
                        v36->f0x24_32 = v46;
                        v36->f0x28_32 = v45;
                        v36->f0x5c_8 = v47;
                        v36->f0x2c_32 = v42;
                        v36->f0x50_f32 = v25;
                        v36->f0x54_f32 = v24;
                    continue_b28:
                        v32 = v32 + 4;
                        v48 = v34 + 1;
                        local_98 = v32;
                        v34 = v48;
                    } while (v34 < (int32_t)shadow_2);
                    return (uint64_t)v2;
                }
                if ((uint8_t)v9 == 0) {
                    v49 = (void *)a4 + 96;
                } else {
                    v50 = 0;
                    do {
                        v51 = (uint8_t)v50;
                        v52 = (struct s_141037990_34 *)sub_141038110(shadow_0, a4->f0x0_64, (uint8_t)v50);
                        v49 = (void *)a4 + 96;
                        if (v52 == NULL) goto continue_b14;
                        if (a4->f0x70_32 != 0) {
                            v52->f0x60_64 = (uint64_t)&g_142390470;
                            sub_141037890((void *)v52 + 96, v49);
                        }
                        v53 = a3->f0x0_64;
                        v54 = a3->f0x10_16;
                        v55 = a3->f0x12_16;
                        v56 = *(uint32_u *)v20;
                        v52->f0xa0_16 = v54;
                        v52->f0xa2_16 = v55;
                        v52->f0x98_32 = 0x4101;
                        v52->f0x90_64 = v53 + ((v51 * v54) << 2);
                        v52->f0x9c_32 = a3->f0xc_32;
                        v57 = v14 + (v51 << 4);
                        v58 = *(uint32_u *)(v57 + 8);
                        v59 = *(uint32_u *)(v57 + 4);
                        v52->f0x20_32 = *(uint32_u *)v57;
                        v60 = shadow_1;
                        v52->f0x24_32 = v59;
                        v52->f0x28_32 = v58;
                        v52->f0x5c_8 = v60;
                        v52->f0x2c_32 = v56;
                        v52->f0x50_f32 = v25;
                        v52->f0x54_f32 = v24;
                    continue_b14:
                        v61 = v50 + 1;
                        v50 = v61;
                        v20 = v20 + 4;
                    } while (v50 < (int32_t)shadow_2);
                }
                v2 = (struct s_141037990_32 *)sub_141038010(shadow_0, a4->f0x0_64, 0);
                v62 = v49->f0x8_64;
                if (v62 == 0) {
                    return (uint64_t)v2;
                }
                v63 = (void *)v49->f0x0_64;
                v49->f0x10_32 = 0;
                VCALL(v63, 2)(v63, v62) /* likely */;
                v49->f0x8_64 = 0;
                v49->f0x14_32 = 0;
                return (uint64_t)v2;
            }
        }
        if (v2 == NULL) {
            v64 = a4->f0x0_64;
            v65 = ((v64 >> 33) ^ v64) * 0xff51afd7ed558ccd;
            v66 = ((v65 >> 33) ^ v65) * 0xc4ceb9fe1a85ec53;
            v2 = (struct s_141037990_32 *)sub_141037540(a1, &g_14238fea0, (v66 >> 33) ^ v66);
            if (v2 == NULL) {
                return (uint64_t)v2;
            }
            v2->f0x0_64 = v64;
        }
        *(uint128_u *)&v2->f0x90_64 = *(uint128_u *)a3;
        v2->f0xa0_64 = a3->f0x10_64;
        v2->f0x0_64 = a4->f0x0_64;
        *(uint128_u *)((void *)v2 + 8) = *(uint128_u *)((void *)a4 + 8);
        *(uint128_u *)((void *)v2 + 24) = *(uint128_u *)((void *)a4 + 24);
        *(uint128_u *)&v2->f0x28_32 = *(uint128_u *)&a4->f0x28_32;
        *(uint128_u *)((void *)v2 + 56) = *(uint128_u *)((void *)a4 + 56);
        v2->f0x48_64 = a4->f0x48_64;
        v2->f0x50_64 = a4->f0x50_64;
        v2->f0x58_32 = a4->f0x58_32;
        v2->f0x5c_8 = a4->f0x5c_8;
        sub_1410381c0((void *)v2 + 96, (void *)a4 + 96);
        v67 = v2->f0x80_64;
        if (v67 != 0) {
            if (v2->f0x88_8 != 0) {
                v68 = (void *)v2->f0x78_64;
                VCALL(v68, 2)(v68, v67) /* likely */;
                v2->f0x88_8 = 0;
            }
        }
        v2->f0x80_64 = 0;
        v2->f0x80_64 = a4->f0x80_64;
        v2->f0x78_64 = a4->f0x78_64;
        v69 = a4->f0x88_8;
        a4->f0x80_64 = 0;
        v2->f0x88_8 = v69;
        a4->f0x88_8 = 0;
    }
    return (uint64_t)v2;
}
