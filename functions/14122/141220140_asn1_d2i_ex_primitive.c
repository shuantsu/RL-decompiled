/* asn1_d2i_ex_primitive @ 0x141220140
 * name: asn1_d2i_ex_primitive (string, likely)
 * source (likely, from 11 reporter calls): crypto\asn1\tasn_dec.c:712-825
 * name from strings (likely, unique-among): "asn1_d2i_ex_primitive" in crypto\asn1\tasn_dec.c:712-805
 * also contains code of (likely, inlined): asn1_check_tlen (crypto\asn1\tasn_dec.c, in 6 functions)
 * 1520 bytes, 80 blocks, 397 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141220161 __chkstk
 *   0x141220191 sub_1411f1920
 *   0x1412201a9 sub_1411f1a40
 *   0x1412201b8 sub_1411f1b40
 *   0x141220202 sub_1411f1920
 *   0x14122021a sub_1411f1a40
 *   0x141220229 sub_1411f1b40
 *   0x14122023b sub_1411f1920
 *   0x141220253 sub_1411f1a40
 *   0x141220262 sub_1411f1b40
 *   0x1412202cc ASN1_get_object
 *   0x141220327 sub_1411f1920
 *   0x14122033c sub_1411f1a40
 *   0x14122034a sub_1411f1b40
 *   0x141220357 sub_1411f1920
 *   0x14122036f sub_1411f1a40
 *   0x141220380 sub_1411f1b40
 *   0x141220413 ASN1_get_object
 *   0x1412204f6 sub_1411f1920
 *   0x14122050e sub_1411f1a40
 *   0x14122051f sub_1411f1b40
 *   0x14122053b sub_1411f1920
 *   0x141220550 sub_1411f1a40
 *   0x14122055e sub_1411f1b40
 *   0x14122056b sub_1411f1920
 *   0x141220583 sub_1411f1a40
 *   0x141220594 sub_1411f1b40
 *   0x1412205cf sub_14121fdd0
 *   0x1412205ea BUF_MEM_grow_clean
 *   0x1412205f4 sub_1411f1920
 *   0x14122060c sub_1411f1a40
 *   0x14122061d sub_1411f1b40
 *   0x141220661 asn1_find_end
 *   0x141220678 sub_1411f1920
 *   0x141220690 sub_1411f1a40
 *   0x1412206a1 sub_1411f1b40
 *   0x1412206d3 asn1_ex_c2i
 *   0x141220700 sub_1411e1720
 * structure: 35 ifs, 0 switches, 0 loops, 10 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84d48 "crypto\\asn1\\tasn_dec.c"
 *   0x141f84dc0 "asn1_d2i_ex_primitive"
 *   0x141f84e18 "asn1_check_tlen"
 * interface:
 *   signature: i32@rax asn1_d2i_ex_primitive(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i8 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141220140_3 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141220140_3) == 8, "");

struct s_141220140_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141220140_32) == 24, "");

// 0x141220140 asn1_d2i_ex_primitive (1520 bytes)
// likely: the result (heuristic)
int32_t asn1_d2i_ex_primitive(void *a1, void *a2, int32_t a3, struct s_141220140_3 *a4, uint32_t a5, uint32_t a6, uint8_t a7, uint64_t a8)
{
    uint32_t v1, v7, v8, v9, v10, v11, v12, v15, v16, v17, v19, v24, v25, v26, v28, v29, v30, v32, v33,
        v34, v35, v36, v37, v38, v44;
    int32_t v2, v20, v45;
    struct s_141220140_32 *v3;
    uint64_t v4, v6, v18, v21, v23, v27, v42, v43;
    bool v5, v22, v40;
    int8_t v13, v31;
    uint8_t v14, v39, v41;
    void *v46;
    uint8_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint8_t local_60[8];
    uint8_t local_58[8];
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    __chkstk();
    v1 = a5;
    local_78 = 0;
    *(uint64_u *)local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    if (a1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\tasn_dec.c", 712, "asn1_d2i_ex_primitive");
        sub_1411f1b40(13, 125, 0) /* likely */;
        return 0;
    }
    if (a4->f0x0_8 != 5) {
        v2 = v1;
        v1 = a4->f0x4_32;
    } else {
        v2 = 0xffffffff;
    }
    v3 = (struct s_141220140_32 *)a8;
    if (v1 == -4) {
        if (v2 >= 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\asn1\\tasn_dec.c", 726, "asn1_d2i_ex_primitive");
            sub_1411f1b40(13, 127, 0) /* likely */;
            return 0;
        }
        if (a7 != 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\asn1\\tasn_dec.c", 730, "asn1_d2i_ex_primitive");
            sub_1411f1b40(13, 126, 0) /* likely */;
            return 0;
        }
        v4 = *(uint64_u *)a2;
        *(uint64_u *)local_60 = v4;
        if (a3 > 0) {
            v5 = v3 == NULL;
            if (v5 || v3->f0x0_8 == 0) {
                v6 = ASN1_get_object(local_60, &local_68, &local_70, &local_74, a3);
                v7 = local_74;
                v8 = local_70;
                if (!v5) {
                    v9 = local_68;
                    v3->f0x4_32 = v6;
                    v10 = *(uint32_u *)local_60 - (uint32_t)v4;
                    v3->f0x8_32 = v9;
                    v3->f0x10_32 = v7;
                    v3->f0xc_32 = v8;
                    v3->f0x14_32 = v10;
                    v3->f0x0_8 = 1;
                    if (((uint8_t)v6 & 0x81) == 0 && (int32_t)(v10 + v9) > a3) {
                        v11 = 1171;
                        v12 = 155;
                        goto L_b22;
                    }
                }
                v13 = v6;
                v14 = v7;
                a2 = (void *)shadow_1;
                v15 = v8;
            } else {
                v16 = v3->f0x10_32;
                v17 = v3->f0xc_32;
                v13 = v3->f0x4_32;
                local_68 = v3->f0x8_32;
                v18 = v4 + (int32_t)v3->f0x14_32;
                local_74 = v16;
                *(uint64_u *)local_60 = v18;
                local_70 = v17;
                v14 = v16;
                v15 = v17;
            }
            if (v13 > -1) {
                v1 = v14 != 0 ? 0xfffffffd : v15;
                goto L_b26;
            }
            v11 = 1178;
            v12 = 102;
        } else {
            v11 = 1148;
            v12 = 224;
        }
    L_b22:
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\tasn_dec.c", v11, "asn1_check_tlen");
        sub_1411f1b40(13, v12, 0) /* likely */;
        if (v3 != NULL) {
            v3->f0x0_8 = 0;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\tasn_dec.c", 737, "asn1_d2i_ex_primitive");
        sub_1411f1b40(13, 0x8010a, 0) /* likely */;
        return 0;
    }
L_b26:
    v19 = v2 != -1 ? a6 : 0;
    v20 = v2 == -1 ? v1 : (uint32_t)v2;
    v21 = *(uint64_u *)a2;
    local_68 = v19;
    *(uint64_u *)local_60 = v21;
    if (a3 > 0) {
        v22 = v3 == NULL;
        if (v22 || v3->f0x0_8 == 0) {
            v23 = ASN1_get_object(local_60, &local_70, &local_6c, &local_74, a3);
            v24 = local_70;
            v25 = local_74;
            v26 = local_6c;
            v27 = *(uint64_u *)local_60;
            if (!v22) {
                v3->f0x4_32 = v23;
                v28 = (uint32_t)v27 - (uint32_t)v21;
                v3->f0x8_32 = v24;
                v3->f0x10_32 = v25;
                v3->f0xc_32 = v26;
                v3->f0x14_32 = v28;
                v3->f0x0_8 = 1;
                if (((uint8_t)v23 & 0x81) == 0 && (int32_t)(v28 + v24) > a3) {
                    v29 = 1171;
                    v30 = 155;
                    goto L_b54;
                }
            }
            v31 = v23;
            v32 = v26;
            v33 = local_68;
            v34 = v25;
            v35 = v24;
            a2 = (void *)shadow_1;
        } else {
            v36 = v3->f0x8_32;
            v27 = (int32_t)v3->f0x14_32 + v21;
            v37 = v3->f0x10_32;
            v38 = v3->f0xc_32;
            v31 = v3->f0x4_32;
            *(uint64_u *)local_60 = v27;
            local_70 = v36;
            local_74 = v37;
            local_6c = v38;
            v32 = v38;
            v33 = v19;
            v34 = v37;
            v35 = v36;
        }
        if (v31 > -1) {
            if (v20 >= 0) {
                if ((uint32_t)v20 != v32 || v33 != v34) {
                    if (a7 != 0) {
                        return 0xffffffff;
                    }
                    v29 = 1188;
                    v30 = 168;
                    goto L_b54;
                }
                if (!v22) {
                    v3->f0x0_8 = 0;
                }
            }
            v39 = v31 & 1;
            v40 = v39 == 0;
            if (!v40) {
                v35 = (uint32_t)v21 - (uint32_t)v27 + a3;
            }
            *(uint64_u *)local_60 = v27;
            v41 = v31 & 0x20;
            if (v1 == 16 || v1 == 17) {
                if (v1 != -3) {
                    if (v41 != 0) goto L_141220653;
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\asn1\\tasn_dec.c", 769, "asn1_d2i_ex_primitive");
                    sub_1411f1b40(13, 156, 0) /* likely */;
                    return 0;
                }
            } else if (v1 != -3) {
                if (v41 == 0) {
                    v42 = (int32_t)v35;
                    v43 = v27 + v42;
                    goto L_b72;
                }
                if (v1 <= 10 && ((uint32_t)1126 >> (v1 & 0x1f)) & 1) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\asn1\\tasn_dec.c", 787, "asn1_d2i_ex_primitive");
                    sub_1411f1b40(13, 195, 0) /* likely */;
                    return 0;
                }
                local_78 = 1;
                if ((uint32_t)sub_14121fdd0(local_58, local_60, v35, v39, 0xffffffff, 0, 0) == 0) {
                    v44 = 0;
                    goto L_b74;
                }
                v45 = *(uint32_u *)local_58;
                if (BUF_MEM_grow_clean(local_58, (int64_t)(v45 + 1)) != 0) {
                    v43 = *(uint64_u *)local_60;
                    *(uint8_t *)(v45 + local_50) = 0;
                    v42 = v45;
                    v27 = local_50;
                    goto L_b72;
                }
                sub_1411f1920();
                sub_1411f1a40("crypto\\asn1\\tasn_dec.c", 805, "asn1_d2i_ex_primitive");
                sub_1411f1b40(13, 0xc0100, 0) /* likely */;
                v44 = 0;
                goto L_b74;
            }
            if (!v22) {
                v3->f0x0_8 = 0;
            }
        L_141220653:
            v46 = *(ptr_u *)a2;
            if (v40) {
                v42 = (uint32_t)v27 - (uint32_t)(uint64_t)v46 + v35;
                v43 = (int32_t)v35 + v27;
                v27 = (uint64_t)v46;
            } else {
                if ((uint32_t)asn1_find_end(local_60, v35, v39) == 0) {
                    v44 = 0;
                    goto L_b74;
                }
                v43 = *(uint64_u *)local_60;
                v42 = (uint32_t)v43 - (uint32_t)(uint64_t)v46;
                v27 = (uint64_t)v46;
            }
        L_b72:
            if ((uint32_t)asn1_ex_c2i(shadow_0, v27, (uint32_t)v42, v1, &local_78, shadow_3) == 0) {
                v44 = 0;
            } else {
                *(uint64_u *)shadow_1 = v43;
                v44 = 1;
            }
        L_b74:
            if (local_78 != 0) {
                sub_1411e1720();
            }
            return v44;
        }
        v29 = 1178;
        v30 = 102;
    } else {
        v29 = 1148;
        v30 = 224;
    }
L_b54:
    sub_1411f1920();
    sub_1411f1a40("crypto\\asn1\\tasn_dec.c", v29, "asn1_check_tlen");
    sub_1411f1b40(13, v30, 0) /* likely */;
    if (v3 != NULL) {
        v3->f0x0_8 = 0;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\asn1\\tasn_dec.c", 752, "asn1_d2i_ex_primitive");
    sub_1411f1b40(13, 0x8010a, 0) /* likely */;
    return 0;
}
