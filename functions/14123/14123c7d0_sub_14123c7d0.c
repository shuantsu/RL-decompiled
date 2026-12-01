/* sub_14123c7d0 @ 0x14123c7d0
 * source (likely, from 1 reporter call): crypto\x509\v3_crld.c:284
 * contains code of (likely; no name: none is this function's alone): v2i_crld (crypto\x509\v3_crld.c:284)
 * 637 bytes, 35 blocks, 181 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123c7ef __chkstk
 *   0x14123c807 sub_1411ec540
 *   0x14123c813 sub_1411ec4b0
 *   0x14123c836 sub_1411ec790
 *   0x14123c84d sub_14125a380
 *   0x14123c865 sub_14121efa0
 *   0x14123c87b sub_1411ec540
 *   0x14123c895 sub_1411ec790
 *   0x14123c8a6 set_dist_point_name
 *   0x14123c8dc sub_14123d530
 *   0x14123c8ef strcmp (import)
 *   0x14123c8ff sub_14123d010
 *   0x14123c912 sub_1411ec540
 *   0x14123c92b sub_14121f720
 *   0x14123c938 sub_14125a3f0
 *   0x14123c94c sub_1411ec620
 *   0x14123c961 sub_141297d00
 *   0x14123c96e sub_14123c580
 *   0x14123c981 sub_1411ec620
 *   0x14123c993 sub_14121efa0
 *   0x14123c9a6 sub_1411ec620
 *   0x14123c9b2 sub_14121efa0
 *   0x14123c9e9 sub_1411f1920
 *   0x14123ca01 sub_1411f1a40
 *   0x14123ca12 sub_1411f1b40
 *   0x14123ca1a sub_14123c730
 *   0x14123ca22 sub_14123c550
 *   0x14123ca31 sub_1411ec580
 * structure: 20 ifs, 0 switches, 3 loops, 6 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f885f8 "reasons"
 *   0x141f88600 "CRLissuer"
 *   0x141f88708 "crypto\\x509\\v3_crld.c"
 *   0x141f88778 "v2i_crld"
 * globals:
 *   0x141f882b0 g_141f882b0 arg
 *   0x141f88340 g_141f88340 arg
 * interface:
 *   signature: i64@rax sub_14123c7d0(i8 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_14125a380_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec4b0_16; /* likely: accessed elsewhere (types.h) */

struct s_14123c7d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123c7d0_32) == 24, "");

struct s_14123c7d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123c7d0_33) == 24, "");

struct s_14123c7d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123c7d0_34) == 24, "");

struct s_1411ec620_0; /* likely: accessed elsewhere (types.h) */

struct s_14123c7d0_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411ec620_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123c7d0_35) == 16, "");

// 0x14123c7d0 sub_14123c7d0 (637 bytes)
// likely: the result (heuristic)
uint64_t sub_14123c7d0(uint8_t a1, struct s_14125a380_0 *a2, struct s_1411ec790_0 *a3)
{
    uint64_t v1, v3, v11, v13, v14;
    struct s_1411ec4b0_16 *v2;
    struct s_1411ec620_0 *v4;
    uint32_t v5, v9;
    struct s_14123c7d0_32 *v6;
    struct s_1411ec790_0 *v7;
    struct s_14123c7d0_33 *v8;
    struct s_14123c7d0_34 *v10;
    void *v12, *v17;
    bool v15;
    int32_t v16, v19;
    struct s_14123c7d0_35 *v18;

    __chkstk();
    v1 = sub_1411ec540(a3);
    v2 = (struct s_1411ec4b0_16 *)sub_1411ec4b0(0, (uint32_t)v1);
    if (v2 == NULL) {
        v3 = 0;
        v4 = NULL;
    } else {
        if ((int32_t)v1 < 1) {
            return (uint64_t)v2;
        }
        v5 = 0;
        for (;;) {
            v6 = (struct s_14123c7d0_32 *)sub_1411ec790(a3, v5);
            if (v6->f0x10_64 == 0) {
                v7 = (struct s_1411ec790_0 *)sub_14125a380(a2, v6->f0x8_64) /* likely */;
                if (v7 != NULL) {
                    v8 = (struct s_14123c7d0_33 *)sub_14121efa0(&g_141f88340);
                    if (v8 != NULL) {
                        if ((int32_t)sub_1411ec540(v7) < 1) goto L_b19;
                        v9 = 0;
                        for (;;) {
                            v10 = (struct s_14123c7d0_34 *)sub_1411ec790(v7, v9);
                            v11 = set_dist_point_name(v8, a2, v10);
                            if ((int32_t)v11 > 0) goto continue_b16;
                            if ((v11 >> 31) & 1) break;
                            v12 = (void *)v10->f0x8_64;
                            v13 = 0;
                            for (;;) {
                                if (*(uint8_t *)(v12 + v13) == *(uint8_t *)("reasons" + v13)) goto continue_14123c8d2;
                                if ((uint32_t)strcmp(v12, "CRLissuer") /* likely */ != 0) goto continue_b16;
                                v14 = sub_14123d010(a2, v10->f0x10_64);
                                v8->f0x10_64 = v14;
                                v15 = v14 == 0;
                                break;
                            continue_14123c8d2:
                                if (v13 == 7) {
                                    v15 = (uint32_t)sub_14123d530((void *)v8 + 8, v10->f0x10_64) == 0;
                                    break;
                                }
                                v13 = v13 + 1;
                            }
                            if (v15) break;
                        continue_b16:
                            v16 = v9 + 1;
                            if (v16 >= (int32_t)sub_1411ec540(v7)) goto L_b19;
                            v9 = v16;
                        }
                    }
                    sub_14121f720(v8, &g_141f88340);
                    v8 = NULL;
                L_b19:
                    sub_14125a3f0(a2, v7);
                    if (v8 != NULL) {
                        sub_1411ec620(v2, v8);
                        goto L_b27;
                    }
                }
                v3 = 0;
                v4 = NULL;
                goto L_b33;
            }
            v3 = sub_141297d00(a1, a2, v6);
            if (v3 == 0) {
                v4 = NULL;
                goto L_b33;
            }
            v4 = (struct s_1411ec620_0 *)sub_14123c580();
            if (v4 == NULL) break;
            if ((uint32_t)sub_1411ec620(v4, v3) == 0) break;
            v17 = (void *)sub_14121efa0(&g_141f88340);
            if (v17 == NULL) {
                v3 = 0;
                break;
            }
            sub_1411ec620(v2, v17);
            v18 = (struct s_14123c7d0_35 *)sub_14121efa0(&g_141f882b0);
            *(ptr_u *)v17 = v18;
            if (v18 == NULL) {
                v3 = 0;
                break;
            }
            v18->f0x8_64 = (uint64_t)v4;
            *(uint32_u *)*(uint64_u *)v17 = 0;
        L_b27:
            v19 = v5 + 1;
            if (v19 >= (int32_t)v1) {
                return (uint64_t)v2;
            }
            v5 = v19;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\x509\\v3_crld.c", 284, "v2i_crld");
    sub_1411f1b40(34, 0xc0100, 0) /* likely */;
L_b33:
    sub_14123c730(v3);
    sub_14123c550(v4);
    sub_1411ec580(v2, sub_14123cef0);
    return 0;
}
