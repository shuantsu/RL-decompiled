/* ssl_build_cert_chain @ 0x1411a6090
 * name: ssl_build_cert_chain (string, likely)
 * source (likely, from 5 reporter calls): ssl\ssl_cert.c:864-942
 * name from strings (likely, unique): "ssl_build_cert_chain" in ssl\ssl_cert.c:864-942
 * 907 bytes, 45 blocks, 241 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a60aa __chkstk
 *   0x1411a60f6 sub_1411f1920
 *   0x1411a610e sub_1411f1a40
 *   0x1411a611e sub_1411f1b40
 *   0x1411a612e X509_STORE_new
 *   0x1411a6143 sub_1411ec540
 *   0x1411a6156 sub_1411ec790
 *   0x1411a6161 sub_1411e4e40
 *   0x1411a6174 sub_1411ec540
 *   0x1411a6183 sub_1411e4e40
 *   0x1411a61d0 X509_STORE_CTX_new_ex
 *   0x1411a61dd sub_1411f1920
 *   0x1411a61f5 sub_1411f1a40
 *   0x1411a6207 sub_1411f1b40
 *   0x1411a621d X509_STORE_CTX_init
 *   0x1411a6226 sub_1411f1920
 *   0x1411a623e sub_1411f1a40
 *   0x1411a624f sub_1411f1b40
 *   0x1411a6265 sub_14120e4e0
 *   0x1411a626d X509_verify_cert
 *   0x1411a628c sub_1411e87e0
 *   0x1411a629b sub_14120e030
 *   0x1411a62aa class_141d85330::vf82
 *   0x1411a62b1 sub_1411f1920
 *   0x1411a62c9 sub_1411f1a40
 *   0x1411a62d0 sub_141212630
 *   0x1411a62e7 sub_1411f1b40
 *   0x1411a62f4 sub_1411ec6f0
 *   0x1411a62fc sub_1411e7f20
 *   0x1411a630e sub_1411ec540
 *   0x1411a631a sub_1411ec540
 *   0x1411a6325 sub_1411ec790
 *   0x1411a632d sub_141202d50
 *   0x1411a633b sub_1411ec550
 *   0x1411a6343 sub_1411e7f20
 *   0x1411a634d sub_1411ec540
 *   0x1411a635b sub_1411ec790
 *   0x1411a6374 sub_1411abdf0
 *   0x1411a6385 sub_1411ec540
 *   0x1411a6399 sub_1411ec580
 *   0x1411a63b9 sub_1411e5090
 *   0x1411a63c1 sub_14120dfe0
 *   0x1411a63dd sub_1411f1920
 *   0x1411a63f5 sub_1411f1a40
 *   0x1411a6403 sub_1411f1b40
 *   0x1411a6412 sub_1411ec580
 * structure: 25 ifs, 0 switches, 2 loops, 6 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f595c8 "ssl\\ssl_cert.c"
 *   0x141f596e0 "ssl_build_cert_chain"
 *   0x141f596f8 "Verify error:%s"
 * interface:
 *   signature: i32@rax ssl_build_cert_chain(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411a6090_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_1411e5090_0 * */
    uint8_t _pad_0x30[288];
    uint64_t f0x150_64; /* struct s_1411a6090_32 * */
    uint8_t _pad_0x158[720];
    uint64_t f0x428_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a6090_1) == 1072, "");

struct s_1411a6090_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2192];
    uint64_t f0x890_64; /* struct s_1411a6090_32 * */
    uint8_t _pad_0x898[264];
    uint64_t f0x9a0_64; /* struct s_1411a6090_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a6090_0) == 2472, "");

struct s_1411a6090_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411a6090_33 * */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[424];
    uint64_t f0x1c8_64; /* struct s_1411e5090_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a6090_32) == 464, "");

struct s_1411a6090_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411e82c0_0 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1411ec550_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a6090_33) == 24, "");

struct s_1411e5090_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec550_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e82c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141d85330; /* likely: a class, its layout is in types.h */

