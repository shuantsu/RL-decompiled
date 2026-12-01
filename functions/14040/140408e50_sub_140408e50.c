/* sub_140408e50 @ 0x140408e50
 * 2251 bytes, 115 blocks, 559 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140408e93 sub_140d9d4d0
 *   0x140408ed1 sub_140da7b40
 *   0x140408ee7 sub_14040a350
 *   0x140408ef0 QueryPerformanceCounter (import)
 *   0x140408f36 sub_1403a2520
 *   0x140408f41 QueryPerformanceCounter (import)
 *   0x140408f90 sub_1402ee560
 *   0x140408fba sub_140396550
 *   0x140408fcf sub_140324820
 *   0x140408fde __security_check_cookie
 *   0x140409027 sub_1402f5220
 *   0x140409047 sub_1402ee560
 *   0x140409071 sub_140396550
 *   0x1404090af sub_140398300
 *   0x1404090cd sub_1403a6150
 *   0x1404090ec sub_140324820
 *   0x14040910d sub_1402edbc0
 *   0x140409114 sub_1402f1c90
 *   0x140409129 sub_1402f5e60
 *   0x140409154 sub_140398300
 *   0x140409172 sub_1403a6150
 *   0x140409189 sub_140324820
 *   0x1404091a7 sub_1402f53f0
 *   0x1404091be sub_1402f0b20
 *   0x1404091f1 sub_1402ed780
 *   0x1404091fd sub_1402dce80
 *   0x140409221 sub_1402eaa70
 *   0x140409228 sub_1402dce80
 *   0x140409251 sub_1403c4d50
 *   0x140409270 sub_1403c4d50
 *   0x14040928d sub_1403c4d50
 *   0x1404092cc sub_140324c10
 *   0x1404092ef memcpy (import)
 *   0x1404092ff sub_1403c4d50
 *   0x140409333 sub_140396550
 *   0x14040934c sub_140324820
 *   0x140409369 sub_140324820
 *   0x140409384 sub_140324820
 *   0x1404093cd sub_140324c10
 *   0x1404093f0 memcpy (import)
 *   0x140409400 sub_1403c4d50
 *   0x140409434 sub_140396550
 *   0x14040944d sub_140324820
 *   0x14040949d sub_140d9fee0
 *   0x1404094ad sub_140d9fe80
 *   0x1404094b7 sub_14040a350
 *   0x1404094c9 sub_1402ee560
 *   0x1404094f2 sub_140396550
 *   0x140409507 sub_140324820
 *   0x140409510 sub_14040a350
 *   0x14040952b sub_1403c4d50
 *   0x140409585 sub_140324c10
 *   0x1404095a8 memcpy (import)
 *   0x1404095b8 sub_1403c4d50
 *   0x140409628 sub_140396550
 *   0x140409640 sub_140324820
 *   0x140409659 sub_140324820
 *   0x140409678 sub_1403c4d50
 *   0x140409694 sub_1402ee560
 *   0x1404096be sub_140396550
 *   0x1404096d6 sub_140324820
 *   0x1404096ef sub_140324820
 *   0x1404096f8 sub_14040a350
 *   0x14040970d sub_140324820
 * structure: 51 ifs, 0 switches, 1 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141b7cc30 u"Encrypted bank %s: cannot read %s"
 *   0x141b7cc80 u"Encrypted bank %s: %s is not an encrypted bank"
 *   0x141b7cce0 u"%u"
 *   0x141b7ccf0 u"Encrypted bank %s: key for %s not delivered; bank stays unlo..."
 *   0x141b7cd74 u"%u"
 *   0x141b7cd80 u"Encrypted bank %s: streamed media %s does not resolve to a c..."
 *   0x141b7ce30 u"Encrypted bank %s: %s does not decrypt under the key of %s"
 *   0x141b7ceb0 u"Encrypted bank %s: Wwise refused the decrypted image (%d)"
 *   0x141b7cf28 u" [async]"
 *   0x141b7cf40 u"Encrypted bank %s: loaded from %s (%d bytes, %d sealed strea..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x141b7cf3c g_141b7cf3c addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 *   0x1423d20c8 g_1423d20c8 read 8
 * interface:
 *   signature: i32@rax sub_140408e50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b72ed8; /* likely: a class, its layout is in types.h */

