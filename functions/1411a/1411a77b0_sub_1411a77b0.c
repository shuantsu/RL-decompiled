/* sub_1411a77b0 @ 0x1411a77b0
 * source (likely, from 2 reporter calls): ssl\ssl_cert.c:601-602
 * 163 bytes, 7 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a77bb __chkstk
 *   0x1411a77d7 sub_1411ff430
 *   0x1411a77e7 sub_1411ff430
 *   0x1411a780c memcmp (import)
 *   0x1411a782a sub_1411e1720
 *   0x1411a7841 sub_1411e1720
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f595c8 "ssl\\ssl_cert.c"
 * interface:
 *   signature: i32@rax sub_1411a77b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411a77b0 sub_1411a77b0 (163 bytes)
// likely: the result (heuristic)
int32_t sub_1411a77b0(uint64_t a1, uint64_t a2)
{
    int32_t v1;
    uint64_t v2, v3;
    uint32_t v4;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    shadow_3 = 0;
    shadow_2 = 0;
    v1 = (uint32_t)sub_1411ff430(a1, &shadow_3);
    v2 = sub_1411ff430(a2, &shadow_2);
    v3 = shadow_3;
    if (v1 < 0) {
        v4 = 0xfffffffe;
    } else if ((int32_t)v2 < 0) {
        v4 = 0xfffffffe;
    } else if ((uint32_t)v1 == (uint32_t)v2) {
        v4 = (uint32_t)memcmp(v3, shadow_2, (int64_t)v1) /* likely */;
    } else {
        v4 = v1 - (uint32_t)v2;
    }
    sub_1411e1720();
    sub_1411e1720();
    return v4;
}
