/* sub_141262a00 @ 0x141262a00
 * source (likely, from 3 reporter calls): crypto\property\property_parse.c:388-432
 * contains code of (likely; no name: none is this function's alone): ossl_parse_query (crypto\property\property_parse.c:425)
 * 831 bytes, 44 blocks, 219 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141262a12 __chkstk
 *   0x141262a39 sub_1411ec430
 *   0x141262a57 sub_14122e090
 *   0x141262a6c sub_14122e090
 *   0x141262a95 sub_1411e16d0
 *   0x141262abf sub_14122e090
 *   0x141262adc sub_14122e090
 *   0x141262b06 parse_name
 *   0x141262b2d sub_14122e090
 *   0x141262b4c sub_14122e090
 *   0x141262b7c parse_name
 *   0x141262b9f sub_14122e090
 *   0x141262bbc sub_14122e090
 *   0x141262bda sub_14122e060
 *   0x141262bee sub_14122e090
 *   0x141262c0c sub_14122e090
 *   0x141262c33 sub_141263920
 *   0x141262c5b sub_1411ec620
 *   0x141262c79 sub_14122e090
 *   0x141262c8e sub_14122e090
 *   0x141262ca6 sub_1411f1920
 *   0x141262cbe sub_1411f1a40
 *   0x141262cd5 sub_1411f1b40
 *   0x141262ce2 sub_141263df0
 *   0x141262cfd sub_1411e1720
 *   0x141262d0c sub_1411ec580
 * structure: 26 ifs, 0 switches, 7 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f90e00 "crypto\\property\\property_parse.c"
 *   0x141f90e28 "HERE-->%s"
 *   0x141f90ef8 "!="
 *   0x141f90f00 "ossl_parse_query"
 * interface:
 *   signature: i64@rax sub_141262a00(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_141262a00_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
            uint8_t _pad1_0xc[4];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141262a00_32) == 24, "");

// 0x141262a00 sub_141262a00 (831 bytes)
// likely: the result (heuristic)
void *sub_141262a00(void *a1, void *a2, uint32_t a3)
{
    struct s_1411ec580_0 *v1;
    uint64_t v2, v8, v11;
    struct s_141262a00_32 *v3;
    uint8_t v4;
    uint32_t v5, v10;
    void *v6, *v7, *v9, *v12;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    if (a2 == NULL) {
        return NULL;
    }
    v1 = (struct s_1411ec580_0 *)sub_1411ec430(sub_141263d60);
    if (v1 == NULL) {
        return NULL;
    }
    if ((uint32_t)sub_14122e090((uint32_t)*(int8_t *)a2, 8) != 0) {
        do {
            a2 = a2 + 1;
        } while ((uint32_t)sub_14122e090((uint32_t)*(int8_t *)a2, 8) != 0);
    }
    shadow_1 = (uint64_t)a2;
    if (*(uint8_t *)a2 == 0) {
        v2 = sub_141263df0(a1, v1);
    } else {
        for (;;) {
            v3 = (struct s_141262a00_32 *)sub_1411e16d0(24);
            if (v3 == NULL) {
                v2 = 0;
                break;
            }
            v3->f0x10_64 = 0;
            v4 = *(uint8_t *)a2;
            if (v4 != 45) {
                if (v4 != 63) {
                    v5 = 0;
                } else {
                    v6 = a2 + 1;
                    if ((uint32_t)sub_14122e090((uint32_t)*(int8_t *)v6, 8) != 0) {
                        do {
                            v6 = v6 + 1;
                        } while ((uint32_t)sub_14122e090((uint32_t)*(int8_t *)v6, 8) != 0);
                    }
                    shadow_1 = (uint64_t)v6;
                    v5 = 1;
                }
                v3->f0xc_32 = v3->f0xc_32 & 0xfffffffe;
                v3->f0xc_32 = v3->f0xc_32 | v5;
                if ((uint32_t)parse_name(a1, &shadow_1, 1, v3) == 0) {
                    v2 = 0;
                    break;
                }
                v7 = (void *)shadow_1;
                if (*(uint8_t *)v7 != 61) {
                    v8 = sub_14122e060(v7) /* likely */;
                    if ((uint32_t)v8 != 0) {
                        v3->f0x4_64 = 0;
                        v3->f0x10_32 = 1;
                        goto L_b32;
                    }
                    v9 = v7 + 2;
                    if ((uint32_t)sub_14122e090((uint32_t)*(int8_t *)v9, (uint32_t)(v8 + 8)) != 0) {
                        do {
                            v9 = v9 + 1;
                        } while ((uint32_t)sub_14122e090((uint32_t)*(int8_t *)v9, 8) != 0);
                    }
                    v10 = 1;
                } else {
                    v9 = v7 + 1;
                    if ((uint32_t)sub_14122e090((uint32_t)*(int8_t *)v9, 8) != 0) {
                        do {
                            v9 = v9 + 1;
                        } while ((uint32_t)sub_14122e090((uint32_t)*(int8_t *)v9, 8) != 0);
                    }
                    v10 = 0;
                }
                shadow_1 = (uint64_t)v9;
                v3->f0x8_32 = v10;
                v11 = sub_141263920(a1, &shadow_1, v3, a3);
                v7 = (void *)shadow_1;
                if ((uint32_t)v11 == 0) {
                    v3->f0x4_32 = 2;
                }
            } else {
                v12 = a2 + 1;
                if ((uint32_t)sub_14122e090((uint32_t)*(int8_t *)v12, 8) != 0) {
                    do {
                        v12 = v12 + 1;
                    } while ((uint32_t)sub_14122e090((uint32_t)*(int8_t *)v12, 8) != 0);
                }
                v3->f0xc_32 = v3->f0xc_32 & 0xfffffffe;
                shadow_1 = (uint64_t)v12;
                v3->f0x8_32 = 2;
                if ((uint32_t)parse_name(a1, &shadow_1, 1, v3) == 0) {
                    v2 = 0;
                    break;
                }
                v7 = (void *)shadow_1;
            }
        L_b32:
            if ((uint32_t)sub_1411ec620(v1, v3) == 0) {
                v2 = 0;
                break;
            }
            if (*(uint8_t *)v7 != 44) {
                if (*(uint8_t *)v7 == 0) {
                    v2 = sub_141263df0(a1, v1);
                } else {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\property\\property_parse.c", 425, "ossl_parse_query");
                    sub_1411f1b40(55, 110, "HERE-->%s", v7) /* likely */;
                    v2 = 0;
                }
                break;
            }
            a2 = v7 + 1;
            if ((uint32_t)sub_14122e090((uint32_t)*(int8_t *)a2, 8) != 0) {
                do {
                    a2 = a2 + 1;
                } while ((uint32_t)sub_14122e090((uint32_t)*(int8_t *)a2, 8) != 0);
            }
            shadow_1 = (uint64_t)a2;
        }
    }
    sub_1411e1720();
    sub_1411ec580(v1, sub_141263d80);
    return (void *)v2;
}
