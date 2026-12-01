/* PKCS12_parse @ 0x1412bbb10
 * name: PKCS12_parse (string, likely)
 * source (likely, from 5 reporter calls): crypto\pkcs12\p12_kiss.c:67-87
 * name from strings (likely, unique): "PKCS12_parse" in crypto\pkcs12\p12_kiss.c:67-87
 * 993 bytes, 55 blocks, 259 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412bbb22 __chkstk
 *   0x1412bbb55 sub_1411f1920
 *   0x1412bbb6b sub_1411f1a40
 *   0x1412bbb79 sub_1411f1b40
 *   0x1412bbbac PKCS12_verify_mac
 *   0x1412bbbb9 sub_1411f1920
 *   0x1412bbbd1 sub_1411f1a40
 *   0x1412bbbe0 sub_1411f1b40
 *   0x1412bbbea class_141e45ac8::vf2_off240
 *   0x1412bbbfb PKCS12_verify_mac
 *   0x1412bbc14 PKCS12_verify_mac
 *   0x1412bbc1d sub_1411f1920
 *   0x1412bbc35 sub_1411f1a40
 *   0x1412bbc44 sub_1411f1b40
 *   0x1412bbc63 sub_1411ec470
 *   0x1412bbc75 sub_1411f1920
 *   0x1412bbc8c sub_1411f1a40
 *   0x1412bbc9d sub_1411f1b40
 *   0x1412bbcaa sub_1412f68a0
 *   0x1412bbcc1 sub_1411ec540
 *   0x1412bbcd6 sub_1411ec790
 *   0x1412bbce2 sub_1411f2410
 *   0x1412bbcef sub_1412f6990
 *   0x1412bbd05 sub_1412f6a00
 *   0x1412bbd2f sub_1412bbf00
 *   0x1412bbd40 sub_1411ec580
 *   0x1412bbd53 sub_1411ec540
 *   0x1412bbd73 sub_1411ec580
 *   0x1412bbd80 sub_1411ec6f0
 *   0x1412bbdb7 sub_1411e9000
 *   0x1412bbdc2 X509_check_private_key
 *   0x1412bbdc9 sub_1411e8dd0
 *   0x1412bbde8 sub_1411ec580
 *   0x1412bbded sub_1411e8d00
 *   0x1412bbe1f sub_1411f1920
 *   0x1412bbe37 sub_1411f1a40
 *   0x1412bbe46 sub_1411f1b40
 *   0x1412bbe58 sub_1411fa4c0
 *   0x1412bbe6c sub_1411e7f20
 *   0x1412bbe7b sub_1411e7f20
 *   0x1412bbe8a sub_1411ec580
 *   0x1412bbebb sub_1412006a0
 *   0x1412bbec9 sub_1411e7f20
 *   0x1412bbed1 sub_1411ec6f0
 *   0x1412bbee5 sub_1411ec2e0
 * structure: 27 ifs, 0 switches, 2 loops, 5 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc3920 "PKCS12_parse"
 *   0x141fc3930 "crypto\\pkcs12\\p12_kiss.c"
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 addr|arg
 * interface:
 *   signature: i32@rax PKCS12_parse(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c070c0; /* likely: a class, its layout is in types.h */

struct s_1411ec2e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412bbb10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1411f2410_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412bbb10_32) == 32, "");

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ffcb0_1; /* likely: accessed elsewhere (types.h) */

struct s_1411fa3e0_1; /* likely: accessed elsewhere (types.h) */

