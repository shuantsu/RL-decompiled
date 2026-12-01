/* ASN1_mbstring_ncopy @ 0x141299f00
 * name: ASN1_mbstring_ncopy (string, likely)
 * source (likely, from 12 reporter calls): crypto\asn1\a_mbstr.c:66-190
 * name from strings (likely, unique): "ASN1_mbstring_ncopy" in crypto\asn1\a_mbstr.c:66-190
 * 1655 bytes, 83 blocks, 397 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141299f18 __chkstk
 *   0x141299fc0 sub_1411f1920
 *   0x141299fd8 sub_1411f1a40
 *   0x141299fe9 sub_1411f1b40
 *   0x141299ffe sub_1411f1920
 *   0x14129a016 sub_1411f1a40
 *   0x14129a026 sub_1411f1b40
 *   0x14129a050 sub_1411f1920
 *   0x14129a068 sub_1411f1a40
 *   0x14129a081 sub_1411f1b40
 *   0x14129a096 sub_1411f1920
 *   0x14129a0ae sub_1411f1a40
 *   0x14129a0be sub_1411f1b40
 *   0x14129a0ff sub_141299c40
 *   0x14129a13e sub_1411f1920
 *   0x14129a156 sub_1411f1a40
 *   0x14129a166 sub_1411f1b40
 *   0x14129a17f sub_1411f1920
 *   0x14129a197 sub_1411f1a40
 *   0x14129a1b0 sub_1411f1b40
 *   0x14129a1db sub_14129a620
 *   0x14129a1e4 sub_1411f1920
 *   0x14129a1fc sub_1411f1a40
 *   0x14129a20b sub_1411f1b40
 *   0x14129a2ad sub_1411e1720
 *   0x14129a2c4 sub_141243150
 *   0x14129a2d1 sub_1411f1920
 *   0x14129a2e9 sub_1411f1a40
 *   0x14129a2fa sub_1411f1b40
 *   0x14129a326 sub_141242fc0
 *   0x14129a333 sub_1411f1920
 *   0x14129a34b sub_1411f1a40
 *   0x14129a35c sub_1411f1b40
 *   0x14129a47a sub_141299c40
 *   0x14129a499 sub_141299dc0
 *   0x14129a4cd sub_1411e16d0
 *   0x14129a4e4 sub_141242ee0
 *   0x14129a4e9 sub_1411f1920
 *   0x14129a501 sub_1411f1a40
 *   0x14129a512 sub_1411f1b40
 *   0x14129a550 sub_14129a620
 * structure: 40 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fb7258 "ASN1_mbstring_ncopy"
 *   0x141fb7270 "crypto\\asn1\\a_mbstr.c"
 *   0x141fb7288 "minsize=%ld"
 *   0x141fb7298 "maxsize=%ld"
 * interface:
 *   signature: i32@rax ASN1_mbstring_ncopy(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141299f00_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141299f00_32) == 16, "");

// 0x141299f00 ASN1_mbstring_ncopy (1655 bytes)
// likely: the result (heuristic)
int32_t ASN1_mbstring_ncopy(uint64_t a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    int32_t v1, v2, v7, v20, v29;
    uint64_t v3, v6, v9, v10, v19, v21, v30, v31;
    uint32_t v4, v5, v8, v13, v14, v22, v23, v24, v25, v26, v27;
    int64_t v11;
    uint16_t v12;
    void *v15, *v18;
    struct s_141299f00_32 *v16;
    uint8_t v17, v28;
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = (uint64_t)a2;
    shadow_0 = a1;
    __chkstk();
    v1 = a7;
    v2 = a6;
    if (a3 != -1) {
        v3 = a3;
    } else {
        v3 = 0xffffffffffffffff;
        do {
            v3 = v3 + 1;
        } while (*(uint8_t *)(a2 + v3) != 0);
    }
    v4 = a5;
    a5 = v4 == 0 ? 0x2806 : v4;
    if ((int32_t)v3 <= -1) {
        return 0xffffffff;
    }
    if (a4 == 4096) {
        if ((uint32_t)v3 != 0) {
            v5 = v3;
            v6 = 0;
            for (;;) {
                v7 = (uint32_t)sub_141299c40(a2, v5, &shadow_2);
                if (v7 < 0) break;
                v8 = shadow_2;
                if (v8 > 0x10ffff || v8 - 0xd800 < 2048) break;
                v6 = (uint32_t)v6 + 1;
                if (v5 == (uint32_t)v7) {
                    a2 = (void *)shadow_1;
                    v9 = v6;
                    goto L_b14;
                }
                v5 = v5 - v7;
                a2 = a2 + v7;
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\asn1\\a_mbstr.c", 85, "ASN1_mbstring_ncopy");
            sub_1411f1b40(13, 134, 0) /* likely */;
            return 0xffffffff;
        }
        v6 = 0;
        v9 = 0;
    } else if (a4 == 4097) {
        v6 = (uint32_t)v3;
        v9 = v6;
    } else {
        if (a4 == 4098) {
            if (((uint8_t)v3 & 1) != 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\asn1\\a_mbstr.c", 66, "ASN1_mbstring_ncopy");
                sub_1411f1b40(13, 129, 0) /* likely */;
                return 0xffffffff;
            }
            v9 = (uint32_t)((int32_t)v3 >> 1);
        } else {
            if (a4 != 4100) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\asn1\\a_mbstr.c", 95, "ASN1_mbstring_ncopy");
                sub_1411f1b40(13, 160, 0) /* likely */;
                return 0xffffffff;
            }
            if (((uint8_t)v3 & 3) != 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\asn1\\a_mbstr.c", 74, "ASN1_mbstring_ncopy");
                sub_1411f1b40(13, 133, 0) /* likely */;
                return 0xffffffff;
            }
            v9 = (uint32_t)((int32_t)v3 >> 2);
        }
        v6 = (uint32_t)v9;
    }
