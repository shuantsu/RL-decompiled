/* sub_1411fd6f0 @ 0x1411fd6f0
 * source (likely, from 6 reporter calls): crypto\x509\by_dir.c:153-211
 * contains code of (likely; no name: none is this function's alone): add_cert_dir (crypto\x509\by_dir.c:175)
 * 640 bytes, 32 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411fd6fb __chkstk
 *   0x1411fd75c sub_1411ec540
 *   0x1411fd76b sub_1411ec790
 *   0x1411fd7a2 strncmp (import)
 *   0x1411fd7b2 sub_1411ec540
 *   0x1411fd7bf sub_1411ec540
 *   0x1411fd7d3 sub_1411ec470
 *   0x1411fd7f7 sub_1411e16d0
 *   0x1411fd813 sub_1411ec430
 *   0x1411fd82f sub_1411edc60
 *   0x1411fd852 sub_1411ec620
 *   0x1411fd873 sub_1411f1920
 *   0x1411fd88b sub_1411f1a40
 *   0x1411fd89c sub_1411f1b40
 *   0x1411fd8c4 sub_1411fd970
 *   0x1411fd8c9 sub_1411f1920
 *   0x1411fd8ec sub_1411e1720
 *   0x1411fd8fc sub_1411ec580
 *   0x1411fd911 sub_1411e1720
 *   0x1411fd918 sub_1411f1920
 *   0x1411fd938 sub_1411f1920
 *   0x1411fd950 sub_1411f1a40
 *   0x1411fd95f sub_1411f1b40
 * structure: 18 ifs, 0 switches, 3 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f815f0 "crypto\\x509\\by_dir.c"
 *   0x141f81610 "add_cert_dir"
 * interface:
 *   signature: i32@rax sub_1411fd6f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411fd6f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411ec620_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fd6f0_0) == 16, "");

struct s_1411ec620_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fd6f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_1411ec580_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fd6f0_32) == 24, "");

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x1411fd6f0 sub_1411fd6f0 (640 bytes)
// likely: the result (heuristic)
int32_t sub_1411fd6f0(struct s_1411fd6f0_0 *a1, void *a2, uint32_t a3)
{
    uint8_t v1, v2;
    void *v3, *v4, *v7, *v9, *v13, *v16;
    uint64_t v5, v11, v12, v15;
    uint32_t v6, v8, v17;
    int32_t v10;
    struct s_1411fd6f0_32 *v14;

    __chkstk();
    if (a2 != NULL) {
        v1 = *(uint8_t *)a2;
        if (v1 != 0) {
            v2 = v1;
            v3 = a2;
            for (;;) {
                if (v2 == 59 || v2 == 0) {
                    v4 = v3 + 1;
                    v5 = (uint64_t)v3 - (uint64_t)a2;
                    if (v3 == a2) {
                        a2 = v4;
                    } else {
                        if ((int32_t)sub_1411ec540(a1->f0x8_64) < 1) {
                            v6 = 0;
                        } else {
                            v6 = 0;
                            for (;;) {
                                v7 = *(ptr_u *)sub_1411ec790(a1->f0x8_64, v6);
                                v8 = 0;
                                v9 = v7;
                                while (*(uint8_t *)v9 != 0) {
                                    if (v8 > 0x7fffffff) break;
                                    v9 = v9 + 1;
                                    v8 = v8 + 1;
                                }
                                if ((v8 & 0x7fffffff) == v5) {
                                    if ((uint32_t)strncmp(v7, a2, v5) /* likely */ == 0) break;
                                }
                                v10 = v6 + 1;
                                if (v10 >= (int32_t)sub_1411ec540(a1->f0x8_64)) {
                                    v6 = v10;
                                    break;
                                }
                                v6 = v10;
                            }
                        }
                        if ((int32_t)v6 < (int32_t)sub_1411ec540(a1->f0x8_64)) {
                            a2 = v4;
                        } else {
                            if (a1->f0x8_64 == 0) {
                                v11 = sub_1411ec470();
                                a1->f0x8_64 = v11;
                                if (v11 == 0) {
                                    sub_1411f1920();
                                    v12 = 200;
                                    v13 = (void *)"add_cert_dir";
                                    goto L_b24;
                                }
                            }
                            v14 = (struct s_1411fd6f0_32 *)sub_1411e16d0(24);
                            if (v14 == NULL) {
                                sub_1411f1920();
                                v12 = 206;
                                v13 = (void *)"add_cert_dir";
                                goto L_b24;
                            }
                            v14->f0x8_32 = a3;
                            v14->f0x10_64 = sub_1411ec430(sub_1411fd9c0);
                            v15 = sub_1411edc60(a2, v5, "crypto\\x509\\by_dir.c", 211) /* likely */;
                            v14->f0x0_64 = v15;
                            if (v15 == 0 || v14->f0x10_64 == 0) {
                                sub_1411e1720();
                                sub_1411ec580(v14->f0x10_64, sub_1411fd9e0);
                                sub_1411e1720();
                                return 0;
                            }
                            if ((uint32_t)sub_1411ec620(a1->f0x8_64, v14) == 0) {
                                sub_1411fd970(v14);
                                sub_1411f1920();
                                v12 = 218;
                                v13 = (void *)"add_cert_dir";
                                goto L_b24;
                            }
                            a2 = v4;
                        }
                    }
                }
                v16 = v3 + 1;
                if (*(uint8_t *)v3 == 0) {
                    v17 = 1;
                    break;
                }
                v2 = *(uint8_t *)v16;
                v3 = v16;
            }
            return v17;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\x509\\by_dir.c", 175, "add_cert_dir");
    sub_1411f1b40(11, 113, 0) /* likely */;
    return 0;
L_b24:
    sub_1411f1a40("crypto\\x509\\by_dir.c", v12, v13);
    sub_1411f1b40(11, 0xc0100, 0) /* likely */;
    return 0;
}
