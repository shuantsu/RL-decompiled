/* sub_1402f65c0 @ 0x1402f65c0
 * 172 bytes, 1 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402f660e memset (import)
 *   0x1402f662b sub_140324cb0
 *   0x1402f6643 sub_1402f6750
 *   0x1402f6653 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a6b374 u"%f"
 * interface:
 *   signature: void sub_1402f65c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x1402f65c0 sub_1402f65c0 (172 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_1402f65c0(struct s_1402ec580_0 *a1, void *a2, uint64_t a3, float a4, uint64_t a5)
{
    uint64_t v1;
    uint16_t local_848;
    uint8_t local_846[2046];

    v1 = a5;
    local_848 = 0;
    memset(local_846, 0, 2046) /* likely */;
    sub_140324cb0(&local_848, u"%f", (double)a4) /* likely */;
    sub_1402f6750(a1, a2, a3, &local_848, v1);
    return;
}