struct s_140408e50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140408e50_1) == 40, "");

struct s_140408e50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[36];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[20];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140408e50_0) == 140, "");

struct s_140da7b40_0; /* likely: accessed elsewhere (types.h) */

struct s_140408e50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140408e50_32) == 104, "");

struct s_140408e50_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140408e50_33) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140408e50_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140408e50_34) == 12, "");

struct s_140408e50_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140408e50_35) == 8, "");

struct s_140408e50_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1402edbc0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140408e50_36) == 104, "");

struct s_1402edbc0_0; /* likely: accessed elsewhere (types.h) */

struct s_140408e50_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1402f0b20_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140408e50_37) == 104, "");

struct s_1402f0b20_0; /* likely: accessed elsewhere (types.h) */

struct s_140408e50_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1402ed780_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140408e50_38) == 104, "");

struct s_1402ed780_0; /* likely: accessed elsewhere (types.h) */

struct s_140408e50_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140408e50_39) == 12, "");

struct s_140408e50_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140408e50_40) == 12, "");

struct s_140408e50_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140408e50_41) == 12, "");

struct s_140408e50_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140408e50_42) == 12, "");

struct s_140408e50_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140408e50_43) == 12, "");

struct s_140408e50_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140408e50_44) == 12, "");

struct s_140408e50_45 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140408e50_45) == 12, "");

