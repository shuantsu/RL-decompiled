/* sub_141244220 @ 0x141244220
 * source (likely, from 1 reporter call): crypto\asn1\a_int.c:628
 * contains code of (likely; no name: none is this function's alone): ossl_c2i_uint64_int (crypto\asn1\a_int.c:628)
 * 212 bytes, 9 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124422c __chkstk
 *   0x141244259 c2i_ibuf
 *   0x14124426c sub_1411f1920
 *   0x141244284 sub_1411f1a40
 *   0x141244295 sub_1411f1b40
 *   0x1412442ac c2i_ibuf
 *   0x1412442e4 __security_check_cookie
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f89400 "crypto\\asn1\\a_int.c"
 *   0x141f894b0 "ossl_c2i_uint64_int"
 * interface:
 *   signature: i32@rax sub_141244220(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141244220 sub_141244220 (212 bytes)
// likely: the result (heuristic)
int32_t sub_141244220(void *a1, void *a2, void *a3, int32_t a4)
{
    uint64_t v1, v2, v4, v5, v6;
    bool v3;
    uint8_t local_58[32];
    uint8_t local_38[8];

    __chkstk();
    v1 = a4;
    v2 = c2i_ibuf(0, 0, *(uint64_u *)a3, v1);
    v3 = v2 == 0;
    if (v3) {
        return 0;
    }
    if (v2 < 9) {
        c2i_ibuf(local_38, a2, *(uint64_u *)a3, v1);
        if (v3) {
            v4 = 0;
        } else {
            v5 = 0;
            v4 = 0;
            do {
                v6 = v5 + 1;
                v4 = (v4 << 8) | *(uint8_t *)(local_58 + v5 + 32);
                v5 = v6;
            } while (v5 < v2);
        }
        *(uint64_u *)a1 = v4;
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\asn1\\a_int.c", 628, "ossl_c2i_uint64_int");
    sub_1411f1b40(13, 223, 0) /* likely */;
    return 0;
}
