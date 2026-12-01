/* sub_1417111a0 @ 0x1417111a0
 * 50 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417111b1 sub_141711240
 *   0x1417111bf sub_141711360
 *   0x1417111cc sub_141711240
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: ? sub_1417111a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_141711240_0; /* likely: accessed elsewhere (types.h) */

// 0x1417111a0 sub_1417111a0 (50 bytes)
void sub_1417111a0(struct s_141711240_0 *a1, void *a2)
{
    uint8_t local_68[96];

    if (a1 != NULL) {
        sub_141711360(a1, local_68, a2);
        sub_141711240(a1, local_68) /* likely */;
        __trap("bp");
    }
    sub_141711240(a1, a2) /* likely */;
    __trap("bp");
}
