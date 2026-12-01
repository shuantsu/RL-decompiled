/* sub_140e315a0 @ 0x140e315a0
 * 23 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e315a4 sub_1406de890
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_140e315a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rdi, r8, r9, r10, r11, r13, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, mxcsr, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406de890_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1406de890_0; /* likely: accessed elsewhere (types.h) */

struct s_140396360_0; /* likely: accessed elsewhere (types.h) */

// 0x140e315a0 sub_140e315a0 (23 bytes)
// likely: the result (heuristic)
int8_t sub_140e315a0(struct s_1406de890_0 *a1, uint64_t a2, struct s_140396360_0 *a3)
{
    bool v1;

    v1 = (uint32_t)sub_1406de890(a1, a2, a3) != 0;
    return v1;
}
