/* sub_1402f6670 @ 0x1402f6670
 * 151 bytes, 1 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402f66b8 memset (import)
 *   0x1402f66cc sub_140324cb0
 *   0x1402f66e4 sub_1402f6750
 *   0x1402f66f4 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a6b368 u"%i"
 * interface:
 *   signature: i64@rax sub_1402f6670(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x1402f6670 sub_1402f6670 (151 bytes)
// likely: the result; parameter a4 (heuristic)
uint64_t sub_1402f6670(struct s_1402ec580_0 *a1, void *a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1;
    uint16_t local_838;
    uint8_t local_836[2046];

    v1 = a5;
    local_838 = 0;
    memset(local_836, 0, 2046) /* likely */;
    sub_140324cb0(&local_838, u"%i", a4) /* likely */;
    return sub_1402f6750(a1, a2, a3, &local_838, v1);
}
