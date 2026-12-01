/* asn1_template_noexp_d2i @ 0x141221c40
 * name: asn1_template_noexp_d2i (string, likely)
 * source (likely, from 8 reporter calls): crypto\asn1\tasn_dec.c:613-667
 * name from strings (likely, unique-among): "asn1_template_noexp_d2i" in crypto\asn1\tasn_dec.c:613-667
 * also contains code of (likely, inlined): asn1_check_tlen (crypto\asn1\tasn_dec.c, in 6 functions)
 * 1372 bytes, 65 blocks, 349 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141221c55 __chkstk
 *   0x141221d46 ASN1_get_object
 *   0x141221de3 sub_1411ec470
 *   0x141221e05 sub_1411f1920
 *   0x141221e1a sub_1411f1a40
 *   0x141221e28 sub_1411f1b40
 *   0x141221e35 sub_1411f1920
 *   0x141221e4d sub_1411f1a40
 *   0x141221e5e sub_1411f1b40
 *   0x141221e6d sub_1411ec540
 *   0x141221e79 sub_1411ec550
 *   0x141221e82 (indirect)
 *   0x141221e8d sub_14121f700
 *   0x141221e95 sub_1411ec540
 *   0x141221ea5 sub_1411f1920
 *   0x141221ebd sub_1411f1a40
 *   0x141221ece sub_1411f1b40
 *   0x141221f0c (indirect)
 *   0x141221f4a asn1_item_embed_d2i
 *   0x141221f64 sub_1411ec620
 *   0x141221f83 sub_1411f1920
 *   0x141221f9b sub_1411f1a40
 *   0x141221fab sub_1411f1b40
 *   0x141221fc9 sub_1411f1920
 *   0x141221fe1 sub_1411f1a40
 *   0x141221ff2 sub_1411f1b40
 *   0x141221ffe sub_1411f1920
 *   0x141222016 sub_1411f1a40
 *   0x141222022 sub_1411f1920
 *   0x14122203a sub_1411f1a40
 *   0x14122204b sub_1411f1b40
 *   0x141222050 (indirect)
 *   0x14122205b sub_14121f720
 *   0x14122206b (indirect)
 *   0x1412220b3 asn1_item_embed_d2i
 *   0x1412220c0 sub_1411f1920
 *   0x1412220cc (indirect)
 *   0x141222117 asn1_item_embed_d2i
 *   0x141222120 sub_1411f1920
 *   0x141222138 sub_1411f1a40
 *   0x141222149 sub_1411f1b40
 * structure: 31 ifs, 0 switches, 2 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84d48 "crypto\\asn1\\tasn_dec.c"
 *   0x141f84da8 "asn1_template_noexp_d2i"
 *   0x141f84e18 "asn1_check_tlen"
 * interface:
 *   signature: i32@rax asn1_template_noexp_d2i(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i8 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141221c40_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141221c40_3) == 32, "");

struct s_141221c40_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141221c40_32) == 24, "");

struct s_1411ec550_0; /* likely: accessed elsewhere (types.h) */

struct s_14121f750_1; /* likely: accessed elsewhere (types.h) */

