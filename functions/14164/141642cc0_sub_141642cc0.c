/* sub_141642cc0 @ 0x141642cc0
 * 50 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141642ce8 sub_141642a90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141642cc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420251b0; /* likely: a class, its layout is in types.h */

// 0x141642cc0 sub_141642cc0 (50 bytes)
// likely: that there is no result (heuristic)
void sub_141642cc0(struct class_1420251b0 *a1, void *a2)
{
    uint8_t local_18[16];

    *(uint32_u *)&local_18[8] = 0;
    *(ptr_u *)local_18 = (void *)sub_1416269e0;
    *(uint128_u *)local_18 = *(uint128_u *)local_18;
    sub_141642a90(a1, a2, local_18);
    return;
}