// 0x1412bbb10 PKCS12_parse (993 bytes)
// likely: the result (heuristic)
int32_t PKCS12_parse(struct class_141c070c0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    bool v2, v3, v15;
    struct s_1411ffcb0_1 *v4;
    struct s_1411ec2e0_0 *v5;
    struct s_1411ec2e0_0 *v6;
    uint32_t v7;
    struct s_1412bbb10_32 *v8;
    uint64_t v9, v11, v13;
    struct s_1411ec580_0 *v10;
    int32_t v12, v14;

    v1 = (void *)a5;
    __chkstk();
    v2 = a3 == NULL;
    if (!v2) {
        *(uint64_u *)a3 = 0;
    }
    v3 = a4 == NULL;
    if (!v3) {
        *(uint64_u *)a4 = 0;
    }
    if (a1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\pkcs12\\p12_kiss.c", (uint32_t)((uint64_t)a1 + 47), "PKCS12_parse");
        sub_1411f1b40((uint32_t)((uint64_t)a1 + 35), (uint32_t)((uint64_t)a1 + 105), 0) /* likely */;
        return 0;
    }
    if (a2 == NULL || *(uint8_t *)a2 == 0) {
        if ((uint32_t)class_141e45ac8__vf2_off240(a1) == 0) {
            a2 = NULL;
        } else if ((uint32_t)PKCS12_verify_mac(a1, 0, 0) != 0) {
            a2 = NULL;
        } else {
            if ((uint32_t)PKCS12_verify_mac(a1, &g_141d8c2b8, 0) == 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\pkcs12\\p12_kiss.c", 67, "PKCS12_parse");
                sub_1411f1b40(35, 113, 0) /* likely */;
                v4 = NULL;
                v5 = NULL;
                goto L_b43;
            }
            a2 = (void *)&g_141d8c2b8;
        }
    } else if ((uint32_t)PKCS12_verify_mac(a1, a2, 0xffffffff) == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\pkcs12\\p12_kiss.c", 71, "PKCS12_parse");
        sub_1411f1b40(35, 113, 0) /* likely */;
        v4 = NULL;
        v5 = NULL;
        goto L_b43;
    }
    if (a4 != NULL || v1 != NULL) {
        v5 = (struct s_1411ec2e0_0 *)sub_1411ec470();
        if (v5 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\pkcs12\\p12_kiss.c", (uint32_t)((uint64_t)v5 + 78), "PKCS12_parse");
            sub_1411f1b40((uint32_t)((uint64_t)v5 + 35), 0xc0100, 0) /* likely */;
            v4 = NULL;
            goto L_b43;
        }
    } else {
        v5 = NULL;
    }
    v6 = (struct s_1411ec2e0_0 *)sub_1412f68a0(a1);
    if (v6 != NULL) {
        if ((int32_t)sub_1411ec540(v6) >= 1) {
            v7 = 0;
            for (;;) {
                v8 = (struct s_1412bbb10_32 *)sub_1411ec790(v6, v7);
                v9 = sub_1411f2410(v8->f0x18_64);
                if ((uint32_t)v9 != 21) {
                    if ((uint32_t)v9 != 26) goto continue_b28;
                    v10 = (struct s_1411ec580_0 *)sub_1412f6a00(v8, a2, (uint32_t)(v9 - 27));
                } else {
                    v10 = (struct s_1411ec580_0 *)sub_1412f6990(v8);
                }
                if (v10 != NULL) {
                    v11 = sub_1412bbf00(v10, a2, 0xffffffff, a3, v5);
                    sub_1411ec580(v10, sub_1412bbab0);
                    if ((uint32_t)v11 != 0) goto continue_b28;
                }
                sub_1411ec580(v6, sub_141284460);
                goto L_b38;
            continue_b28:
                v12 = v7 + 1;
                if (v12 < (int32_t)sub_1411ec540(v6)) {
                    v7 = v12;
                } else {
                    break;
                }
            }
        }
        sub_1411ec580(v6, sub_141284460);
        v4 = (struct s_1411ffcb0_1 *)sub_1411ec6f0(v5);
        if (v4 == NULL) {
            sub_1411ec2e0(v5);
            return 1;
        }
        for (;;) {
            if (!v2 && *(uint64_u *)a3 != 0 && !v3 && *(uint64_u *)a4 == 0) {
                sub_1411e9000();
                v13 = X509_check_private_key(v4, *(uint64_u *)a3);
                sub_1411e8dd0();
                if ((uint32_t)v13 != 0) {
                    *(ptr_u *)a4 = v4;
                    goto continue_b53;
                }
            }
            if (v1 == NULL) {
                sub_1411e7f20(v4);
            } else if ((uint32_t)sub_1412006a0(v1, v4, 0) == 0) goto L_b43;
        continue_b53:
            v4 = (struct s_1411ffcb0_1 *)sub_1411ec6f0(v5);
            if (v4 == NULL) {
                sub_1411ec2e0(v5);
                return 1;
            }
        }
    }
L_b38:
    v14 = (uint32_t)sub_1411e8d00();
    v15 = v14 < 0;
    if (v15 || ((uint32_t)v14 & 0x7f800000) != 0x3000000) {
        if (((v15 ? (uint32_t)0x7fffffff : 0x7fffff) & v14) == 156) {
            v4 = NULL;
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\pkcs12\\p12_kiss.c", 87, "PKCS12_parse");
            sub_1411f1b40(35, 114, 0) /* likely */;
            v4 = NULL;
        }
    } else {
        v4 = NULL;
    }
L_b43:
    if (!v2) {
        sub_1411fa4c0(*(uint64_u *)a3);
        *(uint64_u *)a3 = 0;
    }
    if (!v3) {
        sub_1411e7f20(*(uint64_u *)a4);
        *(uint64_u *)a4 = 0;
    }
    sub_1411e7f20(v4);
    sub_1411ec580(v5, sub_1411e7f20);
    return 0;
}
