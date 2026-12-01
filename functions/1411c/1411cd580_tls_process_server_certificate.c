/* tls_process_server_certificate @ 0x1411cd580
 * name: tls_process_server_certificate (string, likely)
 * source (likely, from 9 reporter calls): ssl\statem\statem_clnt.c:1789-1835
 * name from strings (likely, unique): "tls_process_server_certificate" in ssl\statem\statem_clnt.c:1789-1822
 * 1129 bytes, 39 blocks, 251 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411cd590 __chkstk
 *   0x1411cd5a9 sub_1411ec470
 *   0x1411cd5c1 sub_1411f1920
 *   0x1411cd5d9 sub_1411f1a40
 *   0x1411cd6f4 sub_1411e7f70
 *   0x1411cd71d sub_1411e7ff0
 *   0x1411cd77a sub_1411b5bd0
 *   0x1411cd7af tls_collect_extensions
 *   0x1411cd7e7 sub_1411c5620
 *   0x1411cd805 sub_1411e1720
 *   0x1411cd820 sub_1411ec620
 *   0x1411cd869 sub_1411e1720
 *   0x1411cd873 sub_1411f1920
 *   0x1411cd88b sub_1411f1a40
 *   0x1411cd89b sub_1411f1920
 *   0x1411cd8aa sub_1411f1920
 *   0x1411cd8c2 sub_1411f1a40
 *   0x1411cd8d2 sub_1411f1920
 *   0x1411cd8ea sub_1411f1a40
 *   0x1411cd8ff sub_1411f1920
 *   0x1411cd917 sub_1411f1a40
 *   0x1411cd92c sub_1411a0480
 *   0x1411cd931 sub_1411f1920
 *   0x1411cd949 sub_1411f1a40
 *   0x1411cd95a sub_1411f1b40
 *   0x1411cd961 sub_1411f1920
 *   0x1411cd970 sub_1411f1920
 *   0x1411cd988 sub_1411f1a40
 *   0x1411cd99e sub_1411a0480
 *   0x1411cd9ab sub_1411e7f20
 *   0x1411cd9c5 sub_1411ec580
 * structure: 19 ifs, 0 switches, 1 loops, 9 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f61d10 "ssl\\statem\\statem_clnt.c"
 *   0x141f61e98 "tls_process_server_certificate"
 * interface:
 *   signature: i32@rax tls_process_server_certificate(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411cd580_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cd580_1) == 16, "");

struct s_1411cd580_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411cd580_33 * */
    uint8_t _pad_0x10[2304];
    uint64_t f0x910_64; /* struct s_1411cd580_32 * */
    uint8_t _pad_0x918[136];
    uint64_t f0x9a0_64; /* struct s_1411cd580_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cd580_0) == 2472, "");

struct s_1411cd580_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[704];
    uint64_t f0x2c0_64; /* struct s_1411ec580_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cd580_32) == 712, "");

struct s_1411cd580_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411cd580_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cd580_33) == 200, "");

struct s_1411cd580_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cd580_34) == 97, "");

struct s_1411cd580_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1056];
    uint64_t f0x428_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cd580_35) == 1072, "");

struct s_1411e8120_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x1411cd580 tls_process_server_certificate (1129 bytes)
// likely: the result (heuristic)
int32_t tls_process_server_certificate(struct s_1411cd580_0 *a1, struct s_1411cd580_1 *a2)
{
    uint64_t v1, v4, v7, v9, v10, v11, v12, v14, v16, v20, v21, v22, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36;
    struct s_1411cd580_33 *v2, *v23;
    int32_t v3, v24;
    void *v5, *v8, *v13, *v15, *v17;
    uint8_t v6;
    struct s_1411cd580_35 *v18;
    struct s_1411e8120_0 *v19;
    uint8_t local_48[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    shadow_0 = 0;
    v1 = sub_1411ec470();
    *(uint64_u *)(a1->f0x910_64 + 704) = v1;
    if (v1 != 0) {
        v2 = (struct s_1411cd580_33 *)a1->f0x8_64;
        if ((*(uint8_t *)(v2->f0xc0_64 + 96) & 8) == 0) {
            v3 = v2->f0x0_32;
            if (v3 >= 772 && v3 != 65536) {
                v4 = a2->f0x8_64;
                if (v4 == 0) goto L_b35;
                v5 = (void *)a2->f0x0_64;
                v6 = *(uint8_t *)v5;
                a2->f0x0_64 = (uint64_t)v5 + 1;
                a2->f0x8_64 = v4 - 1;
                if (v6 != 0) goto L_b35;
            }
        }
        v7 = a2->f0x8_64;
        if (v7 >= 3) {
            v8 = (void *)a2->f0x0_64;
            v9 = v7 - 3;
            v10 = *(uint8_t *)(v8 + 2);
            v11 = ((uint64_t)*(uint8_t *)v8 << 8) | *(uint8_t *)(v8 + 1);
            a2->f0x0_64 = (uint64_t)v8 + 3;
            a2->f0x8_64 = v9;
            if (v9 == ((v11 << 8) | v10) && v7 != 3) {
                v12 = 0;
                for (;;) {
                    if (v9 >= 3) {
                        v13 = (void *)a2->f0x0_64;
                        v14 = v9 - 3;
                        v15 = v13 + 3;
                        v16 = ((((uint32_t)*(uint8_t *)v13 << 8) | *(uint8_t *)(v13 + 1)) << 8) | *(uint8_t *)(v13 + 2);
                        a2->f0x0_64 = (uint64_t)v15;
                        a2->f0x8_64 = v14;
                        if (v14 >= v16) {
                            shadow_3 = (uint64_t)v15;
                            v17 = v15 + v16;
                            a2->f0x0_64 = (uint64_t)v17;
                            a2->f0x8_64 = v14 - v16;
                            v18 = (struct s_1411cd580_35 *)a1->f0x9a0_64;
                            v19 = (struct s_1411e8120_0 *)sub_1411e7f70(v18->f0x0_64, v18->f0x428_64);
                            shadow_0 = (uint64_t)v19;
                            if (v19 == NULL) {
                                sub_1411f1920();
                                sub_1411f1a40("ssl\\statem\\statem_clnt.c", 1802, "tls_process_server_certificate");
                                sub_1411a0480(a1, 50, 0xc0100, 0);
                                sub_1411f1920();
                                sub_1411f1a40("ssl\\statem\\statem_clnt.c", 1803, "tls_process_server_certificate");
                                sub_1411f1b40(20, 0xc0100, 0) /* likely */;
                                goto L_b38;
                            }
                            if (sub_1411e7ff0(&shadow_0, &shadow_3, v16) == 0) {
                                sub_1411f1920();
                                sub_1411f1a40("ssl\\statem\\statem_clnt.c", 1808, "tls_process_server_certificate");
                                v20 = 42;
                                v21 = 0x8000d;
                                sub_1411a0480(a1, v20, v21, 0);
                                goto L_b38;
                            }
                            if (shadow_3 != (uint64_t)v17) {
                                sub_1411f1920();
                                v22 = 1813;
                                break;
                            }
                            v23 = (struct s_1411cd580_33 *)a1->f0x8_64;
                            if ((*(uint8_t *)(v23->f0xc0_64 + 96) & 8) == 0) {
                                v24 = v23->f0x0_32;
                                if (v24 >= 772 && v24 != 65536) {
                                    shadow_2 = 0;
                                    if ((uint32_t)sub_1411b5bd0(a2, local_48) == 0) {
                                        sub_1411f1920();
                                        sub_1411f1a40("ssl\\statem\\statem_clnt.c", 1822, "tls_process_server_certificate");
                                        v25 = 271;
                                        v26 = 50;
                                        sub_1411a0480(a1, v26, v25, 0);
                                        goto L_b38;
                                    }
                                    if ((uint32_t)tls_collect_extensions(a1, local_48, 4096, &shadow_2, 0, v12 == 0) != 0) {
                                        if ((uint32_t)sub_1411c5620(a1, 4096, shadow_2, shadow_0, v12, a2->f0x8_64 == 0) != 0) {
                                            sub_1411e1720();
                                            goto L_b24;
                                        }
                                    }
                                    sub_1411e1720();
                                    goto L_b38;
                                }
                            }
                        L_b24:
                            if ((uint32_t)sub_1411ec620(*(uint64_u *)(a1->f0x910_64 + 704), shadow_0) != 0) goto continue_1411cd829;
                            sub_1411f1920();
                            v27 = 1839;
                            sub_1411f1a40("ssl\\statem\\statem_clnt.c", v27, "tls_process_server_certificate");
                            v28 = 80;
                            v29 = 0xc0100;
                            sub_1411a0480(a1, v28, v29, 0);
                            goto L_b38;
                        }
                    }
                    sub_1411f1920();
                    v22 = 1795;
                    break;
                continue_1411cd829:
                    v9 = a2->f0x8_64;
                    shadow_0 = 0;
                    if (v9 == 0) {
                        return v9 + 2;
                    }
                    v12 = v12 + 1;
                }
                sub_1411f1a40("ssl\\statem\\statem_clnt.c", v22, "tls_process_server_certificate");
                v30 = 135;
                v31 = 50;
                sub_1411a0480(a1, v31, v30, 0);
                goto L_b38;
            }
        }
    L_b35:
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\statem_clnt.c", 1789, "tls_process_server_certificate");
        v32 = 159;
        v33 = 50;
        sub_1411a0480(a1, v33, v32, 0);
    } else {
        sub_1411f1920();
        v34 = 1780;
        sub_1411f1a40("ssl\\statem\\statem_clnt.c", v34, "tls_process_server_certificate");
        v35 = 80;
        v36 = 0xc0100;
        sub_1411a0480(a1, v35, v36, 0);
    }
L_b38:
    sub_1411e7f20(shadow_0);
    sub_1411ec580(*(uint64_u *)(a1->f0x910_64 + 704), sub_1411e7f20);
    *(uint64_u *)(a1->f0x910_64 + 704) = 0;
    return 0;
}
