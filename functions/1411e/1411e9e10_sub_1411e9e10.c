/* sub_1411e9e10 @ 0x1411e9e10
 * source (likely, from 2 reporter calls): crypto\x509\v3_utl.c:189-260
 * contains code of (likely; no name: none is this function's alone): i2s_ASN1_INTEGER (crypto\x509\v3_utl.c:189, in 2 functions)
 * 264 bytes, 13 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e9e1c __chkstk
 *   0x1411e9e59 sub_141243840
 *   0x1411e9e69 sub_1411ea930
 *   0x1411e9e76 sub_1411f1920
 *   0x1411e9e8e sub_1411f1a40
 *   0x1411e9e9f sub_1411f1b40
 *   0x1411e9ea7 sub_141214310
 *   0x1411e9ee4 sub_1411ebcf0
 *   0x1411e9efb sub_1411e1720
 * structure: 7 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f659d8 "crypto\\x509\\v3_utl.c"
 *   0x141f65a50 "i2s_ASN1_INTEGER"
 * interface:
 *   signature: i32@rax sub_1411e9e10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141243b90_0; /* likely: accessed elsewhere (types.h) */

struct s_141214250_0; /* likely: accessed elsewhere (types.h) */

// 0x1411e9e10 sub_1411e9e10 (264 bytes)
// likely: the result (heuristic)
int32_t sub_1411e9e10(void *a1, struct s_141243b90_0 *a2, void *a3)
{
    struct s_141214250_0 *v1;
    void *v2, *v4;
    uint32_t v3, v6;
    uint64_t v5;

    __chkstk();
    if (a2 == NULL) {
        return (uint64_t)a2 + 1;
    }
    v1 = (struct s_141214250_0 *)sub_141243840(a2, 0);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)sub_1411ea930(v1);
        if (v2 != NULL) goto L_b5;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\x509\\v3_utl.c", 189, "i2s_ASN1_INTEGER");
    sub_1411f1b40(34, 0xc0100, 0) /* likely */;
L_b5:
    sub_141214310(v1);
    if (v2 != NULL) {
        v3 = 0;
        v4 = v2;
        while (*(uint8_t *)v4 != 0) {
            if (v3 > 0x7fffffff) break;
            v4 = v4 + 1;
            v3 = v3 + 1;
        }
        v5 = sub_1411ebcf0(a1, v2, v3 & 0x7fffffff, a3);
        sub_1411e1720();
        v6 = v5;
    } else {
        v6 = 0;
    }
    return v6;
}
