/* sub_141230670 @ 0x141230670
 * source (likely, from 1 reporter call): crypto\asn1\d2i_pr.c:195
 * contains code of (likely; no name: none is this function's alone): d2i_AutoPrivateKey_legacy (crypto\asn1\d2i_pr.c:195, in 2 functions)
 * 404 bytes, 18 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141230685 __chkstk
 *   0x1412306b6 sub_141230810
 *   0x1412306e0 sub_1411f0fa0
 *   0x1412306f3 sub_1411ec540
 *   0x141230708 sub_1411ec540
 *   0x14123071f sub_1411ec540
 *   0x141230737 sub_1412831f0
 *   0x141230749 sub_1411ec580
 *   0x141230753 sub_1411f1920
 *   0x14123076b sub_1411f1a40
 *   0x14123077b sub_1411f1b40
 *   0x14123078d sub_1412834e0
 *   0x141230798 sub_141283090
 *   0x1412307c6 sub_1411ec580
 *   0x1412307e0 ossl_d2i_PrivateKey_legacy
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f86090 "crypto\\asn1\\d2i_pr.c"
 *   0x141f860a8 "d2i_AutoPrivateKey_legacy"
 * interface:
 *   signature: i64@rax sub_141230670(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x141230670 sub_141230670 (404 bytes)
// likely: the result (heuristic)
uint64_t sub_141230670(void *a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v3, v5, v6;
    int64_t v2;
    struct s_1411ec580_0 *v4;
    uint32_t v7;
    uint64_t local_28;

    __chkstk();
    v1 = a5;
    v2 = a3;
    v3 = sub_141230810(0, a1, a2, a3, a4, v1);
    if (v3 != 0) {
        return v3;
    }
    local_28 = *(uint64_u *)a2;
    v4 = (struct s_1411ec580_0 *)sub_1411f0fa0(0, &local_28, v2);
    local_28 = *(uint64_u *)a2;
    v5 = sub_1411ec540(v4);
    if ((uint32_t)v5 != 6) {
        if ((uint32_t)sub_1411ec540(v4) != 4) {
            if ((uint32_t)sub_1411ec540(v4) == 3) {
                v6 = sub_1412831f0(0, &local_28, v2);
                sub_1411ec580(v4, sub_1411f0eb0);
                if (v6 != 0) {
                    v3 = sub_1412834e0(v6, a4, v1) /* likely */;
                    sub_141283090(v6);
                    if (v3 != 0) {
                        *(uint64_u *)a2 = local_28;
                        if (a1 != NULL) {
                            *(uint64_u *)a1 = v3;
                        }
                        return v3;
                    }
                } else {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\asn1\\d2i_pr.c", 195, "d2i_AutoPrivateKey_legacy");
                    sub_1411f1b40((uint32_t)(v6 + 13), 167, 0) /* likely */;
                }
                return 0;
            }
            v7 = 6;
        } else {
            v7 = 408;
        }
    } else {
        v7 = v5 + 110;
    }
    sub_1411ec580(v4, sub_1411f0eb0);
    v3 = ossl_d2i_PrivateKey_legacy(v7, a1, a2, v2, a4, v1);
    return v3;
}
