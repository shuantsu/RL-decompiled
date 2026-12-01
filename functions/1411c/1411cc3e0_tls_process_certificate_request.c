/* tls_process_certificate_request @ 0x1411cc3e0
 * name: tls_process_certificate_request (string, likely)
 * source (likely, from 12 reporter calls): ssl\statem\statem_clnt.c:2354-2417, D:\depot\ProjectX\BC2\UE3\Development\External\openssl-3.0.3\include\internal/packet.h:421-430
 * name from strings (likely, unique): "tls_process_certificate_request" in ssl\statem\statem_clnt.c:2368-2417
 * 1244 bytes, 45 blocks, 275 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411cc3fc __chkstk
 *   0x1411cc484 sub_1411e1720
 *   0x1411cc4ab sub_1411e1720
 *   0x1411cc524 sub_1411c7ec0
 *   0x1411cc538 sub_1411b5bd0
 *   0x1411cc541 sub_1411f1920
 *   0x1411cc559 sub_1411f1a40
 *   0x1411cc587 tls_collect_extensions
 *   0x1411cc5ac sub_1411c5620
 *   0x1411cc5c6 sub_1411e1720
 *   0x1411cc5ce sub_1411ae060
 *   0x1411cc5db sub_1411f1920
 *   0x1411cc5f3 sub_1411f1a40
 *   0x1411cc619 sub_1411e1720
 *   0x1411cc623 sub_1411f1920
 *   0x1411cc695 sub_1411e1720
 *   0x1411cc6bf sub_1411edb30
 *   0x1411cc75e sub_1411ae140
 *   0x1411cc767 sub_1411f1920
 *   0x1411cc77f sub_1411f1a40
 *   0x1411cc794 sub_1411f1920
 *   0x1411cc7ac sub_1411f1a40
 *   0x1411cc7c4 sub_1411ae060
 *   0x1411cc7cd sub_1411f1920
 *   0x1411cc7e5 sub_1411f1a40
 *   0x1411cc7fa sub_1411f1920
 *   0x1411cc80c parse_ca_names
 *   0x1411cc81f sub_1411f1920
 *   0x1411cc86d sub_1411f1920
 *   0x1411cc885 sub_1411f1a40
 *   0x1411cc89b sub_1411a0480
 * structure: 23 ifs, 0 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f55af0 "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\openssl-3.0.3..."
 *   0x141f61d10 "ssl\\statem\\statem_clnt.c"
 *   0x141f61f68 "tls_process_certificate_request"
 * interface:
 *   signature: i32@rax tls_process_certificate_request(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411cc3e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411cc3e0_32 * */
    uint8_t _pad_0x10[52];
    uint8_t f0x44_8;
    uint8_t _pad_0x45[683];
    uint32_t f0x2f0_32;
    uint8_t _pad_0x2f4[4];
    uint64_t f0x2f8_64;
    uint64_t f0x300_64;
    uint8_t _pad_0x308[176];
    uint64_t f0x3b8_64;
    uint64_t f0x3c0_64;
    uint64_t f0x3c8_64;
    uint64_t f0x3d0_64;
    uint32_t f0x3d8_32;
    uint8_t _pad_0x3dc[1988];
    uint32_t f0xba0_32;
    uint8_t _pad_0xba4[4];
    uint64_t f0xba8_64;
    uint64_t f0xbb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cc3e0_0) == 3000, "");

struct s_1411cc3e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cc3e0_1) == 16, "");

struct s_1411cc3e0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411cc3e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cc3e0_32) == 200, "");

struct s_1411cc3e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cc3e0_33) == 97, "");

