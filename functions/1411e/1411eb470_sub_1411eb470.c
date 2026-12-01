/* sub_1411eb470 @ 0x1411eb470
 * source (likely, from 1 reporter call): crypto\x509\v3_utl.c:189
 * contains code of (likely; no name: none is this function's alone): i2s_ASN1_INTEGER (crypto\x509\v3_utl.c:189, in 2 functions)
 * 138 bytes, 6 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411eb477 __chkstk
 *   0x1411eb499 sub_141243840
 *   0x1411eb4a9 sub_1411ea930
 *   0x1411eb4b6 sub_1411f1920
 *   0x1411eb4ce sub_1411f1a40
 *   0x1411eb4df sub_1411f1b40
 *   0x1411eb4e7 sub_141214310
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f659d8 "crypto\\x509\\v3_utl.c"
 *   0x141f65a50 "i2s_ASN1_INTEGER"
 * interface:
 *   signature: i64@rax sub_1411eb470(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141243b90_0; /* likely: accessed elsewhere (types.h) */

struct s_141214250_0; /* likely: accessed elsewhere (types.h) */

// 0x1411eb470 sub_1411eb470 (138 bytes)
// likely: the result (heuristic)
uint64_t sub_1411eb470(uint64_t a1, struct s_141243b90_0 *a2)
{
    struct s_141214250_0 *v1;
    void *v2;

    __chkstk();
    if (a2 == NULL) {
        return (uint64_t)a2;
    }
    v1 = (struct s_141214250_0 *)sub_141243840(a2, 0);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)sub_1411ea930(v1);
        if (v2 != NULL) {
            sub_141214310(v1);
            return (uint64_t)v2;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\x509\\v3_utl.c", 189, "i2s_ASN1_INTEGER");
    sub_1411f1b40(34, 0xc0100, 0) /* likely */;
    sub_141214310(v1);
    return (uint64_t)v2;
}
