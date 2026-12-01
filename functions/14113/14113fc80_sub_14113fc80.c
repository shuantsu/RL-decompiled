/* sub_14113fc80 @ 0x14113fc80
 * source (likely, from 1 reporter call): v:\devel\projects\oodle2\core\templates/rrvector_a.h:63
 * contains code of (likely; no name: none is this function's alone): oo2::vector_storage_a<struct oo2::newlzhc_encoder_parse>::needmakefit (v:\devel\projects\oodle2\core\templates/rrvector_a.h:63, in 7 functions)
 * 1337 bytes, 56 blocks, 360 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14113fd82 sub_141123460
 *   0x14113fdeb sub_141143920
 *   0x14113fe78 sub_141143920
 *   0x14113ff40 sub_141143920
 *   0x141140027 sub_141123040
 *   0x141140073 sub_141143e20
 *   0x141140109 sub_141143e20
 *   0x14114018b sub_141143f40
 *   0x1411401a0 __security_check_cookie
 * structure: 23 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x141f47e08 "newsize <= m_capacity"
 *   0x141f47e48 "v:\\devel\\projects\\oodle2\\core\\templates/rrvector_a.h"
 *   0x141f48660 "oo2::vector_storage_a<struct oo2::newlzhc_encoder_parse>::ne..."
 * interface:
 *   signature: i64@rax sub_14113fc80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i32 a10@stack+0x58, i64 a11@stack+0x60, i64 a12@stack+0x68, i64 a13@stack+0x70, i64 a14@stack+0x78 (unused), i64 a15@stack+0x80 (unused), i64 a16@stack+0x88)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, xmm7, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 104 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14113fc80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113fc80_32) == 24, "");

struct s_14113fc80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14113fc80_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113fc80_33) == 24, "");

struct s_14113fc80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113fc80_34) == 24, "");

struct s_14113fc80_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113fc80_35) == 24, "");

struct s_14113fc80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[64];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113fc80_36) == 76, "");

struct s_141143f40_0; /* likely: accessed elsewhere (types.h) */

