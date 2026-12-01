/* sub_14127f8c0 @ 0x14127f8c0
 * 74 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127f8cb __chkstk
 *   0x14127f8d9 sub_14126f5b0
 * tail calls:
 *   sub_14127f970
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14127f8c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_14127f970_2; /* likely: accessed elsewhere (types.h) */

struct s_14126f5b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f5b0_1; /* likely: accessed elsewhere (types.h) */

struct s_14126f5b0_2; /* likely: accessed elsewhere (types.h) */

// 0x14127f8c0 sub_14127f8c0 (74 bytes)
// likely: the result (heuristic)
uint64_t sub_14127f8c0(struct s_14126f5b0_0 *a1, struct s_14126f5b0_1 *a2, struct s_14126f5b0_2 *a3, struct s_14127f970_2 *a4, uint64_t a5)
{
    uint64_t v1, v2;

    v1 = a5;
    __chkstk();
    v2 = sub_14126f5b0(a1, a2, a3);
    if ((uint32_t)v2 != 0) {
        return sub_14127f970(a1, a1, a4, v1);
    }
    return v2;
}
