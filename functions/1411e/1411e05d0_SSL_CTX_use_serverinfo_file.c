/* SSL_CTX_use_serverinfo_file @ 0x1411e05d0
 * name: SSL_CTX_use_serverinfo_file (string, likely)
 * source (likely, from 16 reporter calls): ssl\ssl_rsa.c:771-879
 * name from strings (likely, unique): "SSL_CTX_use_serverinfo_file" in ssl\ssl_rsa.c:771-847
 * 1066 bytes, 39 blocks, 251 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e05ed __chkstk
 *   0x1411e0626 sub_14120df20
 *   0x1411e062e BIO_new_ex
 *   0x1411e063b sub_1411f1920
 *   0x1411e0653 sub_1411f1a40
 *   0x1411e0671 sub_1411e2570
 *   0x1411e067a sub_1411f1920
 *   0x1411e0692 sub_1411f1a40
 *   0x1411e06bc sub_141206ef0
 *   0x1411e070c strncmp (import)
 *   0x1411e0730 strncmp (import)
 *   0x1411e075e sub_1411f1920
 *   0x1411e0776 sub_1411f1a40
 *   0x1411e07cb sub_1411e1760
 *   0x1411e07fb memcpy (import)
 *   0x1411e081b sub_1411e1720
 *   0x1411e0835 sub_1411e1720
 *   0x1411e084f sub_1411e1720
 *   0x1411e0873 sub_141206ef0
 *   0x1411e0896 SSL_CTX_use_serverinfo_ex
 *   0x1411e08a2 sub_1411f1920
 *   0x1411e08ba sub_1411f1a40
 *   0x1411e08c9 sub_1411f1920
 *   0x1411e08e1 sub_1411f1a40
 *   0x1411e08f0 sub_1411f1920
 *   0x1411e0908 sub_1411f1a40
 *   0x1411e0914 sub_1411f1920
 *   0x1411e0923 sub_1411f1920
 *   0x1411e092f sub_1411f1920
 *   0x1411e0947 sub_1411f1a40
 *   0x1411e0953 sub_1411f1920
 *   0x1411e096b sub_1411f1a40
 *   0x1411e097c sub_1411f1b40
 *   0x1411e0992 sub_1411e1720
 *   0x1411e09a8 sub_1411e1720
 *   0x1411e09be sub_1411e1720
 *   0x1411e09d3 sub_1411e1720
 *   0x1411e09db sub_1411e2750
 * structure: 19 ifs, 0 switches, 2 loops, 9 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64728 "SERVERINFO FOR "
 *   0x141f64738 "SERVERINFOV2 FOR "
 *   0x141f64768 "ssl\\ssl_rsa.c"
 *   0x141f64858 "SSL_CTX_use_serverinfo_file"
 * interface:
 *   signature: i32@rax SSL_CTX_use_serverinfo_file(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411e2ea0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e2570_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e0430_0; /* likely: accessed elsewhere (types.h) */

