/* BIO_parse_hostserv @ 0x14122a490
 * name: BIO_parse_hostserv (string, likely)
 * source (likely, from 5 reporter calls): crypto\bio\bio_addr.c:539-563
 * name from strings (likely, unique): "BIO_parse_hostserv" in crypto\bio\bio_addr.c:557-563
 * 703 bytes, 47 blocks, 191 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122a4b2 __chkstk
 *   0x14122a4d7 strchr (import)
 *   0x14122a53f sub_1411edc60
 *   0x14122a58f strrchr (import)
 *   0x14122a59f strchr (import)
 *   0x14122a5ac sub_1411f1920
 *   0x14122a5c4 sub_1411f1a40
 *   0x14122a5d4 sub_1411f1b40
 *   0x14122a66f strchr (import)
 *   0x14122a67d sub_1411f1920
 *   0x14122a695 sub_1411f1a40
 *   0x14122a6a5 sub_1411f1b40
 *   0x14122a6e5 sub_1411edc60
 *   0x14122a6f3 sub_1411f1920
 *   0x14122a70b sub_1411f1a40
 *   0x14122a71c sub_1411f1b40
 * structure: 27 ifs, 0 switches, 4 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f855a8 "crypto\\bio\\bio_addr.c"
 *   0x141f855d0 "BIO_parse_hostserv"
 * interface:
 *   signature: i32@rax BIO_parse_hostserv(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x14122a490 BIO_parse_hostserv (703 bytes)
// likely: the result (heuristic)
int32_t BIO_parse_hostserv(void *a1, void *a2, void *a3, uint32_t a4)
{
    void *v1, *v2, *v5, *v9, *v10, *v11, *v12, *v14;
    uint8_t v3, v13;
    uint32_t v4, v8;
    uint64_t v6, v7, v15, v16;

    __chkstk();
    if (*(uint8_t *)a1 != 91) {
        v1 = (void *)strrchr(a1, 58) /* likely */;
        v2 = (void *)strchr(a1, 58) /* likely */;
        if (v2 != v1) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\bio\\bio_addr.c", 557, "BIO_parse_hostserv");
            sub_1411f1b40(32, 129, 0) /* likely */;
            return 0;
        }
        if (v2 == NULL) {
            v3 = *(uint8_t *)a1;
            if (a4 == 0) {
                if (v3 == 0) {
                    v4 = 0;
                } else {
                    v4 = 0;
                    v5 = a1;
                    do {
                        if (v4 > 0x7fffffff) break;
                        v5 = v5 + 1;
                        v4 = v4 + 1;
                    } while (*(uint8_t *)v5 != 0);
                }
                v6 = v4 & 0x7fffffff;
                v7 = 0;
                goto L_b4;
            }
            if (v3 == 0) {
                v8 = 0;
                v9 = a1;
                a1 = NULL;
                v6 = 0;
            } else {
                v8 = 0;
                v10 = a1;
                for (;;) {
                    if (v8 > 0x7fffffff) {
                        v9 = a1;
                        a1 = NULL;
                        v6 = 0;
                        break;
                    }
                    v10 = v10 + 1;
                    v8 = v8 + 1;
                    if (*(uint8_t *)v10 == 0) {
                        v9 = a1;
                        a1 = NULL;
                        v6 = 0;
                        break;
                    }
                }
            }
        } else {
            v9 = v2 + 1;
            v6 = (uint64_t)v2 - (uint64_t)a1;
            if (*(uint8_t *)v9 == 0) {
                v8 = 0;
            } else {
                v8 = 0;
                v11 = v9;
                for (;;) {
                    if (v8 > 0x7fffffff) break;
                    v11 = v11 + 1;
                    v8 = v8 + 1;
                    if (*(uint8_t *)v11 == 0) break;
                }
            }
        }
    } else {
        v12 = (void *)strchr(a1, 93) /* likely */;
        if (v12 == NULL) goto L_b35;
        a1 = a1 + 1;
        v13 = *(uint8_t *)(v12 + 1);
        v6 = (uint64_t)v12 - (uint64_t)a1;
        if (v13 == 0) {
            v2 = NULL;
            v7 = 0;
            goto L_b4;
        }
        if (v13 != 58) goto L_b35;
        v9 = v12 + 2;
        if (*(uint8_t *)v9 == 0) {
            v8 = 0;
        } else {
            v8 = 0;
            v14 = v9;
            for (;;) {
                if (v8 > 0x7fffffff) break;
                v14 = v14 + 1;
                v8 = v8 + 1;
                if (*(uint8_t *)v14 == 0) break;
            }
        }
    }
    v7 = v8 & 0x7fffffff;
    if (v9 != NULL) {
        if (strchr(v9, 58) /* likely */ == 0) {
            v2 = v9;
            goto L_b4;
        }
    L_b35:
        sub_1411f1920();
        sub_1411f1a40("crypto\\bio\\bio_addr.c", 560, "BIO_parse_hostserv");
        sub_1411f1b40(32, 130, 0) /* likely */;
        return 0;
    }
    v2 = v9;
L_b4:
    if (a1 != NULL && a2 != NULL) {
        if (v6 == 0 || (v6 == 1 && *(uint8_t *)a1 == 42)) {
            *(uint64_u *)a2 = 0;
        } else {
            v15 = sub_1411edc60(a1, v6, "crypto\\bio\\bio_addr.c", 539) /* likely */;
            *(uint64_u *)a2 = v15;
            if (v15 == 0) goto L_b43;
        }
    }
    if (v2 == NULL || a3 == NULL) {
        return 1;
    }
    if (v7 == 0 || (v7 == 1 && *(uint8_t *)v2 == 42)) {
        *(uint64_u *)a3 = 0;
        return 1;
    }
    v16 = sub_1411edc60(v2, v7, "crypto\\bio\\bio_addr.c", 549) /* likely */;
    *(uint64_u *)a3 = v16;
    if (v16 != 0) {
        return 1;
    }
L_b43:
    sub_1411f1920();
    sub_1411f1a40("crypto\\bio\\bio_addr.c", 563, "BIO_parse_hostserv");
    sub_1411f1b40(32, 0xc0100, 0) /* likely */;
    return 0;
}
