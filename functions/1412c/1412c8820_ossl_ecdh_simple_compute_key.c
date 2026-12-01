/* ossl_ecdh_simple_compute_key @ 0x1412c8820
 * name: ossl_ecdh_simple_compute_key (string, likely)
 * source (likely, from 11 reporter calls): crypto\ec\ecdh_ossl.c:85-144
 * name from strings (likely, unique): "ossl_ecdh_simple_compute_key" in crypto\ec\ecdh_ossl.c:85-128
 * 939 bytes, 28 blocks, 235 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x1412c883d __chkstk
 *   0x1412c8858 sub_14126f2d0
 *   0x1412c886c sub_14126f3c0
 *   0x1412c8874 sub_14126f0e0
 *   0x1412c8881 sub_1411f1920
 *   0x1412c8897 sub_1411f1a40
 *   0x1412c88a7 sub_1411f1b40
 *   0x1412c88bc sub_1403cd120
 *   0x1412c88c9 sub_1411f1920
 *   0x1412c88df sub_1411f1a40
 *   0x1412c88ed sub_1411f1b40
 *   0x1412c88ff sub_1402790a0
 *   0x1412c890a sub_1402d8d10
 *   0x1412c891e sub_141224ae0
 *   0x1412c8933 sub_14127e4e0
 *   0x1412c8942 EC_POINT_new
 *   0x1412c894f sub_1411f1920
 *   0x1412c8966 sub_1411f1a40
 *   0x1412c8977 sub_1411f1b40
 *   0x1412c8981 sub_1411f1920
 *   0x1412c8999 sub_1411f1a40
 *   0x1412c89aa sub_1411f1b40
 *   0x1412c89cf EC_POINT_mul
 *   0x1412c89d8 sub_1411f1920
 *   0x1412c89f0 sub_1411f1a40
 *   0x1412c8a01 sub_1411f1b40
 *   0x1412c8a1c EC_POINT_get_affine_coordinates
 *   0x1412c8a25 sub_1411f1920
 *   0x1412c8a3d sub_1411f1a40
 *   0x1412c8a4e sub_1411f1b40
 *   0x1412c8a5b sub_141224b90
 *   0x1412c8a72 sub_141214820
 *   0x1412c8a8b sub_1411f1920
 *   0x1412c8aa3 sub_1411f1a40
 *   0x1412c8ab4 sub_1411f1b40
 *   0x1412c8ace sub_1411e16d0
 *   0x1412c8adb sub_1411f1920
 *   0x1412c8af1 sub_1411f1a40
 *   0x1412c8b01 sub_1411f1b40
 *   0x1412c8b16 memset (import)
 *   0x1412c8b22 sub_141213d20
 *   0x1412c8b2f sub_1411f1920
 *   0x1412c8b47 sub_1411f1a40
 *   0x1412c8b58 sub_1411f1b40
 *   0x1412c8b88 sub_141213e70
 *   0x1412c8b90 sub_141225de0
 *   0x1412c8b98 sub_14126efa0
 *   0x1412c8ba0 sub_14126f020
 *   0x1412c8bb5 sub_1411e1720
 * structure: 12 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[likely-withdrawn] at 0x1412c8820: likely: the text leaves out a computation its likely facts hide: and at 0x1412c8a7b from ashr at 0x1412c8a7a (a likely result or argument list); taken back: the likely argument lists of the calls at 0x1412c8a8b
 * strings:
 *   0x141fc48a0 "crypto\\ec\\ecdh_ossl.c"
 *   0x141fc48b8 "ossl_ecdh_simple_compute_key"
 * interface:
 *   signature: i32@rax ossl_ecdh_simple_compute_key(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412264b0_3; /* likely: accessed elsewhere (types.h) */

struct s_1412c8820_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c8820_3) == 96, "");

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213d20_0; /* likely: accessed elsewhere (types.h) */

struct s_141224ae0_0; /* likely: accessed elsewhere (types.h) */

struct s_141226110_1; /* likely: accessed elsewhere (types.h) */

