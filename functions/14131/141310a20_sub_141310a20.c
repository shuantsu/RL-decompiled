/* sub_141310a20 @ 0x141310a20
 * source (likely, from 1 reporter call): providers\implementations\kdfs\hkdf.c:414
 * contains code of (likely; no name: none is this function's alone): HKDF_Extract (providers\implementations\kdfs\hkdf.c:414)
 * 263 bytes, 7 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141310a36 __chkstk
 *   0x141310a4d sub_1411f3b90
 *   0x141310a62 sub_1411f1920
 *   0x141310a7a sub_1411f1a40
 *   0x141310a8a sub_1411f1b40
 *   0x141310a9b sub_1411f3b90
 *   0x141310aa6 sub_1411f3af0
 *   0x141310afd EVP_Q_mac
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a294 "HMAC"
 *   0x141feaf00 "providers\\implementations\\kdfs\\hkdf.c"
 *   0x141feaf78 "HKDF_Extract"
 * interface:
 *   signature: i32@rax sub_141310a20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f3af0_0; /* likely: accessed elsewhere (types.h) */

// 0x141310a20 sub_141310a20 (263 bytes)
// likely: the result (heuristic)
int32_t sub_141310a20(uint64_t a1, struct s_1411f3af0_0 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v2, v3, v4, v6;
    int32_t v5;
    uint32_t v7;

    v1 = a5;
    v2 = a7;
    v3 = a6;
    v4 = a8;
    __chkstk();
    v5 = (uint32_t)sub_1411f3b90(a2);
    if (v5 >= 0) {
        if (v4 == (uint64_t)v5) {
            v6 = (int32_t)sub_1411f3b90(a2);
            v7 = EVP_Q_mac(a1, "HMAC", 0, sub_1411f3af0(a2), 0, a3, a4, v1, v3, v2, v6, 0) != 0;
            return v7;
        }
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\kdfs\\hkdf.c", 414, "HKDF_Extract");
        sub_1411f1b40(57, 139, 0) /* likely */;
    }
    return 0;
}
