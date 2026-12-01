/* sub_141040610 @ 0x141040610
 * 68 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141040631 sub_140fcff30
 *   0x141040644 sub_140fd0470
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141040610(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fd0470_0; /* likely: accessed elsewhere (types.h) */

// 0x141040610 sub_141040610 (68 bytes)
// likely: that there is no result (heuristic)
void sub_141040610(void *a1, void *a2, void *a3)
{
    struct s_140fd0470_0 *v1;

    *(uint32_u *)a3 = 0xffffffff;
    *(uint32_u *)a2 = 0xffffffff;
    v1 = (struct s_140fd0470_0 *)sub_140fcff30(a1 + 112);
    if (v1 != NULL) {
        sub_140fd0470(v1, a2, a3);
    }
    return;
}
