/* sub_1412304f0 @ 0x1412304f0
 * source (likely, from 1 reporter call): crypto\asn1\d2i_pr.c:195
 * contains code of (likely; no name: none is this function's alone): d2i_AutoPrivateKey_legacy (crypto\asn1\d2i_pr.c:195, in 2 functions)
 * 384 bytes, 18 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412304ff __chkstk
 *   0x141230528 sub_141230810
 *   0x141230552 sub_1411f0fa0
 *   0x141230565 sub_1411ec540
 *   0x14123057a sub_1411ec540
 *   0x141230591 sub_1411ec540
 *   0x1412305a9 sub_1412831f0
 *   0x1412305bb sub_1411ec580
 *   0x1412305c5 sub_1411f1920
 *   0x1412305dd sub_1411f1a40
 *   0x1412305ed sub_1411f1b40
 *   0x1412305ff sub_1412834e0
 *   0x14123060a sub_141283090
 *   0x141230638 sub_1411ec580
 *   0x141230652 ossl_d2i_PrivateKey_legacy
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f86090 "crypto\\asn1\\d2i_pr.c"
 *   0x141f860a8 "d2i_AutoPrivateKey_legacy"
 * interface:
 *   signature: i64@rax sub_1412304f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x1412304f0 sub_1412304f0 (384 bytes)
// likely: the result (heuristic)
uint64_t sub_1412304f0(void *a1, void *a2, uint32_t a3)
{
    int64_t v1;
    uint64_t v2, v4, v5;
    struct s_1411ec580_0 *v3;
    uint32_t v6;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    v1 = a3;
    v2 = sub_141230810(0, a1, a2, a3, 0, 0);
    if (v2 != 0) {
        return v2;
    }
    shadow_3 = *(uint64_u *)a2;
    v3 = (struct s_1411ec580_0 *)sub_1411f0fa0(0, &shadow_3, v1);
    shadow_3 = *(uint64_u *)a2;
    v4 = sub_1411ec540(v3);
    if ((uint32_t)v4 != 6) {
        if ((uint32_t)sub_1411ec540(v3) != 4) {
            if ((uint32_t)sub_1411ec540(v3) == 3) {
                v5 = sub_1412831f0(0, &shadow_3, v1);
                sub_1411ec580(v3, sub_1411f0eb0);
                if (v5 != 0) {
                    v2 = sub_1412834e0(v5, 0, 0) /* likely */;
                    sub_141283090(v5);
                    if (v2 != 0) {
                        *(uint64_u *)a2 = shadow_3;
                        if (a1 != NULL) {
                            *(uint64_u *)a1 = v2;
                        }
                        return v2;
                    }
                } else {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\asn1\\d2i_pr.c", 195, "d2i_AutoPrivateKey_legacy");
                    sub_1411f1b40((uint32_t)(v5 + 13), 167, 0) /* likely */;
                }
                return 0;
            }
            v6 = 6;
        } else {
            v6 = 408;
        }
    } else {
        v6 = v4 + 110;
    }
    sub_1411ec580(v3, sub_1411f0eb0);
    v2 = ossl_d2i_PrivateKey_legacy(v6, a1, a2, v1, 0, 0);
    return v2;
}
