/* ossl_parse_property @ 0x141262740
 * name: ossl_parse_property (string, likely)
 * source (likely, from 5 reporter calls): crypto\property\property_parse.c:331-369
 * name from strings (likely, unique): "ossl_parse_property" in crypto\property\property_parse.c:340-362
 * 695 bytes, 32 blocks, 173 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126274e __chkstk
 *   0x141262772 sub_1411ec430
 *   0x141262790 sub_14122e090
 *   0x1412627ac sub_14122e090
 *   0x1412627e2 sub_1411e16d0
 *   0x14126280c parse_name
 *   0x14126283c sub_14122e090
 *   0x14126285c sub_14122e090
 *   0x14126287b sub_141263920
 *   0x14126289c sub_1411ec620
 *   0x1412628bf sub_14122e090
 *   0x1412628dc sub_14122e090
 *   0x1412628ef sub_1411f1920
 *   0x141262907 sub_1411f1a40
 *   0x14126291e sub_1411f1b40
 *   0x141262928 sub_1411f1920
 *   0x141262940 sub_1411f1a40
 *   0x141262957 sub_1411f1b40
 *   0x141262963 sub_1411f1920
 *   0x14126297b sub_1411f1a40
 *   0x141262992 sub_1411f1b40
 *   0x14126299f sub_141263df0
 *   0x1412629ba sub_1411e1720
 *   0x1412629c9 sub_1411ec580
 * structure: 17 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f90e00 "crypto\\property\\property_parse.c"
 *   0x141f90e28 "HERE-->%s"
 *   0x141f90ec8 "ossl_parse_property"
 *   0x141f90ee0 "Unknown name HERE-->%s"
 * interface:
 *   signature: i64@rax ossl_parse_property(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_141262740_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141262740_32) == 24, "");

// 0x141262740 ossl_parse_property (695 bytes)
// likely: the result (heuristic)
uint64_t ossl_parse_property(void *a1, void *a2)
{
    struct s_1411ec580_0 *v1;
    uint64_t v2;
    struct s_141262740_32 *v3;
    void *v4, *v5;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_1411ec580_0 *)sub_1411ec430(sub_141263d60);
    if (v1 == NULL) {
        return 0;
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
            v3 = (struct s_141262740_32 *)sub_1411e16d0(24);
            if (v3 == NULL) {
                v2 = 0;
                break;
            }
            v3->f0x10_64 = 0;
            v3->f0xc_32 = v3->f0xc_32 & 0xfffffffe;
            if ((uint32_t)parse_name(a1, &shadow_1, 1, v3) == 0) {
                v2 = 0;
                break;
            }
            v3->f0x8_32 = 0;
            if (v3->f0x0_32 == 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\property\\property_parse.c", 340, "ossl_parse_property");
                sub_1411f1b40(55, 108, "Unknown name HERE-->%s", a2) /* likely */;
                v2 = 0;
                break;
            }
            v4 = (void *)shadow_1;
            if (*(uint8_t *)v4 != 61) {
                v3->f0x4_32 = 0;
                v3->f0x10_32 = 1;
            } else {
                v5 = v4 + 1;
                if ((uint32_t)sub_14122e090((uint32_t)*(int8_t *)v5, 8) != 0) {
                    do {
                        v5 = v5 + 1;
                    } while ((uint32_t)sub_14122e090((uint32_t)*(int8_t *)v5, 8) != 0);
                }
                shadow_1 = (uint64_t)v5;
                if ((uint32_t)sub_141263920(a1, &shadow_1, v3, 1) == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\property\\property_parse.c", 346, "ossl_parse_property");
                    sub_1411f1b40(55, 107, "HERE-->%s", a2) /* likely */;
                    v2 = 0;
                    break;
                }
                v4 = (void *)shadow_1;
            }
            if ((uint32_t)sub_1411ec620(v1, v3) == 0) {
                v2 = 0;
                break;
            }
            if (*(uint8_t *)v4 != 44) {
                if (*(uint8_t *)v4 == 0) {
                    v2 = sub_141263df0(a1, v1);
                } else {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\property\\property_parse.c", 362, "ossl_parse_property");
                    sub_1411f1b40(55, 110, "HERE-->%s", v4) /* likely */;
                    v2 = 0;
                }
                break;
            }
            a2 = v4 + 1;
            if ((uint32_t)sub_14122e090((uint32_t)*(int8_t *)a2, 8) == 0) goto continue_b22;
            do {
                a2 = a2 + 1;
            } while ((uint32_t)sub_14122e090((uint32_t)*(int8_t *)a2, 8) != 0);
        continue_b22:
            shadow_1 = (uint64_t)a2;
        }
    }
    sub_1411e1720();
    sub_1411ec580(v1, sub_141263d80);
    return v2;
}
