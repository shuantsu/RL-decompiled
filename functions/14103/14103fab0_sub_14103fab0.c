/* sub_14103fab0 @ 0x14103fab0
 * 64 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14103fad4 sub_14103f140
 * tail calls:
 *   sub_14103fbe0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14103fab0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14103fbe0_0; /* likely: accessed elsewhere (types.h) */

// 0x14103fab0 sub_14103fab0 (64 bytes)
// likely: that there is no result (heuristic)
void sub_14103fab0(struct s_14103fbe0_0 *a1, uint32_t a2)
{
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_1_1; // in the caller's frame: entry sp + 17

    shadow_1_1 = 0;
    shadow_1 = a2;
    sub_14103f140((void *)a1 + 168, &shadow_1);
    sub_14103fbe0(a1, a2, 0); return;
}
