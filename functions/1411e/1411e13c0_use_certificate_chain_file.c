/* use_certificate_chain_file @ 0x1411e13c0
 * name: use_certificate_chain_file (string, likely)
 * source (likely, from 4 reporter calls): ssl\ssl_rsa.c:443-459
 * name from strings (likely, unique): "use_certificate_chain_file" in ssl\ssl_rsa.c:443-459
 * 730 bytes, 43 blocks, 190 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e13cc __chkstk
 *   0x1411e1419 sub_1411e87e0
 *   0x1411e1441 sub_14120df20
 *   0x1411e1449 BIO_new_ex
 *   0x1411e1456 sub_1411f1920
 *   0x1411e146e sub_1411f1a40
 *   0x1411e148c sub_1411e2570
 *   0x1411e1495 sub_1411f1920
 *   0x1411e14ad sub_1411f1a40
 *   0x1411e14c6 sub_1411e7f70
 *   0x1411e14d5 sub_1411f1920
 *   0x1411e14f2 sub_141231030
 *   0x1411e14fc sub_1411f1920
 *   0x1411e1514 sub_1411f1a40
 *   0x1411e1530 SSL_CTX_use_certificate
 *   0x1411e153a SSL_use_certificate
 *   0x1411e1541 sub_1411e8c20
 *   0x1411e1567 sub_14119a870
 *   0x1411e1571 sub_14119b970
 *   0x1411e1588 sub_1411e7f70
 *   0x1411e15ae sub_1411e84c0
 *   0x1411e15d0 sub_14119a870
 *   0x1411e15da sub_14119b970
 *   0x1411e15ed sub_1411e7f70
 *   0x1411e15fc sub_1411f1920
 *   0x1411e1614 sub_1411f1a40
 *   0x1411e1625 sub_1411f1b40
 *   0x1411e162f sub_1411e7f20
 *   0x1411e1637 sub_1411e2750
 *   0x1411e165d sub_1411e7f20
 *   0x1411e166b sub_1411e7f20
 *   0x1411e1670 sub_1411e8d00
 *   0x1411e1693 sub_1411e87e0
 * structure: 19 ifs, 0 switches, 1 loops, 8 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64768 "ssl\\ssl_rsa.c"
 *   0x141f64818 "use_certificate_chain_file"
 * interface:
 *   signature: i32@rax use_certificate_chain_file(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14119a870_0 (likely: the first parameter of 19 functions, structs.tsv)
 */
struct s_1411e13c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2464];
    uint64_t f0x9a0_64; /* struct s_1411e13c0_0 * */
    uint8_t _pad_0x9a8[4704];
    uint64_t f0x1c08_64;
    uint64_t f0x1c10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e13c0_1) == 7192, "");

struct s_1411e13c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[168];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[872];
    uint64_t f0x428_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e13c0_0) == 1072, "");

