/* sub_1412f1670 @ 0x1412f1670
 * source (likely, from 2 reporter calls): crypto\asn1\p5_pbev2.c:184-235
 * contains code of (likely; no name: none is this function's alone): PKCS5_pbkdf2_set_ex (crypto\asn1\p5_pbev2.c:235)
 * 503 bytes, 20 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f168d __chkstk
 *   0x1412f16aa sub_14121efa0
 *   0x1412f16bb sub_1411f0e60
 *   0x1412f1702 sub_1411e16d0
 *   0x1412f1725 memcpy (import)
 *   0x1412f1737 sub_141203d00
 *   0x1412f1754 sub_141243820
 *   0x1412f1769 sub_1411f0de0
 *   0x1412f1780 sub_141243820
 *   0x1412f1795 sub_141237ba0
 *   0x1412f17a5 sub_1411f2270
 *   0x1412f17b8 sub_141237bc0
 *   0x1412f17bd sub_141237ba0
 *   0x1412f17cf sub_1411f2270
 *   0x1412f17e5 sub_14121ee10
 *   0x1412f17f9 sub_14121f720
 *   0x1412f1803 sub_1411f1920
 *   0x1412f181b sub_1411f1a40
 *   0x1412f182c sub_1411f1b40
 *   0x1412f183b sub_14121f720
 *   0x1412f1843 sub_141237b40
 * structure: 14 ifs, 0 switches, 0 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fd3790 "crypto\\asn1\\p5_pbev2.c"
 *   0x141fd37a8 "PKCS5_pbkdf2_set_ex"
 * globals:
 *   0x141fd3700 g_141fd3700 arg
 * interface:
 *   signature: i64@rax sub_1412f1670(i32 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412f1670_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1412f1670_34 * */
    uint64_t f0x8_64; /* struct s_141243af0_0 * */
    uint64_t f0x10_64; /* struct s_141243af0_0 * */
    uint64_t f0x18_64; /* struct s_141237bc0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f1670_32) == 32, "");

struct s_1412f1670_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f1670_33) == 16, "");

struct s_1412f1670_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1412f1670_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f1670_34) == 16, "");

struct s_141243af0_0; /* likely: accessed elsewhere (types.h) */

struct s_141237bc0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412f1670 sub_1412f1670 (503 bytes)
// likely: the result (heuristic)
uint64_t sub_1412f1670(int32_t a1, uint64_t a2, int32_t a3, int32_t a4, uint32_t a5, uint64_t a6)
{
    int32_t v1, v6;
    void *v2, *v4;
    struct s_1412f1670_32 *v3;
    struct s_1412f1670_33 *v5;
    uint64_t v7, v9, v10;
    struct s_141243af0_0 *v8;

    v1 = a5;
    v2 = (void *)a6;
    __chkstk();
    v3 = (struct s_1412f1670_32 *)sub_14121efa0(&g_141fd3700);
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v5 = (struct s_1412f1670_33 *)sub_1411f0e60();
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            *(ptr_u *)(v3->f0x0_64 + 8) = v5;
            *(uint32_u *)v3->f0x0_64 = 4;
            if (a3 < 0) {
                v4 = NULL;
            } else {
                v6 = a3 != 0 ? a3 : 8;
                v7 = sub_1411e16d0((int64_t)v6);
                v5->f0x8_64 = v7;
                if (v7 == 0) {
                    v4 = NULL;
                } else {
                    v5->f0x0_32 = v6;
                    if (a2 == 0) {
                        if ((int32_t)sub_141203d00(v2, v7, (int64_t)v6, 0) /* likely */ < 1) {
                            v4 = NULL;
                            goto L_b18;
                        }
                    } else {
                        memcpy(v7, a2, (int64_t)v6) /* likely */;
                    }
                    if ((uint32_t)sub_141243820(v3->f0x8_64, (uint32_t)(a1 > 0 ? a1 : 2048)) == 0) {
                        v4 = NULL;
                    } else {
                        if (v1 >= 1) {
                            v8 = (struct s_141243af0_0 *)sub_1411f0de0();
                            v3->f0x10_64 = (uint64_t)v8;
                            if (v8 == NULL) {
                                v4 = NULL;
                                goto L_b18;
                            }
                            if ((uint32_t)sub_141243820(v8, (uint32_t)v1) == 0) {
                                v4 = NULL;
                                goto L_b18;
                            }
                        }
                        if (a4 >= 1 && a4 != 163) {
                            v9 = sub_141237ba0();
                            v3->f0x18_64 = v9;
                            if (v9 == 0) {
                                v4 = NULL;
                                goto L_b18;
                            }
                            v10 = sub_1411f2270((uint32_t)a4);
                            sub_141237bc0(v3->f0x18_64, v10, 5, 0);
                        }
                        v4 = (void *)sub_141237ba0();
                        if (v4 != NULL) {
                            *(uint64_u *)v4 = sub_1411f2270(69);
                            if (sub_14121ee10(&g_141fd3700, v3, v4 + 8) != 0) {
                                sub_14121f720(v3, &g_141fd3700);
                                return (uint64_t)v4;
                            }
                        }
                    }
                }
            }
        }
    }
L_b18:
    sub_1411f1920();
    sub_1411f1a40("crypto\\asn1\\p5_pbev2.c", 235, "PKCS5_pbkdf2_set_ex");
    sub_1411f1b40(13, 0xc0100, 0) /* likely */;
    sub_14121f720(v3, &g_141fd3700);
    sub_141237b40(v4);
    return 0;
}
