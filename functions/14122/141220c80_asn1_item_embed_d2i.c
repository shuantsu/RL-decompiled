/* asn1_item_embed_d2i @ 0x141220c80
 * name: asn1_item_embed_d2i (string, likely)
 * source (likely, from 18 reporter calls): crypto\asn1\tasn_dec.c:182-481
 * name from strings (likely, unique-among): "asn1_item_embed_d2i" in crypto\asn1\tasn_dec.c:182-481
 * also contains code of (likely, inlined): asn1_check_tlen (crypto\asn1\tasn_dec.c, in 6 functions)
 * 2897 bytes, 153 blocks, 746 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141220c96 __chkstk
 *   0x141220cc4 sub_1411f1920
 *   0x141220cdc sub_1411f1a40
 *   0x141220ced sub_1411f1b40
 *   0x141220d45 sub_1411f1920
 *   0x141220d5d sub_1411f1a40
 *   0x141220dcf asn1_template_ex_d2i
 *   0x141220dd6 sub_1411f1920
 *   0x141220dee sub_1411f1a40
 *   0x141220e22 asn1_d2i_ex_primitive
 *   0x141220e54 sub_1411f1920
 *   0x141220e6c sub_1411f1a40
 *   0x141220e7d sub_1411f1b40
 *   0x141220e92 sub_1411e8610
 *   0x141220ee8 ASN1_get_object
 *   0x141220f45 sub_1411f1920
 *   0x141220f5b sub_1411f1a40
 *   0x141220f69 sub_1411f1b40
 *   0x141220f76 sub_1411f1920
 *   0x141220f8e sub_1411f1a40
 *   0x141220fab sub_1411f1920
 *   0x141220fc3 sub_1411f1a40
 *   0x141220ff6 sub_1411f1920
 *   0x14122100e sub_1411f1a40
 *   0x141221082 (indirect)
 *   0x1412210a9 (indirect)
 *   0x1412210b8 sub_1411f1920
 *   0x1412210e0 (indirect)
 *   0x141221102 sub_14126ef70
 *   0x141221121 sub_14126ef80
 *   0x14122112c sub_14121fac0
 *   0x14122113c sub_14126ef90
 *   0x141221159 sub_14126ef80
 *   0x141221191 asn1_template_ex_d2i
 *   0x1412211bf sub_14121f700
 *   0x1412211d5 sub_14121f6d0
 *   0x1412211e2 sub_1411f1920
 *   0x1412211fb sub_14121fac0
 *   0x141221203 sub_1411f1920
 *   0x14122121b sub_1411f1a40
 *   0x14122122c sub_1411f1b40
 *   0x141221236 sub_1411f1920
 *   0x14122124e sub_1411f1a40
 *   0x141221265 sub_14126ef90
 *   0x1412212de ASN1_get_object
 *   0x1412213b1 sub_1411f1920
 *   0x1412213c7 sub_1411f1a40
 *   0x1412213d5 sub_1411f1b40
 *   0x1412213e6 sub_1411f1920
 *   0x1412213fc sub_1411f1920
 *   0x141221414 sub_1411f1a40
 *   0x14122143a sub_14121f6d0
 *   0x141221443 sub_1411f1920
 *   0x141221468 (indirect)
 *   0x141221492 sub_14126eaf0
 *   0x1412214a5 sub_14126ef80
 *   0x1412214b0 sub_14121fac0
 *   0x1412214df sub_14126eaf0
 *   0x1412214f7 sub_14126ef80
 *   0x14122156c asn1_template_ex_d2i
 *   0x14122158a sub_14121fac0
 *   0x1412215d8 sub_1411f1920
 *   0x1412215f0 sub_1411f1a40
 *   0x141221609 sub_1411f1920
 *   0x141221621 sub_1411f1a40
 *   0x141221638 sub_1411f1920
 *   0x141221650 sub_1411f1a40
 *   0x14122167c sub_14126eaf0
 *   0x141221698 sub_14126ef80
 *   0x1412216a3 sub_14121fac0
 *   0x1412216c8 sub_14126ee50
 *   0x1412216e7 (indirect)
 *   0x141221701 sub_1411f1920
 *   0x141221719 sub_1411f1a40
 *   0x141221728 sub_1411f1b40
 *   0x14122172f sub_1411f1920
 *   0x141221747 sub_1411f1a40
 *   0x141221756 sub_1411f1b40
 *   0x141221786 sub_1411e8610
 *   0x141221792 sub_1411f1920
 *   0x1412217aa sub_1411f1a40
 *   0x1412217bb sub_1411f1b40
 * structure: 73 ifs, 1 switches, 4 loops, 25 gotos, 7 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84d48 "crypto\\asn1\\tasn_dec.c"
 *   0x141f84d60 "asn1_item_embed_d2i"
 *   0x141f84d78 ", Type="
 *   0x141f84d80 "Field="
 *   0x141f84d88 "Type="
 *   0x141f84e18 "asn1_check_tlen"
 * globals:
 *   0x141f84cb0 g_141f84cb0 read|addr|indexed 4
 * interface:
 *   signature: i64@rax asn1_item_embed_d2i(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i8 a6@stack+0x38, i64 a7@stack+0x40, i32 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 56 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141220c80_3 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* struct s_141220c80_34 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_141220c80_32 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141220c80_3) == 48, "");

struct s_141220c80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[15];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[24];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141220c80_32) == 72, "");

struct s_141220c80_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141220c80_33) == 24, "");

struct s_141220c80_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[15];
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141220c80_34) == 24, "");

struct s_141220c80_35 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141220c80_35) == 24, "");

struct s_14121fac0_1; /* likely: accessed elsewhere (types.h) */

