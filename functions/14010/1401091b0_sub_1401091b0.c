/* sub_1401091b0 @ 0x1401091b0
 * 96 bytes, 6 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1401091c3 sub_140108d40
 *   0x1401091d8 sub_140103000
 * tail calls:
 *   sub_140103000
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1401091b0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14009f190_1; /* likely: accessed elsewhere (types.h) */

// 0x1401091b0 sub_1401091b0 (96 bytes)
// likely: the result (heuristic)
int32_t sub_1401091b0(uint64_t a1, struct s_14009f190_1 *a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2;
    bool v3;

    if ((uint8_t)sub_140108d40(a2) == 0) {
        v1 = 0;
    } else {
        v2 = sub_140103000(a1, a2, 1);
        v3 = a3 == 0;
        v1 = (v2 & 0xffffffffffffff00) | (v3 & (uint8_t)v2);
        if (!v3 && (uint8_t)v2 != 0) {
            return sub_140103000(a1, a2, 10);
        }
    }
    return v1;
}
