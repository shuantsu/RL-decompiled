/* sub_1411ea930 @ 0x1411ea930
 * source (likely, from 4 reporter calls): crypto\x509\v3_utl.c:147-162
 * contains code of (likely; no name: none is this function's alone): bignum_to_string (crypto\x509\v3_utl.c:149)
 * 328 bytes, 13 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ea937 __chkstk
 *   0x1411ea942 sub_141214820
 *   0x1411ea95b sub_141244930
 *   0x1411ea9aa sub_1411e16d0
 *   0x1411ea9b7 sub_1411f1920
 *   0x1411ea9cf sub_1411f1a40
 *   0x1411ea9df sub_1411f1b40
 *   0x1411ea9f4 sub_1411e1720
 *   0x1411eaa38 sub_1411ee140
 *   0x1411eaa46 sub_1411ee0c0
 *   0x1411eaa5b sub_1411e1720
 * tail calls:
 *   sub_1412446c0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f659d8 "crypto\\x509\\v3_utl.c"
 *   0x141f65a18 "bignum_to_string"
 *   0x141f65a2c "-0x"
 *   0x141f65a30 "0x"
 * interface:
 *   signature: i64@rax sub_1411ea930(i64 a0@rcx)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141214250_0; /* likely: accessed elsewhere (types.h) */

// 0x1411ea930 sub_1411ea930 (328 bytes)
// likely: the result (heuristic)
void *sub_1411ea930(struct s_141214250_0 *a1)
{
    void *v1, *v4, *v6;
    uint8_t v2, v7;
    uint32_t v3;
    uint64_t v5;

    __chkstk();
    if ((int32_t)sub_141214820(a1) <= 127) {
        return sub_1412446c0(a1);
    }
    v1 = (void *)sub_141244930(a1);
    if (v1 == NULL) {
        return v1;
    }
    v2 = *(uint8_t *)v1;
    v3 = 0;
    for (v4 = (uint64_t)v1; v2 != 0; v4 = (uint64_t)v4 + 1, v2 = *(uint8_t *)v4, v3 = v3 + 1) {
        if (v3 > 0x7fffffff) break;
    }
    v5 = (v3 & 0x7fffffff) + 3;
    v6 = (void *)sub_1411e16d0(v5);
    if (v6 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\v3_utl.c", 149, "bignum_to_string");
        sub_1411f1b40((uint32_t)((uint64_t)v6 + 34), 0xc0100, 0) /* likely */;
        sub_1411e1720();
        return NULL;
    }
    v7 = *(uint8_t *)v1;
    if (v7 == 45) {
        v1 = v1 + 1;
    }
    sub_1411ee140(v6, v7 != 45 ? (uint64_t)"0x" : (uint64_t)"-0x", v5);
    sub_1411ee0c0(v6, v1, v5);
    sub_1411e1720();
    return v6;
}