struct s_14126ef80_1; /* likely: accessed elsewhere (types.h) */

// 0x141220c80 asn1_item_embed_d2i (2897 bytes)
// likely: the result (heuristic)
uint64_t asn1_item_embed_d2i(void *a1, void *a2, int64_t a3, struct s_141220c80_3 *a4, uint32_t a5, uint32_t a6, uint8_t a7, uint64_t a8, uint32_t a9, uint64_t a10, uint64_t a11)
{
    struct s_141220c80_32 *v1;
    bool v2, v12, v61, v71;
    uint64_t v3, v6, v7, v8, v10, v15, v19, v33, v34, v44, v55, v56, v57, v63, v66, v68, v70, v72, v84,
        v86, v87;
    int32_t v4, v9, v14, v35, v37, v38, v40, v41, v42, v51, v52, v58, v60, v64, v65;
    uint8_t v5, v31, v48, v81;
    struct s_141220c80_35 *v11;
    uint32_t v13, v16, v17, v18, v20, v21, v22, v24, v25, v26, v27, v28, v29, v30, v47, v49, v62, v73,
        v74, v75, v76, v77, v78, v80, v82, v83, v85;
    int8_t v23, v79;
    void *v32, *v45, *v50, *v53, *v54, *v59, *v67;
    struct s_141220c80_34 *v36, *v46;
    struct s_14121fac0_1 *v39;
    struct s_14126ef80_1 *v43;
    struct s_141220c80_33 *v69;
    uint8_t local_98[8];
    uint8_t local_90[8];
    uint8_t local_88[4];
    uint64_t local_80;
    uint8_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t local_40;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    __chkstk();
    if (a1 == NULL || a4 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\tasn_dec.c", 182, "asn1_item_embed_d2i");
        sub_1411f1b40(13, 0xc0102, 0) /* likely */;
        return 0;
    }
    if ((int32_t)a3 <= 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\tasn_dec.c", 186, "asn1_item_embed_d2i");
        sub_1411f1b40(13, 224, 0) /* likely */;
        return 0;
    }
    v1 = (struct s_141220c80_32 *)a4->f0x18_64;
    v2 = v1 == NULL;
    if (v2) {
        *(uint64_u *)local_48 = 0;
        v3 = 0;
    } else {
        v3 = v1->f0x18_64;
        *(uint64_u *)local_48 = v3;
        if (v3 == 0) {
            *(uint64_u *)local_48 = 0;
            v3 = 0;
        }
    }
    v4 = a9 + 1;
    a9 = v4;
    if (v4 < 31) {
        v5 = a4->f0x0_8;
        if (v5 > 6) {
            return 0;
        }
        switch ((int64_t)(int8_t)v5) {
        case 0:
            v6 = a4->f0x8_64;
            if (v6 == 0) {
                local_80 = a8;
                *(uint8_t *)local_88 = a7;
                *(uint32_u *)local_90 = a6;
                *(uint32_u *)local_98 = a5;
                v7 = asn1_d2i_ex_primitive(a1, a2, a3, a4, *(uint64_u *)local_98, *(uint64_u *)local_90, *(uint32_u *)local_88, local_80);
                return v7;
            }
            if (a5 == -1) {
                if (a7 == 0) {
                    v7 = asn1_template_ex_d2i(a1, a2, a3, v6, 0, a8, v4, a10, a11) /* likely */;
                    return v7;
                }
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\asn1\\tasn_dec.c", 211, "asn1_item_embed_d2i");
            v8 = 170;
            goto L_b22;
        case 1: case 6:
            v9 = a5;
            v10 = *(uint64_u *)a2;
            v11 = (struct s_141220c80_35 *)a8;
            v12 = v9 != -1;
            v13 = v12 ? a6 : 0;
            v14 = v12 ? v9 : 16;
            *(uint32_u *)local_58 = v13;
            local_40 = v10;
            local_50 = v10;
            if (v11 == NULL || v11->f0x0_8 == 0) {
                v15 = ASN1_get_object(&local_50, shadow_0, &local_60, &local_64, (uint32_t)a3);
                v11 = (struct s_141220c80_35 *)a8;
                v16 = *(uint32_u *)shadow_0;
                v17 = local_64;
                v18 = local_60;
                v19 = local_50;
                v10 = local_40;
                if (v11 != NULL) {
                    v11->f0x4_32 = v15;
                    v20 = (uint32_t)v19 - (uint32_t)v10;
                    v11->f0x8_32 = v16;
                    v11->f0x10_32 = v17;
                    v11->f0xc_32 = v18;
                    v11->f0x14_32 = v20;
                    v11->f0x0_8 = 1;
                    if (((uint8_t)v15 & 0x81) == 0 && (int32_t)(v20 + v16) > (int32_t)a3) {
                        v21 = 1171;
                        v22 = 155;
                        goto L_b96;
                    }
                }
                v23 = v15;
                v24 = v18;
                v25 = *(uint32_u *)local_58;
                v26 = v17;
                v27 = v16;
            } else {
                v28 = v11->f0x8_32;
                v19 = (int32_t)v11->f0x14_32 + v10;
                v29 = v11->f0x10_32;
                v30 = v11->f0xc_32;
                v23 = v11->f0x4_32;
                local_50 = v19;
                *(uint32_u *)shadow_0 = v28;
                local_64 = v29;
                local_60 = v30;
                v24 = v30;
                v25 = v13;
                v26 = v29;
                v27 = v28;
            }
            if (v23 > -1) {
                if (v14 >= 0) {
                    if ((uint32_t)v14 != v24 || v25 != v26) {
                        if (a7 != 0) {
                            return 0xffffffff;
                        }
                        v21 = 1188;
                        v22 = 168;
                        goto L_b96;
                    }
                    if (v11 != NULL) {
                        v11->f0x0_8 = 0;
                    }
                }
                v31 = v23 & 1;
                if (v31 != 0) {
                    v27 = (uint32_t)v10 - (uint32_t)v19 + (uint32_t)a3;
                }
                *(uint64_u *)local_58 = v19;
                *(uint8_t *)shadow_0 = v31;
                if (v2 || (v1->f0x8_8 & 4) == 0) {
                    local_68 = v31;
                } else {
                    v32 = (void *)shadow_1;
                    local_68 = 1;
                    v27 = *(uint32_u *)v32 - (uint32_t)v19 + (uint32_t)a3;
                }
                if ((v23 & 0x20) == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\asn1\\tasn_dec.c", 361, "asn1_item_embed_d2i");
                    v8 = 149;
                    goto L_b22;
                }
                if (*(uint64_u *)a1 == 0) {
                    if ((uint32_t)sub_14121f6d0(a1, a4, a10, a11) == 0) {
                        sub_1411f1920();
                        v33 = 367;
                        sub_1411f1a40("crypto\\asn1\\tasn_dec.c", v33, "asn1_item_embed_d2i");
                        v8 = 0x8010a;
                        goto L_b22;
                    }
                }
                v34 = *(uint64_u *)local_48;
                if (v34 != 0) {
                    if ((uint32_t)((fn_t)v34)(4, a1, a4, 0) /* likely */ == 0) goto L_b149;
                }
                v35 = a4->f0x10_32;
                v36 = (struct s_141220c80_34 *)a4->f0x8_64;
                if (v35 < 1) {
                    v37 = v35;
                } else {
                    v38 = 0;
                    do {
                        if ((v36->f0x0_32 & 0x300) == 0) goto continue_b111;
                        v39 = (struct s_14121fac0_1 *)sub_14126eaf0(*(uint64_u *)a1, v36, 0);
                        if (v39 != NULL) {
                            sub_14121fac0(sub_14126ef80(a1, v39), v39);
                        }
                    continue_b111:
                        v40 = a4->f0x10_32;
                        v41 = v38 + 1;
                        v36 = (void *)v36 + 32;
                        v38 = v41;
                    } while (v38 < v40);
                    v37 = v40;
                    v36 = (struct s_141220c80_34 *)a4->f0x8_64;
                }
                if (v37 < 1) {
                    v42 = 0;
                } else {
                    v42 = 0;
                    for (;;) {
                        v43 = (struct s_14126ef80_1 *)sub_14126eaf0(*(uint64_u *)a1, v36, 1);
                        local_50 = (uint64_t)v43;
                        if (v43 == NULL) {
                            sub_1411e8610(2, "Type=", a4->f0x28_64) /* likely */;
                            return 0;
                        }
                        v44 = sub_14126ef80(a1, v43);
                        local_40 = v44;
                        if (v27 == 0) break;
                        if ((int32_t)v27 >= 2 && *(uint8_t *)v19 == 0 && *(uint8_t *)(v19 + 1) == 0) {
                            v45 = (void *)(v19 + 2);
                            if (*(uint8_t *)shadow_0 != 0) {
                                v27 = v27 + ((uint32_t)v19 - (uint32_t)(uint64_t)v45);
                                v19 = (uint64_t)v45;
                                goto L_b132;
                            }
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\asn1\\tasn_dec.c", 401, "asn1_item_embed_d2i");
                            v8 = 159;
                            goto L_b22;
                        }
                        v46 = (struct s_141220c80_34 *)local_50;
                        v47 = a4->f0x10_32 - 1;
                        if ((uint32_t)v42 != v47) {
                            v48 = v46->f0x0_8 & 1;
                        } else {
                            v48 = 0;
                        }
                        v49 = (uint32_t)asn1_template_ex_d2i(v44, local_58, v27, v46, v48, a8, a9, a10, a11) /* likely */;
                        if (v49 == 0) goto L_b150;
                        v50 = *(ptr_u *)local_58;
                        if (v49 != -1) {
                            v27 = v27 + ((uint32_t)v19 - (uint32_t)(uint64_t)v50);
                        } else {
                            sub_14121fac0(local_40, local_50);
                        }
                        v51 = v42 + 1;
                        v36 = (void *)v36 + 32;
                        if (v51 >= (int32_t)a4->f0x10_32) {
                            v19 = (uint64_t)v50;
                            v42 = v51;
                            break;
                        }
                        v19 = (uint64_t)v50;
                        v42 = v51;
                    }
                }
                if (*(uint8_t *)shadow_0 != 0) {
                    if ((int32_t)v27 < 2 || *(uint8_t *)v19 != 0 || *(uint8_t *)(v19 + 1) != 0) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\asn1\\tasn_dec.c", 440, "asn1_item_embed_d2i");
                        v8 = 137;
                        goto L_b22;
                    }
                    v19 = v19 + 2;
                }
            L_b132:
                if (local_68 == 0 && v27 != 0) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\asn1\\tasn_dec.c", 445, "asn1_item_embed_d2i");
                    v8 = 148;
                    goto L_b22;
                }
                while (v42 < (int32_t)a4->f0x10_32) {
                    v46 = (struct s_141220c80_34 *)sub_14126eaf0(*(uint64_u *)a1, v36, 1);
                    if (v46 == NULL) {
                        sub_1411e8610(2, "Type=", a4->f0x28_64) /* likely */;
                        return 0;
                    }
                    if ((v46->f0x0_8 & 1) == 0) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\asn1\\tasn_dec.c", 465, "asn1_item_embed_d2i");
                        sub_1411f1b40(13, 121, 0) /* likely */;
                        goto L_b150;
                    }
                    sub_14121fac0(sub_14126ef80(a1, v46), v46);
                    v52 = v42 + 1;
                    v36 = (void *)v36 + 32;
                    v42 = v52;
                }
                v53 = (void *)shadow_1;
                if ((uint32_t)sub_14126ee50(a1, *(uint64_u *)v53, (uint32_t)v19 - *(uint32_u *)v53, a4) == 0) goto L_b149;
                goto L_b145;
            }
            v21 = 1178;
            v22 = 102;
        L_b96:
            sub_1411f1920();
            sub_1411f1a40("crypto\\asn1\\tasn_dec.c", v21, "asn1_check_tlen");
            sub_1411f1b40(13, v22, 0) /* likely */;
            v54 = (void *)a8;
            if (v54 != NULL) {
                *(uint8_t *)v54 = 0;
            }
            sub_1411f1920();
            v55 = 349;
            sub_1411f1a40("crypto\\asn1\\tasn_dec.c", v55, "asn1_item_embed_d2i");
            v8 = 0x8010a;
            goto L_b22;
        case 2:
            if (a5 == -1) {
                if (v3 != 0) {
                    if ((uint32_t)((fn_t)v3)(4, a1, a4, 0) /* likely */ == 0) goto L_b149;
                }
                v56 = a11;
                if (*(uint64_u *)a1 == 0) {
                    if ((uint32_t)sub_14121f6d0(a1, a4, a10, v56) == 0) {
                        sub_1411f1920();
                        v57 = 288;
                        sub_1411f1a40("crypto\\asn1\\tasn_dec.c", v57, "asn1_item_embed_d2i");
                        v8 = 0x8010a;
                        goto L_b22;
                    }
                } else {
                    v58 = (uint32_t)sub_14126ef70(a1, a4);
                    if (v58 >= 0 && v58 < (int32_t)a4->f0x10_32) {
                        v59 = (void *)(((int64_t)v58 << 5) + a4->f0x8_64);
                        sub_14121fac0(sub_14126ef80(a1, v59), v59);
                        sub_14126ef90(a1, 0xffffffff, a4);
                    }
                }
                v19 = *(uint64_u *)a2;
                v46 = (struct s_141220c80_34 *)a4->f0x8_64;
                *(uint64_u *)local_58 = v19;
                v60 = a4->f0x10_32;
                if (v60 < 1) {
                    v61 = -v60 == 0;
                    v62 = 0;
                } else {
                    v62 = 0;
                    for (;;) {
                        v63 = sub_14126ef80(a1, v46);
                        v64 = (uint32_t)asn1_template_ex_d2i(v63, local_58, (uint32_t)a3, v46, 1, a8, a9, a10, v56) /* likely */;
                        if (v64 == -1) goto continue_14122119b;
                        if (v64 > 0) break;
                        sub_14121fac0(v63, v46);
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\asn1\\tasn_dec.c", 312, "asn1_item_embed_d2i");
                        sub_1411f1b40(13, 0x8010a, 0) /* likely */;
                        goto L_b150;
                    continue_14122119b:
                        v65 = v62 + 1;
                        if (v65 >= (int32_t)a4->f0x10_32) {
                            v62 = v65;
                            break;
                        }
                        v46 = (void *)v46 + 32;
                        v62 = v65;
                    }
                    v61 = v62 == a4->f0x10_32;
                    v19 = *(uint64_u *)local_58;
                }
                if (!v61) {
                    sub_14126ef90(a1, v62, a4);
                    goto L_b145;
                }
                if (a7 == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\asn1\\tasn_dec.c", 324, "asn1_item_embed_d2i");
                    v8 = 143;
                    goto L_b22;
                }
                sub_14121f700(a1, a4);
                return 0xffffffff;
            }
            sub_1411f1920();
            v66 = 272;
            v67 = (void *)"asn1_item_embed_d2i";
            break;
        case 3:
            return 0;
        case 4:
            v68 = v1->f0x40_64;
            if (v68 == 0) {
                v7 = ((fn_t)v1->f0x20_64)(a1, a2, a3, a4, a5, a6, a7, a8) /* likely */;
                return v7;
            }
            v7 = ((fn_t)v68)(a1, a2, a3, a4, a5, a6, a7, a8, a10, a11) /* likely */;
            return v7;
        case 5:
            if (a5 == -1) {
                v69 = (struct s_141220c80_33 *)a8;
                v70 = *(uint64_u *)a2;
                *(uint64_u *)local_48 = v70;
                v71 = v69 == NULL;
                if (v71 || v69->f0x0_8 == 0) {
                    v72 = ASN1_get_object(local_48, local_58, &local_64, shadow_0, (uint32_t)a3);
                    v73 = *(uint32_u *)shadow_0;
                    v74 = local_64;
                    if (!v71) {
                        v75 = *(uint32_u *)local_58;
                        v69->f0x4_32 = v72;
                        v76 = *(uint32_u *)local_48 - (uint32_t)v70;
                        v69->f0x8_32 = v75;
                        v69->f0x10_32 = v73;
                        v69->f0xc_32 = v74;
                        v69->f0x14_32 = v76;
                        v69->f0x0_8 = 1;
                        if (((uint8_t)v72 & 0x81) == 0 && (int32_t)(v76 + v75) > (int32_t)a3) {
                            v77 = 1171;
                            v78 = 155;
                            goto L_b35;
                        }
                    }
                    v79 = v72;
                    v80 = v74;
                    v81 = v73;
                } else {
                    v82 = v69->f0x10_32;
                    v83 = v69->f0xc_32;
                    v79 = v69->f0x4_32;
                    *(uint32_u *)local_58 = v69->f0x8_32;
                    v84 = (int32_t)v69->f0x14_32 + v70;
                    *(uint32_u *)shadow_0 = v82;
                    *(uint64_u *)local_48 = v84;
                    local_64 = v83;
                    v80 = v83;
                    v81 = v82;
                }
                if (v79 > -1) {
                    if (v81 != 0) {
                        if (a7 != 0) {
                            return 0xffffffff;
                        }
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\asn1\\tasn_dec.c", 244, "asn1_item_embed_d2i");
                        v8 = 139;
                        goto L_b22;
                    }
                    if (v80 > 30) {
                        v85 = 0;
                    } else {
                        v85 = *(uint32_u *)(g_141f84cb0 + ((int64_t)(int32_t)v80 << 2));
                    }
                    if ((a4->f0x4_32 & v85) != 0) {
                        a2 = (void *)shadow_1;
                        local_80 = (uint64_t)v69;
                        *(uint8_t *)local_88 = 0;
                        *(uint32_u *)local_90 = 0;
                        *(uint32_u *)local_98 = v80;
                        a3 = (uint32_t)a3;
                        v7 = asn1_d2i_ex_primitive(a1, a2, a3, a4, *(uint64_u *)local_98, *(uint64_u *)local_90, *(uint32_u *)local_88, local_80);
                        return v7;
                    }
                    if (a7 != 0) {
                        return 0xffffffff;
                    }
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\asn1\\tasn_dec.c", 253, "asn1_item_embed_d2i");
                    v8 = 140;
                    goto L_b22;
                }
                v77 = 1178;
                v78 = 102;
            L_b35:
                sub_1411f1920();
                sub_1411f1a40("crypto\\asn1\\tasn_dec.c", v77, "asn1_check_tlen");
                sub_1411f1b40(13, v78, 0) /* likely */;
                if (!v71) {
                    v69->f0x0_8 = 0;
                }
                sub_1411f1920();
                v86 = 235;
                sub_1411f1a40("crypto\\asn1\\tasn_dec.c", v86, "asn1_item_embed_d2i");
                v8 = 0x8010a;
                goto L_b22;
            }
            sub_1411f1920();
            v66 = 226;
            v67 = (void *)"asn1_item_embed_d2i";
            break;
        default:
            __unreachable();
        }
        sub_1411f1a40("crypto\\asn1\\tasn_dec.c", v66, v67);
        v8 = 230;
        goto L_b22;
    L_b145:
        v87 = *(uint64_u *)local_48;
        if (v87 == 0) {
            *(uint64_u *)shadow_1 = v19;
            return 1;
        }
        if ((uint32_t)((fn_t)v87)(5, a1, a4, 0) /* likely */ != 0) {
            *(uint64_u *)shadow_1 = v19;
            return 1;
        }
    L_b149:
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\tasn_dec.c", 481, "asn1_item_embed_d2i");
        sub_1411f1b40(13, 100, 0) /* likely */;
        v46 = NULL;
    L_b150:
        if (v46 == NULL) {
            sub_1411e8610(2, "Type=", a4->f0x28_64) /* likely */;
            return 0;
        }
        sub_1411e8610(4, "Field=", v46->f0x10_64, ", Type=", a4->f0x28_64) /* likely */;
        return 0;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\asn1\\tasn_dec.c", 196, "asn1_item_embed_d2i");
    v8 = 201;
L_b22:
    sub_1411f1b40(13, v8, 0) /* likely */;
    sub_1411e8610(2, "Type=", a4->f0x28_64) /* likely */;
    return 0;
}
