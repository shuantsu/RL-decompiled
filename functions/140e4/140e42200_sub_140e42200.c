/* sub_140e42200 @ 0x140e42200
 * 54 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e4220a sub_140e629a0
 *   0x140e42219 sub_140e63650
 * tail calls:
 *   sub_14033a060
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142512478 g_142512478 read 8
 * interface:
 *   signature: void sub_140e42200()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14033a060_1; /* likely: accessed elsewhere (types.h) */

// 0x140e42200 sub_140e42200 (54 bytes)
// likely: that there is no result (heuristic)
void sub_140e42200(void)
{
    uint64_t v1;
    struct s_14033a060_1 *v2;

    v1 = sub_140e629a0();
    v2 = *(ptr_u *)&g_142512478;
    sub_14033a060(sub_140e63650(), v2, v1); return;
}
