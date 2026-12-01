/* sub_14199e7d0 @ 0x14199e7d0
 * 130 bytes, 1 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14199e812 class_1420a6b60::class_1420a6b60
 *   0x14199e82f sub_1419a3a00
 *   0x14199e83f __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_14199e7d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, r15, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419a3a00_1; /* likely: accessed elsewhere (types.h) */

struct s_1419a3a00_3; /* likely: accessed elsewhere (types.h) */

struct s_1419a3a00_2; /* likely: accessed elsewhere (types.h) */

// 0x14199e7d0 sub_14199e7d0 (130 bytes)
// likely: that there is no result (heuristic)
void sub_14199e7d0(void *a1, struct s_1419a3a00_1 *a2, struct s_1419a3a00_2 *a3, struct s_1419a3a00_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2;
    uint8_t local_1b8[384];

    v1 = a5;
    v2 = a6;
    class_1420a6b60__ctor((struct class_1420a6b60 *)local_1b8, a1 + 5);
    sub_1419a3a00(local_1b8, a2, a3, a4, v1, v2);
    return;
}
