/* sub_1417a3b90 @ 0x1417a3b90
 * 104 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417a3bed sub_1417ac820
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1417a3b90(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i8 a9@stack+0x50)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 41 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417ac820_2; /* likely: accessed elsewhere (types.h) */

struct s_1417ac820_1; /* likely: accessed elsewhere (types.h) */

struct s_1417ac820_0; /* likely: accessed elsewhere (types.h) */

struct s_1417ac820_3; /* likely: accessed elsewhere (types.h) */

// 0x1417a3b90 sub_1417a3b90 (104 bytes)
// likely: that there is no result (heuristic)
void sub_1417a3b90(uint64_t a1, struct s_1417ac820_0 *a2, struct s_1417ac820_1 *a3, struct s_1417ac820_2 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint8_t a10)
{
    sub_1417ac820(a2, a3, a4, a5, a6, a7, a8, a9, a10);
    return;
}