// 0x141221c40 asn1_template_noexp_d2i (1372 bytes)
// likely: the result (heuristic)
int32_t asn1_template_noexp_d2i(uint64_t a1, void *a2, int32_t a3, struct s_141221c40_3 *a4, uint8_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint64_t a9)
{
    uint32_t v1, v3, v4, v9, v11, v15, v16, v17, v19, v20, v21, v22, v23, v25, v26, v27, v28, v29;
    uint64_t v2, v5, v6, v7, v8, v14, v18, v32, v33, v35, v36;
    int32_t v10, v24, v37;
    struct s_141221c40_32 *v12;
    bool v13;
    uint8_t v30;
    struct s_1411ec550_0 *v31;
    void *v34;
    struct s_14121f750_1 *v38;
    uint8_t local_68[4];
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[8];
    uint64_t local_50;
    uint64_t local_48;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    __chkstk();
    *(uint32_u *)shadow_0 = a3;
    if (a1 == 0) {
        return 0;
    }
    v1 = a4->f0x0_32;
    v2 = *(uint64_u *)a2;
    v3 = v1 & 0xc0;
    *(uint64_u *)local_58 = v2;
    if ((v1 >> 12) & 1) {
        local_48 = a1;
        a1 = (uint64_t)&local_48;
    }
    v4 = v1 & 8;
    if (((uint8_t)v1 & 6) == 0) {
        if (v4 == 0) {
            v5 = ((fn_t)a4->f0x18_64)(v4) /* likely */;
            v6 = asn1_item_embed_d2i(a1, local_58, (uint32_t)a3, v5, 0xffffffff, 0, a5, a6, a7, a8, a9) /* likely */;
            if ((uint32_t)v6 != 0) goto L_b60;
            sub_1411f1920();
            v7 = 685;
        } else {
            v8 = ((fn_t)a4->f0x18_64)(v4) /* likely */;
            v6 = asn1_item_embed_d2i(a1, local_58, (uint32_t)a3, v8, a4->f0x4_32, v3, a5, a6, a7, a8, a9) /* likely */;
            if ((uint32_t)v6 != 0) goto L_b60;
            sub_1411f1920();
            v7 = 676;
        }
        sub_1411f1a40("crypto\\asn1\\tasn_dec.c", v7, "asn1_template_noexp_d2i");
        sub_1411f1b40(13, 0x8010a, 0) /* likely */;
        v9 = 0;
    } else {
        if (v4 == 0) {
            v10 = (((uint32_t)(uint8_t)v1 & 2) | 0x20) >> 1;
            v11 = 0;
        } else {
            v10 = a4->f0x4_32;
            v11 = v3;
        }
        v12 = (struct s_141221c40_32 *)a6;
        local_50 = v2;
        if (a3 > 0) {
            v13 = v12 == NULL;
            if (v13 || v12->f0x0_8 == 0) {
                v14 = ASN1_get_object(&local_50, &local_64, &local_5c, &local_60, a3);
                v15 = local_64;
                v16 = local_60;
                v17 = local_5c;
                v18 = local_50;
                *(uint32_u *)local_68 = v14;
                if (v13) {
                    v19 = v17;
                    v20 = v16;
                    v21 = v15;
                    v22 = *(uint32_u *)shadow_0;
                } else {
                    v12->f0x4_32 = v14;
                    v23 = (uint32_t)v18 - (uint32_t)v2;
                    v12->f0x8_32 = v15;
                    v12->f0x10_32 = v16;
                    v12->f0xc_32 = v17;
                    v12->f0x14_32 = v23;
                    v12->f0x0_8 = 1;
                    if (((uint8_t)v14 & 0x81) != 0) {
                        v19 = v17;
                        v20 = v16;
                        v21 = v15;
                        v22 = *(uint32_u *)shadow_0;
                    } else {
                        v24 = *(uint32_u *)shadow_0;
                        if ((int32_t)(v23 + v15) > v24) {
                            v25 = 1171;
                            v26 = 155;
                            goto L_b32;
                        }
                        v14 = *(uint32_u *)local_68;
                        v19 = v17;
                        v20 = v16;
                        v22 = v24;
                        v21 = v15;
                    }
                }
            } else {
                v27 = v12->f0x8_32;
                v18 = (int32_t)v12->f0x14_32 + v2;
                v28 = v12->f0x10_32;
                v29 = v12->f0xc_32;
                v14 = v12->f0x4_32;
                local_50 = v18;
                local_64 = v27;
                local_60 = v28;
                local_5c = v29;
                v19 = v29;
                v20 = v28;
                v21 = v27;
                v22 = *(uint32_u *)shadow_0;
            }
            if ((int8_t)v14 > -1) {
                if (v10 >= 0) {
                    if ((uint32_t)v10 != v19 || v11 != v20) {
                        if (a5 != 0) {
                            return 0xffffffff;
                        }
                        v25 = 1188;
                        v26 = 168;
                        goto L_b32;
                    }
                    if (!v13) {
                        v12->f0x0_8 = 0;
                    }
                }
                v30 = (uint8_t)v14 & 1;
                if (v30 != 0) {
                    v21 = (uint32_t)v2 - (uint32_t)v18 + v22;
                }
                v31 = *(ptr_u *)a1;
                *(uint32_u *)local_68 = (v14 & 0xffffffffffffff00) | v30;
                *(uint64_u *)local_58 = v18;
                if (v31 != NULL) {
                    if ((int32_t)sub_1411ec540(v31) >= 1) {
                        do {
                            *(uint64_u *)shadow_0 = sub_1411ec550(v31);
                            sub_14121f700(shadow_0, ((fn_t)a4->f0x18_64)() /* likely */);
                        } while ((int32_t)sub_1411ec540(v31) > 0);
                    }
                } else {
                    *(uint64_u *)a1 = sub_1411ec470();
                }
                if (*(uint64_u *)a1 == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\asn1\\tasn_dec.c", 632, "asn1_template_noexp_d2i");
                    sub_1411f1b40(13, 0xc0100, 0) /* likely */;
                    return 0;
                }
                if ((int32_t)v21 >= 1) {
                    v32 = a9;
                    do {
                        v33 = *(uint64_u *)local_58;
                        if ((int32_t)v21 >= 2 && *(uint8_t *)v33 == 0 && *(uint8_t *)(v33 + 1) == 0) {
                            v34 = (void *)(v33 + 2);
                            *(ptr_u *)local_58 = v34;
                            if (*(uint8_t *)local_68 != 0) {
                                *(ptr_u *)shadow_1 = v34;
                                return 1;
                            }
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\asn1\\tasn_dec.c", 643, "asn1_template_noexp_d2i");
                            sub_1411f1b40(13, 159, 0) /* likely */;
                            return 0;
                        }
                        *(uint64_u *)shadow_0 = 0;
                        v35 = ((fn_t)a4->f0x18_64)() /* likely */;
                        if ((int32_t)asn1_item_embed_d2i(shadow_0, local_58, v21, v35, 0xffffffff, 0, 0, v12, a7, a8, v32) /* likely */ < 1) {
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\asn1\\tasn_dec.c", 654, "asn1_template_noexp_d2i");
                            v36 = 0x8010a;
                        } else {
                            v37 = v21 + ((uint32_t)v33 - *(uint32_u *)local_58);
                            if ((uint32_t)sub_1411ec620(*(uint64_u *)a1, *(uint64_u *)shadow_0) != 0) goto continue_141221f73;
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\asn1\\tasn_dec.c", 661, "asn1_template_noexp_d2i");
                            v36 = 0xc0100;
                        }
                        sub_1411f1b40(13, v36, 0) /* likely */;
                        v38 = (struct s_14121f750_1 *)((fn_t)a4->f0x18_64)() /* likely */;
                        sub_14121f720(*(uint64_u *)shadow_0, v38);
                        return 0;
                    continue_141221f73:
                        v21 = v37;
                    } while ((int32_t)v21 > 0);
                }
                if (*(uint8_t *)local_68 == 0) {
                    v34 = *(ptr_u *)local_58;
                    *(ptr_u *)shadow_1 = v34;
                    return 1;
                }
                sub_1411f1920();
                sub_1411f1a40("crypto\\asn1\\tasn_dec.c", 667, "asn1_template_noexp_d2i");
                sub_1411f1b40(13, 137, 0) /* likely */;
                return 0;
            }
            v25 = 1178;
            v26 = 102;
        } else {
            v25 = 1148;
            v26 = 224;
        }
    L_b32:
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\tasn_dec.c", v25, "asn1_check_tlen");
        sub_1411f1b40(13, v26, 0) /* likely */;
        if (v12 != NULL) {
            v12->f0x0_8 = 0;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\tasn_dec.c", 613, "asn1_template_noexp_d2i");
        sub_1411f1b40(13, 0x8010a, 0) /* likely */;
        v9 = 0;
    }
    return v9;
L_b60:
    if ((uint32_t)v6 != -1) {
        v34 = *(ptr_u *)local_58;
        *(ptr_u *)shadow_1 = v34;
        return 1;
    }
    return 0xffffffff;
}