struct s_1411e2ea0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e2570_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e8120_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e81e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411e13c0 use_certificate_chain_file (730 bytes)
// likely: the result; parameter a3 (heuristic)
int32_t use_certificate_chain_file(struct s_1411e13c0_0 *a1, struct s_1411e13c0_1 *a2, uint64_t a3)
{
    struct s_1411e13c0_0 *v1;
    bool v2;
    uint64_t v3, v4, v7, v10, v11, v12, v13, v17, v19;
    struct s_1411e2570_0 *v5;
    struct s_1411e8120_0 *v6;
    uint32_t v8;
    struct s_1411e81e0_0 *v9;
    struct s_1411e8120_0 *v14;
    int32_t v15;
    void *v16;
    struct s_1411e8120_0 *v18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    shadow_1 = 0;
    if (a2 == NULL) {
        v1 = a1;
    } else {
        v1 = (struct s_1411e13c0_0 *)a2->f0x9a0_64;
    }
    if (a1 == NULL && a2 == NULL) {
        return 0;
    }
    sub_1411e87e0();
    v2 = a1 == NULL;
    if (v2) {
        v3 = a2->f0x1c10_64;
        v4 = a2->f0x1c08_64;
    } else {
        v3 = a1->f0xb8_64;
        v4 = a1->f0xb0_64;
    }
    v5 = (struct s_1411e2570_0 *)BIO_new_ex(sub_14120df20());
    if (v5 != NULL) {
        if ((int32_t)sub_1411e2570(v5, 108, 3, a3) /* likely */ > 0) {
            v6 = (struct s_1411e8120_0 *)sub_1411e7f70(v1->f0x0_64, v1->f0x428_64);
            shadow_1 = (uint64_t)v6;
            if (v6 != NULL) {
                if (sub_141231030(v5, &shadow_1, v4, v3) == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\ssl_rsa.c", 459, "use_certificate_chain_file");
                    v7 = 0x80009;
                    v8 = 0;
                    goto L_b35;
                }
                v9 = (struct s_1411e81e0_0 *)shadow_1;
                if (v2) {
                    v10 = SSL_use_certificate(a2, v9);
                } else {
                    v10 = SSL_CTX_use_certificate(a1, v9);
                }
                v8 = v10;
                v11 = sub_1411e8c20();
                if ((uint32_t)v11 == 0) {
                    if ((uint32_t)v10 == 0) goto L_b36;
                    v12 = (uint32_t)(v11 + 88);
                    if (v2) {
                        v13 = sub_14119b970(a2, v12, 0, 0);
                    } else {
                        v13 = sub_14119a870(a1, v12, 0, 0);
                    }
                    if ((uint32_t)v13 != 0) {
                        v14 = (struct s_1411e8120_0 *)sub_1411e7f70(v1->f0x0_64, v1->f0x428_64);
                        shadow_0 = (uint64_t)v14;
                        if (v14 != NULL) {
                            do {
                                if (sub_1411e84c0(v5, &shadow_0, v4, v3) == 0) {
                                    sub_1411e7f20(shadow_0);
                                    v15 = (uint32_t)sub_1411e8d00();
                                    if (v15 < 0) goto L_b38;
                                    if (((uint32_t)v15 & 0x7f800000) != 0x4800000 || ((uint32_t)v15 & 0x7fffff) != 108) goto L_b38;
                                    sub_1411e87e0();
                                    goto L_b36;
                                }
                                v16 = (void *)shadow_0;
                                if (v2) {
                                    v17 = sub_14119b970(a2, 89, 0, v16);
                                } else {
                                    v17 = sub_14119a870(a1, 89, 0, v16);
                                }
                                if ((uint32_t)v17 == 0) {
                                    sub_1411e7f20(shadow_0);
                                    goto L_b38;
                                }
                                v18 = (struct s_1411e8120_0 *)sub_1411e7f70(v1->f0x0_64, v1->f0x428_64);
                                shadow_0 = (uint64_t)v18;
                            } while (v18 != NULL);
                        }
                        sub_1411f1920();
                        v19 = 493;
                        goto L_b34;
                    }
                }
            L_b38:
                v8 = 0;
                goto L_b36;
            }
            sub_1411f1920();
            v19 = 454;
            v8 = 0;
        L_b34:
            sub_1411f1a40("ssl\\ssl_rsa.c", v19, "use_certificate_chain_file");
            v7 = 0xc0100;
        } else {
            sub_1411f1920();
            sub_1411f1a40("ssl\\ssl_rsa.c", 448, "use_certificate_chain_file");
            v7 = 0x80002;
            v8 = 0;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("ssl\\ssl_rsa.c", 443, "use_certificate_chain_file");
        v7 = 0x80007;
        v8 = 0;
    }
L_b35:
    sub_1411f1b40(20, v7, 0) /* likely */;
L_b36:
    sub_1411e7f20(shadow_1);
    sub_1411e2750(v5);
    return v8;
}