// 0x14113fc80 sub_14113fc80 (1337 bytes)
// likely: the result (heuristic)
uint64_t sub_14113fc80(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint32_t a11, uint64_t a12, uint64_t a13, uint64_t a14, uint64_t a15, uint64_t a16, uint64_t a17)
{
    struct s_14113fc80_32 *v1;
    struct s_14113fc80_33 *v2;
    uint64_t v3, v7, v14, v16, v18, v24, v28, v30, v32, v35, v43, v44, v45, v49, v58, v65, v66, v67, v68,
        v69;
    struct s_14113fc80_34 *v4;
    int32_t v5, v6, v8, v10, v12, v15, v22, v25, v31, v37, v39, v42, v55;
    uint32_t v9, v11, v13, v19, v20, v21, v23, v26, v29, v33, v36, v38, v40, v50, v53, v54, v60, v61,
        v62, v63;
    void *v17, *v46, *v57, *v59;
    bool v27, v34;
    struct s_14113fc80_35 *v41;
    uint128_t v47, v48, v51, v52;
    struct s_14113fc80_36 *v56;
    struct s_141143f40_0 *v64;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint8_t local_128[8];
    uint32_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[16];
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[28];
    uint8_t local_7c[36];

    v1 = (struct s_14113fc80_32 *)a17;
    v2 = (struct s_14113fc80_33 *)a8;
    local_c0 = a5;
    local_100 = a9;
    local_f8 = a13;
    local_a0 = a14;
    v3 = a12;
    v1->f0x10_64 = 0;
    local_c8 = (uint64_t)v2;
    v4 = (struct s_14113fc80_34 *)v2->f0x10_64;
    local_b0 = a2;
    v5 = a11;
    local_a8 = a1;
    v6 = v4->f0x14_32;
    v7 = a10;
    *(uint32_u *)&local_7c[20] = 8;
    *(uint32_u *)&local_7c[24] = 8;
    *(uint32_u *)&local_7c[28] = 8;
    v8 = v3 != 0 ? (uint32_t)0 : 8;
    local_b8 = a4;
    local_e0 = a3;
    local_118 = (uint64_t)v1;
    local_110 = v7;
    local_108 = v5;
    *(uint64_u *)&local_7c[4] = 0x800000008;
    *(uint64_u *)&local_7c[12] = 0x800000008;
    local_104 = v8;
    local_e8 = (uint64_t)v4;
    if (v6 < 1) {
        v9 = 0x40000000;
    } else {
        v9 = v6 > 1073741824 ? 1073741824 : v6;
    }
    local_130 = v9;
    local_120 = v8;
    v10 = v5 - 16;
    local_f0 = v7 - 8 + v5;
    local_138 = v10;
    sub_141123460(a3, 0xd40c) /* likely */;
    v11 = *(uint32_u *)&local_7c[4];
    if (v8 >= v10) {
        v12 = v8;
        v13 = v11;
    } else {
        local_134 = v11;
        v14 = (uint32_t)v8;
        v12 = v8;
        v15 = v10;
        v13 = v11;
        do {
            v16 = (int32_t)v14;
            v17 = (void *)(local_110 + v16);
            v18 = sub_141143920((v16 << 5) + local_100, local_98, v17, local_f0, a6, (uint32_t)v14 - v12, local_f8, v9, a7, v4);
            *(uint64_u *)local_128 = v18;
            v19 = *(uint32_u *)local_128;
            v20 = v14 + 1;
            if (v19 != 0) {
                if ((int32_t)v20 >= v15) {
                    v21 = v19;
                    v22 = *(uint32_u *)&local_128[4];
                } else {
                    v21 = v19;
                    for (;;) {
                        v23 = (uint32_t)v14 - v12;
                        v24 = sub_141143920(((int64_t)(int32_t)(v14 + 1) << 5) + local_100, local_98, v17 + 1, local_f0, a6, v23 + 1, local_f8, local_130, a7, local_e8);
                        v25 = *(uint32_u *)&local_128[4];
                        if ((uint32_t)v24 != 0) {
                            if ((int32_t)(uint32_t)(v24 >> 32) > 0) {
                                v26 = (uint32_t)((uint32_t)(v24 >> 32) == 0 ? __clobbered_r8 : (uint64_t)(31 - clz32((uint32_t)(v24 >> 32)))) + 3;
                            } else {
                                v26 = 0;
                            }
                            if (v25 > 0) {
                                v27 = v25 == 0;
                                if (v27) {
                                    v28 = 0;
                                } else {
                                    v28 = (uint32_t)(v27 ? v24 >> 32 : (uint64_t)(31 - clz32((uint32_t)v25))) + 1;
                                }
                                v29 = v28 - 2;
                            } else {
                                v29 = 0xfffffffc;
                            }
                            if ((int32_t)((((uint32_t)v24 - v21) << 2) - v26 + v29) >= 1) {
                                *(uint64_u *)local_128 = v24;
                                v30 = 1;
                                v18 = v24;
                                goto L_b34;
                            }
                        }
                        v31 = v14 + 2;
                        if (v31 >= (int32_t)local_138) break;
                        v32 = sub_141143920(((int64_t)v31 << 5) + local_100, local_98, v17 + 2, local_f0, a6, v23 + 2, local_f8, local_130, a7, local_e8);
                        if ((uint32_t)v32 == 0) break;
                        if ((int32_t)(uint32_t)(v32 >> 32) > 0) {
                            v33 = (uint32_t)((uint32_t)(v32 >> 32) == 0 ? __clobbered_r8 : (uint64_t)(31 - clz32((uint32_t)(v32 >> 32)))) + 3;
                        } else {
                            v33 = 0;
                        }
                        if (v25 > 0) {
                            v34 = v25 == 0;
                            if (v34) {
                                v35 = 0;
                            } else {
                                v35 = (uint32_t)(v34 ? v32 >> 32 : (uint64_t)(31 - clz32((uint32_t)v25))) + 1;
                            }
                            v36 = v35 - 2;
                        } else {
                            v36 = 0xfffffffc;
                        }
                        if ((int32_t)((((uint32_t)v32 - v21) << 2) - v33 + v36) < 4) break;
                        *(uint64_u *)local_128 = v32;
                        v30 = 2;
                        v18 = v32;
                    L_b34:
                        v37 = local_138;
                        v38 = (uint32_t)v14 + (uint32_t)v30;
                        v21 = *(uint32_u *)local_128;
                        if ((int32_t)(v38 + 1) >= v37) {
                            v14 = v38;
                            v15 = v37;
                            v22 = *(uint32_u *)&local_128[4];
                            goto L_b38;
                        }
                        v14 = v38;
                        v17 = v17 + v30;
                        v12 = local_120;
                    }
                    v22 = v25;
                    v15 = local_138;
                }
            L_b38:
                v39 = local_120;
                v40 = local_134;
                if ((uint32_t)v14 == (uint32_t)v39 && (uint32_t)(v18 >> 32) == 0) {
                    v22 = v40 == *(uint32_u *)&local_7c[8] ? -1 : v22;
                }
                v41 = (struct s_14113fc80_35 *)local_118;
                v42 = (uint32_t)v14 - v39;
                *(uint32_u *)&local_d8[8] = v21;
                *(uint32_u *)&local_d8[4] = v42;
                *(uint32_u *)&local_d8[12] = v22;
                v43 = v41->f0x10_64 + 1;
                *(uint32_u *)local_d8 = v40;
                if (v43 > v41->f0x8_64) {
                    if ((uint32_t)sub_141123040() != 0) {
                        __trap("bp");
                    }
                    v41 = (struct s_14113fc80_35 *)local_118;
                }
                v44 = v41->f0x10_64;
                v45 = (v44 << 4) + v41->f0x0_64;
                if (v45 != 0) {
                    *(uint128_u *)v45 = *(uint128_u *)local_d8;
                    v44 = v41->f0x10_64;
                }
                v46 = (void *)local_e0;
                v41->f0x10_64 = v44 + 1;
                sub_141143e20(v46, local_110, (int64_t)v39, (int64_t)v42, v40, 1);
                if (v22 > 0) {
                    v47 = *(uint128_u *)local_7c;
                    local_134 = v22;
                    v48 = *(uint128_u *)&local_7c[16];
                    *(uint128_u *)&local_7c[4] = v47;
                    *(uint32_u *)&local_7c[4] = v22;
                    *(uint128_u *)&local_7c[20] = v48;
                    v13 = v22;
                } else {
                    v49 = (uint64_t)&local_b8 + ((int64_t)-v22 << 2);
                    v50 = *(uint32_u *)(v49 + 64);
                    v51 = *(uint128_u *)(v49 + 32);
                    local_134 = v50;
                    v52 = *(uint128_u *)(v49 + 48);
                    *(uint128_u *)(v49 + 36) = v51;
                    *(uint128_u *)(v49 + 52) = v52;
                    *(uint32_u *)&local_7c[4] = v50;
                    v13 = v50;
                }
                v53 = (uint32_t)v14 + v21;
                local_120 = v53;
                v14 = v53;
                v12 = v53;
            } else {
                v14 = v20;
            }
            v4 = (struct s_14113fc80_34 *)local_e8;
            v9 = local_130;
        } while ((int32_t)v14 < v15);
        v1 = (struct s_14113fc80_32 *)local_118;
    }
    v54 = local_108;
    v55 = v54 - v12;
    if (v55 >= 1) {
        sub_141143e20(local_e0, local_110, (int64_t)v12, (int64_t)v55, v13, 1);
    }
    v56 = (struct s_14113fc80_36 *)local_c8;
    v57 = (void *)local_e0;
    v58 = local_b0;
    v59 = (void *)local_a8;
    v60 = v56->f0x48_32;
    v61 = v56->f0x4_32;
    v56->f0x48_32 = v60 & 0xffffffef;
    v62 = a7;
    v63 = local_104;
    v64 = (struct s_141143f40_0 *)local_a0;
    v65 = a12;
    v66 = local_c0;
    v67 = local_b8;
    v68 = local_110;
    v56->f0x4_32 = 4;
    v69 = sub_141143f40(v64, v59, v57, v58, v68, v54, v67, v66, v65, v56, v13, v1, v63, v57, v62);
    v56->f0x4_32 = v61;
    v56->f0x48_32 = v60;
    return v69;
}
