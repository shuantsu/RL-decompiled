/* sub_1417111e0 @ 0x1417111e0
 * 86 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14171120b sub_141711360
 *   0x141711218 sub_1417117f0
 *   0x141711228 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1417111e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_141711360_0; /* likely: accessed elsewhere (types.h) */

// 0x1417111e0 sub_1417111e0 (86 bytes)
// likely: that there is no result (heuristic)
void sub_1417111e0(struct s_141711360_0 *a1, uint64_t a2)
{
    uint8_t local_78[96];

    if (a1 != NULL) {
        sub_141711360(a1, local_78, a2);
        a2 = (uint64_t)local_78;
    }
    sub_1417117f0(a1, a2);
    return;
}
