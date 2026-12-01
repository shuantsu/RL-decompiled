/* asn1_template_ex_d2i @ 0x1412218d0
 * name: asn1_template_ex_d2i (string, likely)
 * source (likely, from 4 reporter calls): crypto\asn1\tasn_dec.c:530
 * name from strings (likely, unique-among): "asn1_template_ex_d2i" in crypto\asn1\tasn_dec.c:530
 * also contains code of (likely, inlined): asn1_check_tlen (crypto\asn1\tasn_dec.c, in 6 functions)
 * 869 bytes, 50 blocks, 222 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412218e9 __chkstk
 *   0x1412219c1 ASN1_get_object
 *   0x141221a5a sub_1411f1920
 *   0x141221a72 sub_1411f1a40
 *   0x141221a83 sub_1411f1b40
 *   0x141221aca sub_1411f1920
 *   0x141221ae0 sub_1411f1a40
 *   0x141221aee sub_1411f1b40
 *   0x141221b1c sub_1411f1920
 *   0x141221b34 sub_1411f1a40
 *   0x141221b74 asn1_template_noexp_d2i
 *   0x141221b7d sub_1411f1920
 *   0x141221be0 sub_1411f1920
 *   0x141221bf5 sub_1411f1a40
 *   0x141221c2b asn1_template_noexp_d2i
 * structure: 19 ifs, 0 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84d48 "crypto\\asn1\\tasn_dec.c"
 *   0x141f84d90 "asn1_template_ex_d2i"
 *   0x141f84e18 "asn1_check_tlen"
 * interface:
 *   signature: i64@rax asn1_template_ex_d2i(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i8 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412218d0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412218d0_3) == 8, "");

struct s_1412218d0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412218d0_32) == 24, "");

// 0x1412218d0 asn1_template_ex_d2i (869 bytes)
// likely: the result (heuristic)
uint64_t asn1_template_ex_d2i(uint64_t a1, void *a2, uint64_t a3, struct s_1412218d0_3 *a4, uint8_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint64_t a9)
{
    uint32_t v1, v7, v9, v10, v12, v13, v15, v16, v17, v18, v19, v20, v22, v28, v29;
    uint64_t v2, v6, v11, v14, v25, v30, v32;
    struct s_1412218d0_32 *v3;
    int32_t v4, v27;
    bool v5;
    int8_t v8;
    uint8_t v21, v23, v24;
    void *v26, *v31;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    *(uint64_u *)shadow_0 = a1;
    __chkstk();
    if (a1 == 0) {
        return 0;
    }
    v1 = a4->f0x0_32;
    v2 = *(uint64_u *)a2;
    local_40 = v2;
    if (((uint8_t)v1 & 0x10) != 0) {
        v3 = (struct s_1412218d0_32 *)a6;
        v4 = a4->f0x4_32;
        local_48 = v2;
        if ((int32_t)a3 > 0) {
            v5 = v3 == NULL;
            if (v5 || v3->f0x0_8 == 0) {
                v6 = ASN1_get_object(&local_48, &local_58, &local_50, &local_54, (uint32_t)a3);
                v7 = local_58;
                v8 = v6;
                v9 = local_54;
                v10 = local_50;
                v11 = local_48;
                if (v5) {
                    v12 = v10;
                    v13 = v9;
                    v14 = v7;
                } else {
                    v3->f0x4_32 = v6;
                    v15 = (uint32_t)v11 - (uint32_t)v2;
                    v3->f0x8_32 = v7;
                    v3->f0x10_32 = v9;
                    v3->f0xc_32 = v10;
                    v3->f0x14_32 = v15;
                    v3->f0x0_8 = 1;
                    if (((uint8_t)v6 & 0x81) == 0 && (int32_t)(v15 + v7) > (int32_t)a3) {
                        v16 = 1171;
                        v17 = 155;
                        goto L_b30;
                    }
                    v12 = v10;
                    v13 = v9;
                    v14 = v7;
                }
            } else {
                v18 = v3->f0x8_32;
                v11 = (int32_t)v3->f0x14_32 + v2;
                v19 = v3->f0x10_32;
                v20 = v3->f0xc_32;
                v8 = v3->f0x4_32;
                local_48 = v11;
                local_58 = v18;
                local_54 = v19;
                local_50 = v20;
                v12 = v20;
                v13 = v19;
                v14 = v18;
            }
            if (v8 > -1) {
                if (v4 >= 0) {
                    if ((uint32_t)v4 != v12 || (v1 & 0xc0) != v13) {
                        if (a5 != 0) {
                            return 0xffffffff;
                        }
                        v16 = 1188;
                        v17 = 168;
                        goto L_b30;
                    }
                    if (!v5) {
                        v3->f0x0_8 = 0;
                    }
                }
                v21 = v8 & 1;
                if (v21 != 0) {
                    v14 = (uint32_t)v2 - (uint32_t)v11 + (uint32_t)a3;
                }
                local_40 = v11;
                v22 = 1;
                v23 = v8 & 0x20;
                v24 = v21;
                goto L_b22;
            }
            v16 = 1178;
            v17 = 102;
        } else {
            v16 = 1148;
            v17 = 224;
        }
    L_b30:
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\tasn_dec.c", v16, "asn1_check_tlen");
        sub_1411f1b40(13, v17, 0) /* likely */;
        if (v3 != NULL) {
            v3->f0x0_8 = 0;
        }
        v22 = 0;
        v23 = *(uint8_t *)shadow_0;
        v14 = *(uint32_u *)shadow_0;
        v11 = v2;
        v24 = *(uint8_t *)shadow_0;
    L_b22:
        if (v22 != 0) {
            if (v23 == 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\asn1\\tasn_dec.c", 530, "asn1_template_ex_d2i");
                v25 = 120;
                sub_1411f1b40(13, v25, 0) /* likely */;
                return 0;
            }
            if ((uint32_t)asn1_template_noexp_d2i(*(uint64_u *)shadow_0, &local_40, (uint32_t)v14, a4, 0, v3, a7, a8, a9) /* likely */ != 0) {
                v26 = (void *)local_40;
                v27 = (uint32_t)v11 - (uint32_t)(uint64_t)v26 + v14;
                if (v24 == 0) {
                    if (v27 == 0) {
                        *(ptr_u *)shadow_1 = v26;
                        return 1;
                    }
                    v28 = 553;
                    v29 = 119;
                } else {
                    if (v27 >= 2 && *(uint8_t *)v26 == 0 && *(uint8_t *)(v26 + 1) == 0) {
                        v26 = v26 + 2;
                        *(ptr_u *)shadow_1 = v26;
                        return 1;
                    }
                    v28 = 545;
                    v29 = 137;
                }
                sub_1411f1920();
                sub_1411f1a40("crypto\\asn1\\tasn_dec.c", v28, "asn1_template_ex_d2i");
                v25 = v29;
                sub_1411f1b40(13, v25, 0) /* likely */;
                return 0;
            }
            sub_1411f1920();
            v30 = 537;
            v31 = (void *)"asn1_template_ex_d2i";
        } else {
            sub_1411f1920();
            v30 = 525;
            v31 = (void *)"asn1_template_ex_d2i";
        }
        sub_1411f1a40("crypto\\asn1\\tasn_dec.c", v30, v31);
        v25 = 0x8010a;
        sub_1411f1b40(13, v25, 0) /* likely */;
        return 0;
    }
    v32 = asn1_template_noexp_d2i(a1, a2, a3, a4, a5, a6, a7, a8, a9) /* likely */;
    return v32;
}