// 0x1411cc3e0 tls_process_certificate_request (1244 bytes)
// likely: the result (heuristic)
int32_t tls_process_certificate_request(struct s_1411cc3e0_0 *a1, struct s_1411cc3e0_1 *a2)
{
    struct s_1411cc3e0_32 *v1, *v32;
    int32_t v2, v33;
    uint8_t v3, v18;
    uint128_t v4, v10, v14, v21, v28;
    uint64_t v5, v7, v8, v11, v12, v13, v15, v17, v20, v22, v24, v26, v27, v29, v30, v31;
    void *v6, *v9, *v16, *v19, *v23, *v25;
    uint8_t local_38[16];
    uint8_t local_28[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    a1->f0x3b8_64 = 0;
    a1->f0x3c0_64 = 0;
    a1->f0x3c8_64 = 0;
    a1->f0x3d0_64 = 0;
    a1->f0x3d8_32 = 0;
    v1 = (struct s_1411cc3e0_32 *)a1->f0x8_64;
    if ((*(uint8_t *)(v1->f0xc0_64 + 96) & 8) == 0) {
        v2 = v1->f0x0_32;
        if (v2 >= 772 && v2 != 65536) {
            v3 = a1->f0x44_8 & 1;
            shadow_0 = 0;
            if (v3 != 0) {
                return 1;
            }
            sub_1411e1720();
            a1->f0x2f8_64 = 0;
            a1->f0x300_64 = 0;
            sub_1411e1720();
            a1->f0xba8_64 = 0;
            a1->f0xbb0_64 = 0;
            v4 = *(uint128_u *)a2;
            *(uint128_u *)local_38 = v4;
            v5 = v_shuffle8x16(v4, v4, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
            if (v5 != 0) {
                v6 = *(ptr_u *)local_38;
                v7 = v5 - 1;
                *(uint64_u *)&local_38[8] = v7;
                v8 = *(uint8_t *)v6;
                v9 = v6 + 1;
                *(ptr_u *)local_38 = v9;
                if (v7 >= v8) {
                    *(uint64_u *)&local_38[8] = v7 - v8;
                    *(ptr_u *)local_38 = v9 + v8;
                    v10 = *(uint128_u *)local_38;
                    *(ptr_u *)local_38 = v9;
                    *(uint64_u *)&local_38[8] = v8;
                    *(uint128_u *)a2 = v10;
                    if ((uint32_t)sub_1411c7ec0(local_38, (void *)a1 + 2984, (void *)a1 + 2992) != 0) {
                        if ((uint32_t)sub_1411b5bd0(a2, local_28) == 0) {
                            sub_1411f1920();
                            sub_1411f1a40("ssl\\statem\\statem_clnt.c", 2368, "tls_process_certificate_request");
                            v11 = 271;
                            v12 = 50;
                            sub_1411a0480(a1, v12, v11, 0);
                            return 0;
                        }
                        if ((uint32_t)tls_collect_extensions(a1, local_28, 0x4000, &shadow_0, 0, 1) == 0) {
                            sub_1411e1720();
                            return 0;
                        }
                        if ((uint32_t)sub_1411c5620(a1, 0x4000, shadow_0, 0, 0, 1) == 0) {
                            sub_1411e1720();
                            return 0;
                        }
                        sub_1411e1720();
                        if ((uint32_t)sub_1411ae060(a1) != 0) goto L_b31;
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\statem\\statem_clnt.c", 2382, "tls_process_certificate_request");
                        v12 = 80;
                        v11 = 271;
                        sub_1411a0480(a1, v12, v11, 0);
                        return 0;
                    }
                }
            }
            sub_1411f1920();
            v13 = 2363;
            sub_1411f1a40("ssl\\statem\\statem_clnt.c", v13, "tls_process_certificate_request");
            v11 = 159;
            v12 = 50;
            sub_1411a0480(a1, v12, v11, 0);
            return 0;
        }
    }
    v14 = *(uint128_u *)a2;
    *(uint128_u *)local_38 = v14;
    v15 = v_shuffle8x16(v14, v14, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    if (v15 != 0) {
        v16 = *(ptr_u *)local_38;
        v17 = v15 - 1;
        *(uint64_u *)&local_38[8] = v17;
        v18 = *(uint8_t *)v16;
        v19 = v16 + 1;
        *(ptr_u *)local_38 = v19;
        if (v17 >= v18) {
            *(uint64_u *)&local_38[8] = v17 - v18;
            *(ptr_u *)local_38 = v19 + v18;
            *(uint128_u *)a2 = *(uint128_u *)local_38;
            sub_1411e1720();
            a1->f0x2f8_64 = 0;
            a1->f0x300_64 = 0;
            if (v18 != 0) {
                v20 = sub_1411edb30(v19, v18, "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\openssl-3.0.3\\include\\internal/packet.h", 430) /* likely */;
                a1->f0x2f8_64 = v20;
                if (v20 == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\statem\\statem_clnt.c", 2395, "tls_process_certificate_request");
                    v12 = 80;
                    v11 = 0xc0103;
                    sub_1411a0480(a1, v12, v11, 0);
                    return 0;
                }
                a1->f0x300_64 = v18;
            }
            if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 2) != 0) {
                v21 = *(uint128_u *)a2;
                *(uint128_u *)local_38 = v21;
                v22 = v_shuffle8x16(v21, v21, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                if (v22 >= 2) {
                    v23 = *(ptr_u *)local_38;
                    v24 = v22 - 2;
                    v25 = v23 + 2;
                    v26 = (uint64_t)*(uint8_t *)v23 << 8;
                    *(ptr_u *)local_38 = v25;
                    *(uint64_u *)&local_38[8] = v24;
                    v27 = v26 | *(uint8_t *)(v23 + 1);
                    if (v24 >= v27) {
                        *(uint64_u *)&local_38[8] = v24 - v27;
                        *(ptr_u *)local_38 = v25 + v27;
                        v28 = *(uint128_u *)local_38;
                        *(ptr_u *)local_38 = v25;
                        *(uint64_u *)&local_38[8] = v27;
                        *(uint128_u *)a2 = v28;
                        if ((uint32_t)sub_1411ae140(a1, local_38, 0) == 0) {
                            sub_1411f1920();
                            sub_1411f1a40("ssl\\statem\\statem_clnt.c", 2413, "tls_process_certificate_request");
                            v12 = 80;
                            v11 = 360;
                            sub_1411a0480(a1, v12, v11, 0);
                            return 0;
                        }
                        if ((uint32_t)sub_1411ae060(a1) != 0) goto L_b30;
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\statem\\statem_clnt.c", 2417, "tls_process_certificate_request");
                        v12 = 80;
                        v11 = 0xc0100;
                        sub_1411a0480(a1, v12, v11, 0);
                        return 0;
                    }
                }
                sub_1411f1920();
                v29 = 2403;
                sub_1411f1a40("ssl\\statem\\statem_clnt.c", v29, "tls_process_certificate_request");
                v11 = 159;
                v12 = 50;
                sub_1411a0480(a1, v12, v11, 0);
                return 0;
            }
        L_b30:
            if ((uint32_t)parse_ca_names(a1, a2) != 0) goto L_b31;
            return 0;
        }
    }
    sub_1411f1920();
    v30 = 2390;
    sub_1411f1a40("ssl\\statem\\statem_clnt.c", v30, "tls_process_certificate_request");
    v11 = 159;
    v12 = 50;
    sub_1411a0480(a1, v12, v11, 0);
    return 0;
L_b31:
    if (a2->f0x8_64 != 0) {
        sub_1411f1920();
        v31 = 2430;
        sub_1411f1a40("ssl\\statem\\statem_clnt.c", v31, "tls_process_certificate_request");
        v11 = 159;
        v12 = 50;
        sub_1411a0480(a1, v12, v11, 0);
        return 0;
    }
    v32 = (struct s_1411cc3e0_32 *)a1->f0x8_64;
    a1->f0x2f0_32 = 1;
    if ((*(uint8_t *)(v32->f0xc0_64 + 96) & 8) != 0) {
        return 2;
    }
    v33 = v32->f0x0_32;
    if (v33 >= 772 && v33 != 65536 && a1->f0xba0_32 != 4) {
        return 3;
    }
    return 2;
}
