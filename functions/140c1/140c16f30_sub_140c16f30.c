/* sub_140c16f30 @ 0x140c16f30
 * 77 bytes, 5 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c16f45 sub_14119ac60
 *   0x140c16f61 sub_14119ac60
 * tail calls:
 *   ordinal_116 (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140c16f30(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rsi, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c16f30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* struct s_14119ac60_0 * */
    uint64_t f0xb0_64; /* struct s_14119ac60_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c16f30_0) == 184, "");

struct s_14119ac60_0; /* likely: accessed elsewhere (types.h) */

// 0x140c16f30 sub_140c16f30 (77 bytes)
// likely: that there is no result (heuristic)
void sub_140c16f30(struct s_140c16f30_0 *a1)
{
    struct s_14119ac60_0 *v1;
    struct s_14119ac60_0 *v2;

    v1 = (struct s_14119ac60_0 *)a1->f0xb0_64;
    if (v1 != NULL) {
        sub_14119ac60(v1);
        a1->f0xb0_64 = 0;
    }
    v2 = (struct s_14119ac60_0 *)a1->f0xa8_64;
    if (v2 != NULL) {
        sub_14119ac60(v2);
        a1->f0xa8_64 = 0;
    }
    ((fn_t)*(uint64_u *)&g_141a4bec0)() /* likely */; return;
}