// 0x140408e50 sub_140408e50 (2251 bytes)
// likely: the result (heuristic)
int32_t sub_140408e50(struct s_140408e50_0 *a1, struct s_140408e50_1 *a2, uint64_t a3, struct class_141b72ed8 *a4)
{
    struct s_140da7b40_0 *v1;
    struct s_140408e50_32 *v2;
    double v3;
    uint64_t v4, v5, v6, v8, v10, v12, v14, v15, v16, v18, v20, v22, v24, v25, v26, v30, v32, v33, v34,
        v37, v39, v41, v43, v44, v46, v48, v49, v51, v53, v54, v56, v58, v59, v60, v61, v63, v64, v65,
        v67, v68;
    uint32_t v7, v9, v11, v21, v27, v35, v38, v40, v50;
    int32_t v13, v23, v28, v42, v52;
    struct s_140408e50_40 *v17;
    struct s_140408e50_41 *v19;
    uint128_t v29;
    float v31;
    struct s_140408e50_43 *v36;
    struct s_140408e50_42 *v45;
    struct s_140408e50_39 *v47;
    struct s_140408e50_44 *v55;
    struct s_140408e50_45 *v57;
    struct s_140408e50_34 *v62;
    struct s_140408e50_33 *v66;
    uint64_t local_108;
    uint8_t local_100[8];
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint8_t local_e8[8];
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint128_t local_90;
    uint128_t local_80;

    local_108 = (uint64_t)a4;
    local_a8 = a3;
    v1 = (struct s_140da7b40_0 *)sub_140d9d4d0();
    local_a0 = (uint64_t)v1;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1423d20c8;
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x60_64 == 0) {
        return 0;
    }
    if ((int32_t)a1->f0x88_32 >= 1) {
        if ((uint32_t)sub_140da7b40(v1, a1) == 0) {
            return 1;
        }
        sub_14040a350(a1);
    }
    QueryPerformanceCounter(local_e8) /* likely */;
    v3 = (double)*(int64_u *)local_e8 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
    if (a2->f0x18_32 == 0) {
        v4 = (uint64_t)&g_141a682c0;
    } else {
        v4 = a2->f0x10_64;
    }
    v5 = sub_1403a2520((void *)a1 + 128, v4, *(uint64_u *)&g_1423b8e88, 0);
    QueryPerformanceCounter(local_e8) /* likely */;
    v6 = v_fconvert64to32x2((uint128_t)as_u64(((double)*(int64_u *)local_e8 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - v3) * 1000.0));
    if ((uint32_t)v5 != 0) {
        local_c8 = 0;
        local_c0 = 0;
        *(uint64_u *)local_b8 = 0;
        local_dc = 0;
        v7 = (uint32_t)sub_1402f5220((void *)a1 + 128, &local_c8, &local_dc);
        if (v7 != 0) {
            v8 = a2->f0x20_64;
            local_d0 = v8;
            if (v8 == 0) {
                v9 = local_c8;
                if (v9 != 0) {
                    sub_140398300(&local_f8, u"%u", v9) /* likely */;
                    v8 = *(uint64_u *)sub_1403a6150(local_e8, *(uint32_u *)local_f0 != 0 ? local_f8 : (uint64_t)&g_141a682c0, 1);
                    local_d0 = v8;
                    *(uint64_u *)local_f0 = 0;
                    v10 = local_f8;
                    if (v10 != 0) {
                        sub_140324820(v10) /* likely */;
                        v8 = local_d0;
                    }
                }
                if (v8 == 0) goto L_b101;
            }
            v11 = *(uint32_u *)sub_1402edbc0(*(uint64_u *)(*(uint64_u *)&g_1423d20c8 + 96), local_e8, v8);
            if ((uint32_t)sub_1402f1c90(v11) != 0) {
                sub_1402f5e60(&local_b0, local_d0);
                if (*(int32_u *)local_b8 >= 1) {
                    v12 = 0;
                    v13 = 0;
                    do {
                        sub_140398300(&local_f8, u"%u", *(uint32_u *)(v12 + local_c0)) /* likely */;
                        sub_1403a6150(local_e8, *(uint32_u *)local_f0 != 0 ? local_f8 : (uint64_t)&g_141a682c0, 1);
                        *(uint64_u *)local_f0 = 0;
                        v14 = local_f8;
                        if (v14 != 0) {
                            sub_140324820(v14) /* likely */;
                            local_f8 = 0;
                        }
                        v15 = *(uint64_u *)local_e8;
                        v16 = local_b0;
                        if (v15 != v16) {
                            sub_1402f53f0(v15, v16);
                            v15 = *(uint64_u *)local_e8;
                        }
                        if ((uint32_t)sub_1402f0b20(*(uint64_u *)(*(uint64_u *)&g_1423d20c8 + 96), v15) != 0) goto continue_1404091cb;
                        v17 = (struct s_140408e50_40 *)sub_1403c4d50(&local_b0, &local_a0);
                        if (v17->f0x8_32 == 0) {
                            v18 = (uint64_t)&g_141a682c0;
                        } else {
                            v18 = v17->f0x0_64;
                        }
                        v19 = (struct s_140408e50_41 *)sub_1403c4d50(local_e8, &local_f8);
                        if (v19->f0x8_32 == 0) {
                            v20 = (uint64_t)&g_141a682c0;
                        } else {
                            v20 = v19->f0x0_64;
                        }
                        if (a1->f0x38_32 != -1) {
                            sub_1403c4d50((void *)a1 + 72, &local_108);
                            v21 = *(uint32_u *)local_100;
                        } else {
                            local_108 = 0;
                            *(uint32_u *)local_100 = 16;
                            *(uint32_u *)&local_100[4] = 16;
                            v22 = sub_140324c10(0, 32, 8) /* likely */;
                            local_108 = v22;
                            v23 = *(uint32_u *)local_100;
                            if (v23 == 0) {
                                v21 = v23;
                            } else {
                                memcpy(v22, u"<uninitialized>", (int64_t)v23 << 1) /* likely */;
                                v21 = *(uint32_u *)local_100;
                            }
                        }
                        sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"Encrypted bank %s: streamed media %s does not resolve to a content key through %s", v21 != 0 ? local_108 : (uint64_t)&g_141a682c0, v20, v18) /* likely */;
                        *(uint64_u *)local_100 = 0;
                        v24 = local_108;
                        if (v24 != 0) {
                            sub_140324820(v24) /* likely */;
                            local_108 = 0;
                        }
                        *(uint64_u *)local_f0 = 0;
                        v25 = local_f8;
                        if (v25 != 0) {
                            sub_140324820(v25) /* likely */;
                            local_f8 = 0;
                        }
                        local_98 = 0;
                        v26 = local_a0;
                        if (v26 != 0) {
                            sub_140324820(v26) /* likely */;
                        }
                        sub_14040a350(a1);
                        v27 = 0;
                        goto L_b112;
                    continue_1404091cb:
                        v28 = v13 + 1;
                        v12 = v12 + 4;
                        v13 = v28;
                    } while (v13 < *(int32_u *)local_b8);
                    v1 = (struct s_140da7b40_0 *)local_a0;
                }
                sub_1402ed780(*(uint64_u *)(*(uint64_u *)&g_1423d20c8 + 96), local_d0, &local_90);
                local_e0 = 0;
                v29 = sub_1402dce80();
                v30 = sub_1402eaa70((void *)a1 + 128, &local_90, &local_c8, &local_dc, &local_e0);
                v31 = (float)((as_f64((uint64_t)sub_1402dce80()) - as_f64((uint64_t)v29)) * 1000.0);
                if ((uint32_t)v30 != 0) {
                    v32 = (int32_t)local_dc + a1->f0x80_64;
                    local_d8 = 0;
                    v33 = local_a8;
                    v34 = local_e0;
                    if (v33 == 0) {
                        v35 = (uint32_t)sub_140d9fe80(v1, v32, v34, &local_d8) /* likely */;
                        sub_14040a350(a1);
                    } else {
                        v35 = (uint32_t)sub_140d9fee0(v1, v32, v34, v33, local_108, &local_d8) /* likely */;
                    }
                    if (v35 == 1) {
                        a1->f0x78_32 = local_d8;
                        a1->f0x60_32 = a1->f0x60_32 | 4;
                        v36 = (struct s_140408e50_43 *)sub_1403c4d50(&local_d0, &local_f8);
                        if (v36->f0x8_32 == 0) {
                            v37 = (uint64_t)&g_141a682c0;
                        } else {
                            v37 = v36->f0x0_64;
                        }
                        v38 = *(uint32_u *)local_b8;
                        *(uint32_u *)local_e8 = local_e0;
                        if (a2->f0x18_32 == 0) {
                            v39 = (uint64_t)&g_141a682c0;
                        } else {
                            v39 = a2->f0x10_64;
                        }
                        if (a1->f0x38_32 != -1) {
                            sub_1403c4d50((void *)a1 + 72, &local_108);
                            v40 = *(uint32_u *)local_100;
                        } else {
                            local_108 = 0;
                            *(uint32_u *)local_100 = 16;
                            *(uint32_u *)&local_100[4] = 16;
                            v41 = sub_140324c10(0, 32, 8) /* likely */;
                            local_108 = v41;
                            v42 = *(uint32_u *)local_100;
                            if (v42 == 0) {
                                v40 = v42;
                            } else {
                                memcpy(v41, u"<uninitialized>", (int64_t)v42 << 1) /* likely */;
                                v40 = *(uint32_u *)local_100;
                            }
                        }
                        sub_140396550(*(uint64_u *)&g_1422b1420, 882, u"Encrypted bank %s: loaded from %s (%d bytes, %d sealed streamed id(s), key of %s; read %.1f ms, decrypt %.1f ms)%s", v40 != 0 ? local_108 : (uint64_t)&g_141a682c0, v39, *(uint32_u *)local_e8, v38, v37, (double)as_f32((uint32_t)v6), (uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v31)), local_a8 != 0 ? (uint64_t)u" [async]" : (uint64_t)&g_141b7cf3c) /* likely */;
                        *(uint64_u *)local_100 = 0;
                        v43 = local_108;
                        if (v43 != 0) {
                            sub_140324820(v43) /* likely */;
                            local_108 = 0;
                        }
                        *(uint64_u *)local_f0 = 0;
                        v44 = local_f8;
                        if (v44 == 0) {
                            v27 = 1;
                            goto L_b100;
                        }
                        sub_140324820(v44) /* likely */;
                        v27 = 1;
                        goto L_b100;
                    }
                    v45 = (struct s_140408e50_42 *)sub_1402ee560(a1, &local_f8);
                    if (v45->f0x8_32 == 0) {
                        v46 = (uint64_t)&g_141a682c0;
                    } else {
                        v46 = v45->f0x0_64;
                    }
                    sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"Encrypted bank %s: Wwise refused the decrypted image (%d)", v46, v35) /* likely */;
                    *(uint64_u *)local_f0 = 0;
                } else {
                    v47 = (struct s_140408e50_39 *)sub_1403c4d50(&local_d0, &local_f8);
                    if (v47->f0x8_32 == (uint32_t)v30) {
                        v48 = (uint64_t)&g_141a682c0;
                    } else {
                        v48 = v47->f0x0_64;
                    }
                    if (a2->f0x18_32 == 0) {
                        v49 = (uint64_t)&g_141a682c0;
                    } else {
                        v49 = a2->f0x10_64;
                    }
                    if (a1->f0x38_32 != -1) {
                        sub_1403c4d50((void *)a1 + 72, &local_108);
                        v50 = *(uint32_u *)local_100;
                    } else {
                        local_108 = 0;
                        *(uint32_u *)local_100 = 16;
                        *(uint32_u *)&local_100[4] = 16;
                        v51 = sub_140324c10(0, 32, 8) /* likely */;
                        local_108 = v51;
                        v52 = *(uint32_u *)local_100;
                        if (v52 == 0) {
                            v50 = v52;
                        } else {
                            memcpy(v51, u"<uninitialized>", (int64_t)v52 << 1) /* likely */;
                            v50 = *(uint32_u *)local_100;
                        }
                    }
                    sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"Encrypted bank %s: %s does not decrypt under the key of %s", v50 != 0 ? local_108 : (uint64_t)&g_141a682c0, v49, v48) /* likely */;
                    *(uint64_u *)local_100 = 0;
                    v53 = local_108;
                    if (v53 != 0) {
                        sub_140324820(v53) /* likely */;
                        local_108 = 0;
                    }
                    *(uint64_u *)local_f0 = 0;
                }
                v54 = local_f8;
                if (v54 == 0) {
                    sub_14040a350(a1);
                    v27 = 0;
                } else {
                    sub_140324820(v54) /* likely */;
                    sub_14040a350(a1);
                    v27 = 0;
                }
            L_b100:
                local_90 = 0;
                local_80 = 0;
                goto L_b112;
            }
        L_b101:
            v55 = (struct s_140408e50_44 *)sub_1403c4d50(&local_d0, &local_108);
            if (v55->f0x8_32 == 0) {
                v56 = (uint64_t)&g_141a682c0;
            } else {
                v56 = v55->f0x0_64;
            }
            v57 = (struct s_140408e50_45 *)sub_1402ee560(a1, &local_f8);
            if (v57->f0x8_32 == 0) {
                v58 = (uint64_t)&g_141a682c0;
            } else {
                v58 = v57->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 882, u"Encrypted bank %s: key for %s not delivered; bank stays unloaded", v58, v56) /* likely */;
            *(uint64_u *)local_f0 = 0;
            v59 = local_f8;
            if (v59 != 0) {
                sub_140324820(v59) /* likely */;
                local_f8 = 0;
            }
            *(uint64_u *)local_100 = 0;
            v60 = local_108;
        } else {
            if (a2->f0x18_32 == v7) {
                v61 = (uint64_t)&g_141a682c0;
            } else {
                v61 = a2->f0x10_64;
            }
            v62 = (struct s_140408e50_34 *)sub_1402ee560(a1, &local_f8);
            if (v62->f0x8_32 == 0) {
                v63 = (uint64_t)&g_141a682c0;
            } else {
                v63 = v62->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"Encrypted bank %s: %s is not an encrypted bank", v63, v61) /* likely */;
            *(uint64_u *)local_f0 = 0;
            v60 = local_f8;
        }
        if (v60 == 0) {
            sub_14040a350(a1);
            v27 = 0;
        } else {
            sub_140324820(v60) /* likely */;
            sub_14040a350(a1);
            v27 = 0;
        }
    L_b112:
        *(uint64_u *)local_b8 = 0;
        v64 = local_c0;
        if (v64 != 0) {
            sub_140324820(v64) /* likely */;
        }
        return v27;
    }
    if (a2->f0x18_32 == 0) {
        v65 = (uint64_t)&g_141a682c0;
    } else {
        v65 = a2->f0x10_64;
    }
    v66 = (struct s_140408e50_33 *)sub_1402ee560(a1, &local_f8);
    if (v66->f0x8_32 == 0) {
        v67 = (uint64_t)&g_141a682c0;
    } else {
        v67 = v66->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"Encrypted bank %s: cannot read %s", v67, v65) /* likely */;
    *(uint64_u *)local_f0 = 0;
    v68 = local_f8;
    if (v68 != 0) {
        sub_140324820(v68) /* likely */;
    }
    return 0;
}
