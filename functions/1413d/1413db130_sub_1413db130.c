/* sub_1413db130 @ 0x1413db130
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14145d4d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1413db130(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r8, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413db130_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14145d4d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413db130_0) == 16, "");

struct s_14145d4d0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413db130 sub_1413db130 (9 bytes)
// likely: that there is no result (heuristic)
void sub_1413db130(struct s_1413db130_0 *a1, void *a2, void *a3)
{
    sub_14145d4d0(a1->f0x8_64, a2, a3); return;
}
