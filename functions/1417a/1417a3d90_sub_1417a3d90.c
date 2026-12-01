/* sub_1417a3d90 @ 0x1417a3d90
 * 68 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417a3dca sub_1417b0040
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: void sub_1417a3d90(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417b0040_1; /* likely: accessed elsewhere (types.h) */

struct s_1417b0040_0; /* likely: accessed elsewhere (types.h) */

struct s_1417887b0_2; /* likely: accessed elsewhere (types.h) */

// 0x1417a3d90 sub_1417a3d90 (68 bytes)
// likely: that there is no result (heuristic)
void sub_1417a3d90(uint64_t a1, struct s_1417b0040_0 *a2, struct s_1417b0040_1 *a3, struct s_1417887b0_2 *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    sub_1417b0040(a2, a3, a4, a5, a6, a7, a8);
    return;
}
