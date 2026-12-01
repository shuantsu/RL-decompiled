/* asn1_str2type @ 0x1412a5a90
 * name: asn1_str2type (string, likely)
 * source (likely, from 10 reporter calls): crypto\asn1\asn1_gen.c:584-713
 * name from strings (likely, unique): "asn1_str2type" in crypto\asn1\asn1_gen.c:584-713
 * 1210 bytes, 54 blocks, 288 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a5a9e __chkstk
 *   0x1412a5aae sub_1411f0ed0
 *   0x1412a5abb sub_1411f1920
 *   0x1412a5ad3 sub_1411f1a40
 *   0x1412a5ae3 sub_1411f1b40
 *   0x1412a5b47 sub_1411f1920
 *   0x1412a5b5f sub_1411f1a40
 *   0x1412a5b70 sub_1411f1b40
 *   0x1412a5b7f sub_1411f1920
 *   0x1412a5b97 sub_1411f1a40
 *   0x1412a5ba8 sub_1411f1b40
 *   0x1412a5bcc sub_1411e9f90
 *   0x1412a5bed sub_1411f1920
 *   0x1412a5c05 sub_1411f1a40
 *   0x1412a5c16 sub_1411f1b40
 *   0x1412a5c25 s2i_ASN1_INTEGER
 *   0x1412a5c4b sub_1411f1920
 *   0x1412a5c63 sub_1411f1a40
 *   0x1412a5c74 sub_1411f1b40
 *   0x1412a5c83 OBJ_txt2obj
 *   0x1412a5ca9 sub_1411f1920
 *   0x1412a5cc1 sub_1411f1a40
 *   0x1412a5cd2 sub_1411f1b40
 *   0x1412a5cdc sub_141242f50
 *   0x1412a5d05 sub_141242fc0
 *   0x1412a5d28 sub_141235510
 *   0x1412a5d5c sub_14121fdb0
 *   0x1412a5d75 sub_141299ed0
 *   0x1412a5d91 sub_1411f1920
 *   0x1412a5da9 sub_1411f1a40
 *   0x1412a5dba sub_1411f1b40
 *   0x1412a5dc4 sub_141242f50
 *   0x1412a5dd2 sub_1411f1920
 *   0x1412a5dea sub_1411f1a40
 *   0x1412a5dfb sub_1411f1b40
 *   0x1412a5e15 ossl_hexstr2buf_sep
 *   0x1412a5e5e sub_141242fc0
 *   0x1412a5ea2 sub_14120c2c0
 *   0x1412a5eb7 sub_1411f1920
 *   0x1412a5ecf sub_1411f1a40
 *   0x1412a5ee0 sub_1411f1b40
 *   0x1412a5ef1 sub_1411f1920
 *   0x1412a5f06 sub_1411f1a40
 *   0x1412a5f14 sub_1411f1b40
 *   0x1412a5f28 sub_1411e8610
 *   0x1412a5f30 sub_1411f0eb0
 * structure: 23 ifs, 1 switches, 0 loops, 9 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fba760 "crypto\\asn1\\asn1_gen.c"
 *   0x141fba7c8 "asn1_str2type"
 *   0x141fba7d8 "string="
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 addr
 * interface:
 *   signature: i64@rax asn1_str2type(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412a5a90_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1412a5a90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a5a90_32) == 16, "");

struct s_1412a5a90_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a5a90_33) == 20, "");

// 0x1412a5a90 asn1_str2type (1210 bytes)
// likely: the result (heuristic)
void *asn1_str2type(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_1412a5a90_32 *v1;
    uint32_t v2, v4, v5, v12, v13;
    void *v3;
    uint64_t v6, v8, v9, v10, v11;
    struct s_1412a5a90_33 *v7, *v14;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    v1 = (struct s_1412a5a90_32 *)sub_1411f0ed0();
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\asn1_gen.c", 584, "asn1_str2type");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 13), 0xc0100, 0) /* likely */;
        return NULL;
    }
    v2 = a3 - 1;
    v3 = a1 != NULL ? a1 : (void *)&g_141d8c2b8;
    if (v2 <= 29) {
        switch ((int64_t)(int32_t)v2) {
        case 0:
            if (a2 != 1) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\asn1\\asn1_gen.c", 602, "asn1_str2type");
                sub_1411f1b40(13, 190, 0) /* likely */;
                sub_1411f0eb0(v1);
                return NULL;
            }
            local_28 = (uint64_t)v3;
            local_30 = 0;
            local_38 = 0;
            if ((uint32_t)sub_1411e9f90(&local_38, (void *)v1 + 8) != 0) {
                v1->f0x0_32 = a3;
                return (void *)v1;
            }
            v4 = 609;
            v5 = 176;
            goto L_b51;
        case 1: case 9:
            if (a2 != 1) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\asn1\\asn1_gen.c", 617, "asn1_str2type");
                sub_1411f1b40(13, 185, 0) /* likely */;
                sub_1411f0eb0(v1);
                return NULL;
            }
            v6 = s2i_ASN1_INTEGER(0, v3);
            v1->f0x8_64 = v6;
            if (v6 != 0) {
                v1->f0x0_32 = a3;
                return (void *)v1;
            }
            v4 = 622;
            v5 = 180;
            goto L_b51;
        case 2: case 3:
            v7 = (struct s_1412a5a90_33 *)sub_141242f50();
            v1->f0x8_64 = (uint64_t)v7;
            if (v7 == NULL) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\asn1\\asn1_gen.c", 689, "asn1_str2type");
                sub_1411f1b40(13, 0xc0100, 0) /* likely */;
                sub_1411f0eb0(v1);
                return NULL;
            }
            if (a2 != 3) {
                if (a2 != 1) {
                    if (a2 != 4 || a3 != 3) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\asn1\\asn1_gen.c", 713, "asn1_str2type");
                        sub_1411f1b40(13, 175, 0) /* likely */;
                        sub_1411f0eb0(v1);
                        return NULL;
                    }
                    if ((uint32_t)sub_14120c2c0(v3, a2 + 40, a2 - 3, bitstr_cb, v7) != 0) {
                        v1->f0x0_32 = a3;
                        return (void *)v1;
                    }
                    v4 = 707;
                    v5 = 188;
                    goto L_b51;
                }
                sub_141242fc0(v7, v3, a2 - 2);
            } else {
                v8 = ossl_hexstr2buf_sep(v3, &shadow_3);
                if (v8 == 0) {
                    v4 = 695;
                    v5 = 178;
                    goto L_b51;
                }
                *(uint64_u *)(v1->f0x8_64 + 8) = v8;
                *(uint32_u *)v1->f0x8_64 = shadow_3;
                *(uint32_u *)(v1->f0x8_64 + 4) = a3;
            }
            if (a3 != 3) {
                v1->f0x0_32 = a3;
                return (void *)v1;
            }
            v9 = v1->f0x8_64 + 16;
            *(uint32_u *)v9 = *(uint32_u *)v9 & 0xfffffff0;
            v10 = v1->f0x8_64 + 16;
            *(uint32_u *)v10 = *(uint32_u *)v10 | 8;
            v1->f0x0_32 = a3;
            return (void *)v1;
        case 4:
            if (v3 == NULL || *(uint8_t *)v3 == 0) {
                v1->f0x0_32 = a3;
                return (void *)v1;
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\asn1\\asn1_gen.c", 595, "asn1_str2type");
            sub_1411f1b40(13, 182, 0) /* likely */;
            sub_1411f0eb0(v1);
            return NULL;
        case 5:
            if (a2 != 1) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\asn1\\asn1_gen.c", 629, "asn1_str2type");
                sub_1411f1b40(13, 191, 0) /* likely */;
                sub_1411f0eb0(v1);
                return NULL;
            }
            v11 = OBJ_txt2obj(v3, 0);
            v1->f0x8_64 = v11;
            if (v11 != 0) {
                v1->f0x0_32 = a3;
                return (void *)v1;
            }
            v4 = 633;
            v5 = 183;
            goto L_b51;
        case 6: case 7: case 8: case 10: case 12: case 13: case 14: case 15: case 16: case 20: case 24: case 28:
            break;
        case 11: case 17: case 18: case 19: case 21: case 25: case 26: case 27: case 29:
            if (a2 != 1) {
                if (a2 != 2) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\asn1\\asn1_gen.c", 674, "asn1_str2type");
                    sub_1411f1b40(13, 177, 0) /* likely */;
                    sub_1411f0eb0(v1);
                    return NULL;
                }
                v12 = 4096;
            } else {
                v12 = 4097;
            }
            v13 = (uint32_t)sub_14121fdb0(a3);
            if ((int32_t)sub_141299ed0((void *)v1 + 8, v3, 0xffffffff, v12, v13) > 0) {
                v1->f0x0_32 = a3;
                return (void *)v1;
            }
            v4 = 680;
            v5 = 0xc0100;
            goto L_b51;
        case 22: case 23:
            if (a2 != 1) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\asn1\\asn1_gen.c", 641, "asn1_str2type");
                sub_1411f1b40(13, 193, 0) /* likely */;
                sub_1411f0eb0(v1);
                return NULL;
            }
            v14 = (struct s_1412a5a90_33 *)sub_141242f50();
            v1->f0x8_64 = (uint64_t)v14;
            if (v14 == NULL) {
                v4 = 645;
                v5 = 0xc0100;
                goto L_b51;
            }
            if ((uint32_t)sub_141242fc0(v14, v3, 0xffffffff) == 0) {
                v4 = 649;
                v5 = 0xc0100;
                goto L_b51;
            }
            *(uint32_u *)(v1->f0x8_64 + 4) = a3;
            if ((uint32_t)sub_141235510(v1->f0x8_64) != 0) {
                v1->f0x0_32 = a3;
                return (void *)v1;
            }
            v4 = 654;
            v5 = 184;
            goto L_b51;
        default:
            __unreachable();
        }
    }
    v4 = 726;
    v5 = 196;
L_b51:
    sub_1411f1920();
    sub_1411f1a40("crypto\\asn1\\asn1_gen.c", v4, "asn1_str2type");
    sub_1411f1b40(13, v5, 0) /* likely */;
    sub_1411e8610(2, "string=", v3) /* likely */;
    sub_1411f0eb0(v1);
    return NULL;
}
