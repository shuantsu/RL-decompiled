/* sub_141042000 @ 0x141042000
 * 13 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14100e7e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1d828 slot 12, class_141f1d8d0 slot 12
 * vtable slots:
 *   slot 12 of 0x141f1d828 vtable_141f1d828 [code]
 *   slot 12 of 0x141f1d8d0 vtable_141f1d8d0 [code]
 * interface:
 *   signature: i32@rax sub_141042000(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_1410a9100 at 0x1410a9125, through class_141f1a150::vf12 (vf12__purecall)
 * virtual caller (likely): sub_1410a9100 at 0x1410a9161, through class_141f1a150::vf12 (vf12__purecall)
 */
struct s_141042000_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141042000_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141042000_0) == 40, "");

struct s_141042000_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14100e7e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141042000_32) == 16, "");

struct s_14100e7e0_0; /* likely: accessed elsewhere (types.h) */

// 0x141042000 sub_141042000 (13 bytes)
// likely: the result (heuristic)
int32_t sub_141042000(struct s_141042000_0 *a1)
{
    return sub_14100e7e0(*(uint64_u *)(a1->f0x20_64 + 8));
}
