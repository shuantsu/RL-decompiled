/* sub_141284080 @ 0x141284080
 * source (likely, from 3 reporter calls): crypto\asn1\a_i2d_fp.c:44-64
 * contains code of (likely; no name: none is this function's alone): ASN1_i2d_bio (crypto\asn1\a_i2d_fp.c)
 * 273 bytes, 12 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141284092 __chkstk
 *   0x1412840ae (indirect)
 *   0x1412840e1 sub_1411e16d0
 *   0x1412840ee sub_1411f1920
 *   0x141284104 sub_1411f1a40
 *   0x141284114 sub_1411f1b40
 *   0x14128412a (indirect)
 *   0x141284136 sub_1411e3460
 *   0x141284154 sub_1411e3460
 *   0x141284172 sub_1411e1720
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9da08 "crypto\\asn1\\a_i2d_fp.c"
 *   0x141f9da20 "ASN1_i2d_bio"
 * interface:
 *   signature: i32@rax sub_141284080(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411e3820_0; /* likely: accessed elsewhere (types.h) */

// 0x141284080 sub_141284080 (273 bytes)
// likely: the result; parameter a3 (heuristic)
int32_t sub_141284080(fn_t a1, struct s_1411e3820_0 *a2, uint64_t a3)
{
    uint64_t v1, v3;
    int64_t v2, v4;
    uint32_t v5, v6, v8, v9;
    int32_t v7;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = a1(a3, 0) /* likely */;
    v2 = (int32_t)v1;
    if ((int32_t)v1 <= 0) {
        return 0;
    }
    v3 = sub_1411e16d0(v2);
    if (v3 != 0) {
        shadow_0 = v3;
        a1(a3, &shadow_0) /* likely */;
        v4 = sub_1411e3460(a2, v3, (uint32_t)v1);
        if ((uint32_t)v4 == (uint32_t)v1) {
            v5 = 1;
            sub_1411e1720();
            return v5;
        }
        v6 = 0;
        for (;;) {
            if ((int32_t)v4 < 1) break;
            v7 = v6 + (uint32_t)v4;
            v8 = (uint32_t)v2 - (uint32_t)v4;
            v4 = sub_1411e3460(a2, v7 + v3, v8);
            if ((uint32_t)v4 == v8) {
                v5 = 1;
                sub_1411e1720();
                return v5;
            }
            v6 = v7;
            v2 = v8;
        }
        v5 = 0;
        sub_1411e1720();
        v9 = v5;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\a_i2d_fp.c", (uint32_t)(v3 + 46), "ASN1_i2d_bio");
        sub_1411f1b40((uint32_t)(v3 + 13), 0xc0100, 0) /* likely */;
        v9 = 0;
    }
    return v9;
}