struct s_141202d50_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e81e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411a6090 ssl_build_cert_chain (907 bytes)
// likely: the result (heuristic)
int32_t ssl_build_cert_chain(struct s_1411a6090_0 *a1, struct s_1411a6090_1 *a2, uint8_t a3)
{
    bool v1;
    struct s_1411a6090_32 *v2;
    struct s_1411a6090_33 *v3;
    struct s_1411a6090_1 *v4;
    struct s_1411e5090_0 *v5;
    uint64_t v6, v18;
    struct class_141d85330 *v7;
    uint32_t v8, v9, v14, v15, v16;
    int32_t v10, v11, v12, v17;
    struct s_1411ec550_0 *v13;

    __chkstk();
    v1 = a1 == NULL;
    if (v1) {
        v2 = (struct s_1411a6090_32 *)a2->f0x150_64;
    } else {
        v2 = (struct s_1411a6090_32 *)a1->f0x890_64;
    }
    v3 = (struct s_1411a6090_33 *)v2->f0x0_64;
    if (a1 != NULL) {
        v4 = (struct s_1411a6090_1 *)a1->f0x9a0_64;
    } else {
        v4 = a2;
    }
    if (v3->f0x0_64 != 0) {
        if ((a3 & 4) == 0) {
            v5 = (struct s_1411e5090_0 *)v2->f0x1c8_64;
            if (v5 == NULL) {
                if (v1) {
                    v5 = (struct s_1411e5090_0 *)a2->f0x28_64;
                } else {
                    v5 = *(ptr_u *)(a1->f0x9a0_64 + 40);
                }
            }
            if ((a3 & 1) == 0) {
                v6 = 0;
            } else {
                v6 = v3->f0x10_64;
            }
        } else {
            v5 = (struct s_1411e5090_0 *)X509_STORE_new();
            if (v5 == NULL) {
                v7 = NULL;
                v8 = 0;
                goto L_b41;
            }
            if ((int32_t)sub_1411ec540(v3->f0x10_64) >= 1) {
                v9 = 0;
                for (;;) {
                    if ((uint32_t)sub_1411e4e40(v5, sub_1411ec790(v3->f0x10_64, v9)) == 0) {
                        v7 = NULL;
                        v8 = 0;
                        goto L_b41;
                    }
                    v10 = v9 + 1;
                    if (v10 < (int32_t)sub_1411ec540(v3->f0x10_64)) {
                        v9 = v10;
                    } else {
                        break;
                    }
                }
            }
            if ((uint32_t)sub_1411e4e40(v5, v3->f0x0_64) == 0) {
                v7 = NULL;
                v8 = 0;
                goto L_b41;
            }
            v6 = 0;
        }
        v7 = (struct class_141d85330 *)X509_STORE_CTX_new_ex(v4->f0x0_64, v4->f0x428_64);
        if (v7 != NULL) {
            if ((uint32_t)X509_STORE_CTX_init(v7, v5, v3->f0x0_64, v6) != 0) {
                sub_14120e4e0(v7, v2->f0x1c_32 & 0x30000);
                v11 = (uint32_t)X509_verify_cert(v7);
                if (v11 > 0) {
                    v12 = v11;
                    v8 = 0;
                } else {
                    if ((a3 & 8) == 0) {
                        v8 = 0;
                        goto L_b32;
                    }
                    if ((a3 & 0x10) != 0) {
                        sub_1411e87e0();
                    }
                    v12 = 1;
                    v8 = 2;
                }
                v13 = (struct s_1411ec550_0 *)sub_14120e030(v7);
                if (v12 > 0) {
                    sub_1411e7f20(sub_1411ec6f0(v13));
                    if ((a3 & 2) != 0) {
                        if ((int32_t)sub_1411ec540(v13) >= 1) {
                            v14 = (uint32_t)(sub_1411ec540(v13) - 1);
                            if ((sub_141202d50(sub_1411ec790(v13, v14)) >> 13) & 1) {
                                sub_1411e7f20(sub_1411ec550(v13));
                            }
                        }
                    }
                    if ((int32_t)sub_1411ec540(v13) >= 1) {
                        v15 = 0;
                        for (;;) {
                            v16 = (uint32_t)sub_1411abdf0(a1, a2, sub_1411ec790(v13, v15), 0, 0);
                            if (v16 != 1) {
                                sub_1411f1920();
                                sub_1411f1a40("ssl\\ssl_cert.c", 942, "ssl_build_cert_chain");
                                sub_1411f1b40(20, v16, 0) /* likely */;
                                sub_1411ec580(v13, sub_1411e7f20);
                                v8 = 0;
                                goto L_b41;
                            }
                            v17 = v15 + 1;
                            if (v17 < (int32_t)sub_1411ec540(v13)) {
                                v15 = v17;
                            } else {
                                v8 = v16;
                                break;
                            }
                        }
                    }
                    sub_1411ec580(v3->f0x10_64, sub_1411e7f20);
                    v3->f0x10_64 = (uint64_t)v13;
                    v8 = v8 == 0 ? 1 : v8;
                    goto L_b41;
                }
            L_b32:
                v18 = class_141d85330__vf82(v7);
                sub_1411f1920();
                sub_1411f1a40("ssl\\ssl_cert.c", 916, "ssl_build_cert_chain");
                sub_1411f1b40(20, 134, "Verify error:%s", sub_141212630((uint32_t)v18)) /* likely */;
            } else {
                sub_1411f1920();
                sub_1411f1a40("ssl\\ssl_cert.c", 898, "ssl_build_cert_chain");
                sub_1411f1b40(20, 0x8000b, 0) /* likely */;
                v8 = 0;
            }
        } else {
            sub_1411f1920();
            sub_1411f1a40("ssl\\ssl_cert.c", 894, "ssl_build_cert_chain");
            sub_1411f1b40((uint32_t)((uint64_t)v7 + 20), 0xc0100, 0) /* likely */;
            v8 = 0;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("ssl\\ssl_cert.c", 864, "ssl_build_cert_chain");
        sub_1411f1b40(20, 179, 0) /* likely */;
        v5 = NULL;
        v7 = NULL;
        v8 = 0;
    }
L_b41:
    if ((a3 & 4) != 0) {
        sub_1411e5090(v5);
    }
    sub_14120dfe0(v7);
    return v8;
}