// 0x1412c8820 ossl_ecdh_simple_compute_key (939 bytes)
// likely: the result (heuristic)
int32_t ossl_ecdh_simple_compute_key(void *a1, void *a2, struct s_1412264b0_3 *a3, struct s_1412c8820_3 *a4)
{
    struct s_14126efa0_0 *v1;
    struct s_141213d20_0 *v2, *v5;
    struct s_141226110_1 *v3;
    uint32_t v4, v9, v11;
    struct s_141224ae0_0 *v6;
    uint64_t v7, v12, v13;
    uint128_t v8;
    int32_t v10;

    __chkstk();
    v1 = (struct s_14126efa0_0 *)sub_14126f2d0(a4->f0x58_64);
    if (v1 == NULL) {
        v2 = NULL;
        v3 = NULL;
        v4 = 0;
    } else {
        sub_14126f3c0(v1);
        v2 = (struct s_141213d20_0 *)sub_14126f0e0(v1);
        if (v2 != NULL) {
            v5 = (struct s_141213d20_0 *)sub_1403cd120(a4);
            if (v5 != NULL) {
                v6 = (struct s_141224ae0_0 *)sub_1402790a0(a4);
                if ((sub_1402d8d10(a4) >> 12) & 1) {
                    if ((uint32_t)sub_141224ae0(v6, v2, 0) /* likely */ != 0) {
                        if ((uint32_t)sub_14127e4e0(v2, v2, v5, v1) != 0) {
                            v5 = v2;
                            goto L_b9;
                        }
                    }
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\ec\\ecdh_ossl.c", 85, "ossl_ecdh_simple_compute_key");
                    sub_1411f1b40(16, 0xc0100, 0) /* likely */;
                    v3 = NULL;
                    v4 = 0;
                    goto L_b23;
                }
            L_b9:
                v3 = (struct s_141226110_1 *)EC_POINT_new(v6);
                if (v3 != NULL) {
                    if ((uint32_t)EC_POINT_mul(v6, v3, 0, a3, v5, v1) != 0) {
                        if ((uint32_t)EC_POINT_get_affine_coordinates(v6, v3, v2, 0, v1) /* likely */ != 0) {
                            v7 = sub_141224b90(v6, /*out xmm0*/ &v8);
                            v9 = (int32_t)((uint32_t)v7 + 7) / 8;
                            v10 = (uint32_t)sub_141214820(v2) + 7;
                            v11 = v10 / 8;
                            if (v11 <= v9) {
                                v12 = sub_1411e16d0((int64_t)(int32_t)v9);
                                if (v12 != 0) {
                                    v13 = (int32_t)v9 - (int64_t)(int32_t)v11;
                                    memset(v12, 0, v13) /* likely */;
                                    if (v11 == (uint32_t)sub_141213d20(v2, v13 + v12)) {
                                        *(uint64_u *)a1 = v12;
                                        *(uint64_u *)a2 = (int32_t)v9;
                                        v4 = 1;
                                    } else {
                                        sub_1411f1920();
                                        sub_1411f1a40("crypto\\ec\\ecdh_ossl.c", 128, "ossl_ecdh_simple_compute_key");
                                        sub_1411f1b40(16, 0x80003, 0) /* likely */;
                                        v4 = 0;
                                    }
                                } else {
                                    sub_1411f1920();
                                    sub_1411f1a40("crypto\\ec\\ecdh_ossl.c", (uint32_t)(v12 + 122), "ossl_ecdh_simple_compute_key");
                                    sub_1411f1b40((uint32_t)(v12 + 16), 0xc0100, 0) /* likely */;
                                    v4 = 0;
                                }
                            } else {
                                sub_1411f1920((uint32_t)(v10 >> 31) & 7, v8);
                                sub_1411f1a40("crypto\\ec\\ecdh_ossl.c", 118, "ossl_ecdh_simple_compute_key");
                                sub_1411f1b40(16, 0xc0103, 0) /* likely */;
                                v4 = 0;
                            }
                        } else {
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\ec\\ecdh_ossl.c", 107, "ossl_ecdh_simple_compute_key");
                            sub_1411f1b40(16, 155, 0) /* likely */;
                            v4 = 0;
                        }
                    } else {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\ec\\ecdh_ossl.c", 97, "ossl_ecdh_simple_compute_key");
                        sub_1411f1b40(16, 155, 0) /* likely */;
                        v4 = 0;
                    }
                } else {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\ec\\ecdh_ossl.c", (uint32_t)((uint64_t)v3 + 92), "ossl_ecdh_simple_compute_key");
                    sub_1411f1b40((uint32_t)((uint64_t)v3 + 16), 0xc0100, 0) /* likely */;
                    v4 = 0;
                }
            L_b23:;
            } else {
                sub_1411f1920();
                sub_1411f1a40("crypto\\ec\\ecdh_ossl.c", (uint32_t)((uint64_t)v5 + 72), "ossl_ecdh_simple_compute_key");
                sub_1411f1b40((uint32_t)((uint64_t)v5 + 16), (uint32_t)((uint64_t)v5 + 125), 0) /* likely */;
                v3 = NULL;
                v4 = 0;
            }
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\ec\\ecdh_ossl.c", (uint32_t)((uint64_t)v2 + 66), "ossl_ecdh_simple_compute_key");
            sub_1411f1b40((uint32_t)((uint64_t)v2 + 16), 0xc0100, 0) /* likely */;
            v3 = NULL;
            v4 = 0;
        }
    }
    sub_141213e70(v2);
    sub_141225de0(v3);
    sub_14126efa0(v1);
    sub_14126f020(v1);
    sub_1411e1720();
    return v4;
}
