/* sub_14150bd50 @ 0x14150bd50
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1413f3e90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14201c0e8 slot 2, class_142053398 slot 2
 * vtable slots:
 *   slot 2 of 0x14201c0e8 vtable_14201c0e8 [code]
 *   slot 2 of 0x142053398 vtable_142053398 [code]
 * interface:
 *   signature: i8@rax sub_14150bd50(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rax, rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14150bd50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1413f3e90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150bd50_0) == 48, "");

struct s_1413f3e90_0; /* likely: accessed elsewhere (types.h) */

// 0x14150bd50 sub_14150bd50 (9 bytes)
// likely: the result (heuristic)
int8_t sub_14150bd50(struct s_14150bd50_0 *a1)
{
    return sub_1413f3e90(a1->f0x28_64);
}
