/* sub_141562ae0 @ 0x141562ae0
 * 113 bytes, 1 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141562b11 sub_1416470b0
 *   0x141562b1c sub_14164b510
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142027860 slot 12, class_142027918 slot 12, class_1420279d0 slot 12, class_142027a88 slot 12, class_142054688 slot 12
 * vtable slots:
 *   slot 12 of 0x142027860 vtable_142027860 [code]
 *   slot 12 of 0x142027918 vtable_142027918 [code]
 *   slot 12 of 0x1420279d0 vtable_1420279d0 [code]
 *   slot 12 of 0x142027a88 vtable_142027a88 [code]
 *   slot 12 of 0x142054688 vtable_142054688 [code]
 * interface:
 *   signature: void sub_141562ae0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141562ae0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_141562ae0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141562ae0_0) == 48, "");

struct s_14164b510_0; /* likely: accessed elsewhere (types.h) */

struct s_141562ae0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1416470b0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141562ae0_32) == 136, "");

struct s_1416470b0_0; /* likely: accessed elsewhere (types.h) */

// 0x141562ae0 sub_141562ae0 (113 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void sub_141562ae0(struct s_141562ae0_0 *a1, struct s_14164b510_0 *a2, uint32_t a3, uint64_t a4)
{
    void *v1;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t stack_arg_0; // in the caller's frame: entry sp + 40

    sub_14164b510(a2, *(uint64_u *)sub_1416470b0(*(uint64_u *)(a1->f0x28_64 + 128), shadow_0));
    v1 = (void *)a1->f0x0_64;
    stack_arg_0 = 1;
    VTCALL(v1, 21)(a1, a2, a3, a4) /* likely */; return;
}
