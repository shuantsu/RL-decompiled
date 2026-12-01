/* sub_141243880 @ 0x141243880
 * source (likely, from 1 reporter call): crypto\asn1\a_int.c:219
 * contains code of (likely; no name: none is this function's alone): asn1_get_uint64 (crypto\asn1\a_int.c:219, in 2 functions)
 * 129 bytes, 8 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141243885 __chkstk
 *   0x141243899 sub_1411f1920
 *   0x1412438b1 sub_1411f1a40
 *   0x1412438c2 sub_1411f1b40
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f89400 "crypto\\asn1\\a_int.c"
 *   0x141f89418 "asn1_get_uint64"
 * interface:
 *   signature: i32@rax sub_141243880(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141243880 sub_141243880 (129 bytes)
// likely: the result (heuristic)
int32_t sub_141243880(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3;

    __chkstk();
    if (a3 < 9) {
        if (a2 == NULL) {
            return 0;
        }
        if (a3 == 0) {
            v1 = 0;
        } else {
            v2 = 0;
            v1 = 0;
            do {
                v3 = v2 + 1;
                v1 = (v1 << 8) | *(uint8_t *)(a2 + v2);
                v2 = v3;
            } while (v2 < a3);
        }
        *(uint64_u *)a1 = v1;
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\asn1\\a_int.c", 219, "asn1_get_uint64");
    sub_1411f1b40(13, 223, 0) /* likely */;
    return 0;
}