L_b14:
    if (v2 >= 1 && (int32_t)v6 < v2) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\a_mbstr.c", 100, "ASN1_mbstring_ncopy");
        sub_1411f1b40(13, 152, "minsize=%ld", (uint32_t)v2) /* likely */;
        return 0xffffffff;
    }
    if (v1 >= 1 && (int32_t)v6 > v1) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\a_mbstr.c", 106, "ASN1_mbstring_ncopy");
        sub_1411f1b40(13, 151, "maxsize=%ld", (uint32_t)v1) /* likely */;
        return 0xffffffff;
    }
    v10 = a4;
    v11 = (uint32_t)v3;
    if ((int32_t)sub_14129a620(a2, (uint32_t)v3, v10, sub_14129a730, &a5) <= -1) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\a_mbstr.c", 113, "ASN1_mbstring_ncopy");
        sub_1411f1b40(13, 124, 0) /* likely */;
        return 0xffffffff;
    }
    v12 = a5;
    if (((uint8_t)v12 & 1) == 0) {
        if (((uint8_t)v12 & 2) == 0) {
            if (((uint8_t)v12 & 0x10) == 0) {
                if (((uint8_t)v12 & 4) == 0) {
                    if ((v12 >> 11) & 1) {
                        v13 = 30;
                        v14 = 4098;
                    } else if ((v12 >> 8) & 1) {
                        v13 = 28;
                        v14 = 4100;
                    } else {
                        v13 = 12;
                        v14 = 4096;
                    }
                } else {
                    v13 = 20;
                    v14 = 4097;
                }
            } else {
                v13 = 22;
                v14 = 4097;
            }
        } else {
            v13 = 19;
            v14 = 4097;
        }
    } else {
        v13 = 18;
        v14 = 4097;
    }
    v15 = (void *)shadow_0;
    if (v15 == NULL) {
        return v13;
    }
    v16 = *(ptr_u *)v15;
    if (v16 == NULL) {
        v16 = (struct s_141299f00_32 *)sub_141243150(v13);
        if (v16 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\asn1\\a_mbstr.c", 150, "ASN1_mbstring_ncopy");
            sub_1411f1b40((uint32_t)((uint64_t)v16 + 13), 0xc0100, 0) /* likely */;
            return (uint64_t)v16 - 1;
        }
        *(ptr_u *)shadow_0 = v16;
        v17 = 1;
    } else {
        sub_1411e1720();
        v16->f0x8_64 = 0;
        v16->f0x0_32 = 0;
        v16->f0x4_32 = v13;
        v17 = 0;
    }
    if (a4 != v14) {
        if (v14 == 4096) {
            v18 = (void *)shadow_1;
            if ((uint32_t)v3 == 0) {
                v19 = 0;
            } else {
                v19 = 0;
                do {
                    if (a4 != 4097) {
                        if (a4 != 4098) {
                            if (a4 != 4100) {
                                v20 = (uint32_t)sub_141299c40(v18, (uint32_t)v11, &shadow_2);
                                if (v20 < 0) break;
                                v21 = shadow_2;
                                v11 = (uint32_t)v11 - v20;
                                v18 = v18 + v20;
                            } else {
                                v22 = (uint32_t)*(uint8_t *)v18 << 24;
                                shadow_2 = v22;
                                v23 = ((uint32_t)*(uint8_t *)(v18 + 1) << 16) | v22;
                                shadow_2 = v23;
                                v24 = ((uint32_t)*(uint8_t *)(v18 + 2) << 8) | v23;
                                shadow_2 = v24;
                                v25 = *(uint8_t *)(v18 + 3) | v24;
                                shadow_2 = v25;
                                v21 = v25;
                                v11 = (uint32_t)v11 - 4;
                                v18 = v18 + 4;
                            }
                        } else {
                            v26 = (uint32_t)*(uint8_t *)v18 << 8;
                            shadow_2 = v26;
                            v27 = *(uint8_t *)(v18 + 1) | v26;
                            shadow_2 = v27;
                            v21 = v27;
                            v11 = (uint32_t)v11 - 2;
                            v18 = v18 + 2;
                        }
                    } else {
                        v28 = *(uint8_t *)v18;
                        shadow_2 = v28;
                        v21 = v28;
                        v11 = (uint32_t)v11 - 1;
                        v18 = v18 + 1;
                    }
                    v29 = (uint32_t)sub_141299dc0(0, 0xffffffff, v21);
                    if (v29 < 1) break;
                    v19 = (uint32_t)v19 + v29;
                } while ((uint32_t)v11 != 0);
            }
            v30 = (uint64_t)sub_14129a5e0;
        } else if (v14 == 4097) {
            v19 = (uint32_t)v9;
            v30 = (uint64_t)sub_14129a580;
        } else if (v14 == 4098) {
            v19 = (uint32_t)(v9 << 1);
            v30 = (uint64_t)sub_14129a590;
        } else if (v14 != 4100) {
            v19 = 0;
            v30 = 0;
        } else {
            v19 = (uint32_t)(v9 << 2);
            v30 = (uint64_t)sub_14129a5b0;
        }
        v31 = sub_1411e16d0((int64_t)(int32_t)(v19 + 1));
        local_48 = v31;
        if (v31 == 0) {
            if (v17 != 0) {
                sub_141242ee0(v16);
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\asn1\\a_mbstr.c", 190, "ASN1_mbstring_ncopy");
            sub_1411f1b40(13, 0xc0100, 0) /* likely */;
            return 0xffffffff;
        }
        v16->f0x0_32 = v19;
        v16->f0x8_64 = local_48;
        *(uint8_t *)((int32_t)v19 + local_48) = 0;
        sub_14129a620(shadow_1, (uint32_t)v3, v10, v30, &local_48);
    } else if ((uint32_t)sub_141242fc0(v16, shadow_1, v11) == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\a_mbstr.c", 158, "ASN1_mbstring_ncopy");
        sub_1411f1b40(13, 0xc0100, 0) /* likely */;
        return 0xffffffff;
    }
    return v13;
}