// 0x1411e05d0 SSL_CTX_use_serverinfo_file (1066 bytes)
// likely: the result (heuristic)
int32_t SSL_CTX_use_serverinfo_file(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v3, v4, v6, v14, v15, v18;
    struct s_1411e2570_0 *v2;
    void *v5, *v7, *v9, *v12, *v17;
    uint32_t v8, v10, v19;
    int32_t v11, v13, v16;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = a1;
    __chkstk();
    shadow_3 = 0;
    shadow_2 = 0;
    local_48 = 0;
    local_40 = 0;
    if (a1 == 0 || a2 == 0) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\ssl_rsa.c", 771, "SSL_CTX_use_serverinfo_file");
        v1 = 0xc0102;
        v2 = NULL;
    } else {
        v2 = (struct s_1411e2570_0 *)BIO_new_ex(sub_14120df20());
        if (v2 != NULL) {
            if ((int32_t)sub_1411e2570(v2, 108, 3, a2) /* likely */ > 0) {
                if ((uint32_t)sub_141206ef0(v2, &local_48, &local_40, &shadow_3, &shadow_2) != 0) {
                    v3 = 0;
                    v4 = 0;
                    v5 = NULL;
                    v6 = 0;
                    for (;;) {
                        v7 = (void *)local_48;
                        v8 = 0;
                        v9 = v7;
                        while (*(uint8_t *)v9 != 0) {
                            if (v8 > 0x7fffffff) break;
                            v9 = v9 + 1;
                            v8 = v8 + 1;
                        }
                        v10 = v8 & 0x7fffffff;
                        if (v10 >= 15) {
                            if ((uint32_t)strncmp(v7, "SERVERINFO FOR ", 15) /* likely */ == 0) {
                                v11 = shadow_2;
                                if (v11 >= 4) {
                                    v12 = (void *)shadow_3;
                                    if (((uint32_t)*(uint8_t *)(v12 + 2) << 8) + *(uint8_t *)(v12 + 3) == (uint32_t)(v11 - 4)) {
                                        v13 = v11;
                                        v3 = 4;
                                        goto L_b23;
                                    }
                                }
                                sub_1411f1920();
                                v14 = 826;
                                break;
                            }
                            if (v10 < 17) {
                                sub_1411f1920();
                                v15 = 809;
                                goto L_b31;
                            }
                            if ((uint32_t)strncmp(local_48, "SERVERINFOV2 FOR ", 17) /* likely */ != 0) {
                                sub_1411f1920();
                                sub_1411f1a40("ssl\\ssl_rsa.c", 813, "SSL_CTX_use_serverinfo_file");
                                v1 = 391;
                                goto L_b37;
                            }
                            v16 = shadow_2;
                            if (v16 >= 8) {
                                v17 = (void *)shadow_3;
                                if (((uint32_t)*(uint8_t *)(v17 + 6) << 8) + *(uint8_t *)(v17 + 7) == (uint32_t)(v16 - 8)) {
                                    v13 = v16;
                                    goto L_b23;
                                }
                            }
                            sub_1411f1920();
                            v14 = 839;
                            break;
                        L_b23:
                            v5 = (void *)sub_1411e1760(v5, v13 + v3 + v4, "ssl\\ssl_rsa.c", 845) /* likely */;
                            if (v5 == NULL) {
                                sub_1411f1920();
                                sub_1411f1a40("ssl\\ssl_rsa.c", 847, "SSL_CTX_use_serverinfo_file");
                                v1 = 0xc0100;
                                goto L_b37;
                            }
                            if (v3 == 0) goto continue_1411e07ec;
                            *(uint32_u *)(v5 + v4) = 0xd0010000;
                            goto continue_1411e07ec;
                        }
                        sub_1411f1920();
                        v15 = 802;
                    L_b31:
                        sub_1411f1a40("ssl\\ssl_rsa.c", v15, "SSL_CTX_use_serverinfo_file");
                        v1 = 392;
                        goto L_b37;
                    continue_1411e07ec:
                        memcpy(v5 + v3 + v4, shadow_3, (int64_t)(int32_t)shadow_2) /* likely */;
                        v4 = v4 + ((int32_t)shadow_2 + v3);
                        sub_1411e1720();
                        local_48 = 0;
                        sub_1411e1720();
                        local_40 = 0;
                        sub_1411e1720();
                        shadow_3 = 0;
                        v18 = sub_141206ef0(v2, &local_48, &local_40, &shadow_3, &shadow_2);
                        if ((uint32_t)v18 == 0) {
                            if (v6 == -1) goto L_b35;
                            v19 = (uint32_t)SSL_CTX_use_serverinfo_ex(shadow_0, (uint32_t)(v18 + 2), v5, v4);
                            goto L_b38;
                        }
                        v6 = v6 + 1;
                    }
                    sub_1411f1a40("ssl\\ssl_rsa.c", v14, "SSL_CTX_use_serverinfo_file");
                    v1 = 390;
                    goto L_b37;
                }
            L_b35:
                sub_1411f1920();
                sub_1411f1a40("ssl\\ssl_rsa.c", 794, "SSL_CTX_use_serverinfo_file");
                v1 = 389;
            } else {
                sub_1411f1920();
                sub_1411f1a40("ssl\\ssl_rsa.c", 781, "SSL_CTX_use_serverinfo_file");
                v1 = 0x80002;
            }
        } else {
            sub_1411f1920();
            sub_1411f1a40("ssl\\ssl_rsa.c", 777, "SSL_CTX_use_serverinfo_file");
            v1 = 0x80007;
        }
    }
L_b37:
    sub_1411f1b40(20, v1, 0) /* likely */;
    v19 = 0;
L_b38:
    sub_1411e1720();
    sub_1411e1720();
    sub_1411e1720();
    sub_1411e1720();
    sub_1411e2750(v2);
    return v19;
}
