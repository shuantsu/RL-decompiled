/* sub_14053d370 @ 0x14053d370
 * 38 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14053d381 sub_1404268e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b84838 slot 1, class_141b98540 slot 1, class_141be4be8 slot 1, class_141be5128 slot 1, class_141be5668 slot 1, class_141be5ba8 slot 1, class_141be60e8 slot 1, class_141be6628 slot 1, … (10 in all)
 * vtable slots:
 *   slot 1 of 0x141b84838 vtable_141b84838 [code]
 *   slot 1 of 0x141b98540 vtable_141b98540 [code]
 *   slot 1 of 0x141be4be8 vtable_141be4be8 [code]
 *   slot 1 of 0x141be5128 vtable_141be5128 [code]
 *   slot 1 of 0x141be5668 vtable_141be5668 [code]
 *   slot 1 of 0x141be5ba8 vtable_141be5ba8 [code]
 *   slot 1 of 0x141be60e8 vtable_141be60e8 [code]
 *   slot 1 of 0x141be6628 vtable_141be6628 [code]
 *   slot 1 of 0x141be6b68 vtable_141be6b68 [code]
 *   slot 1 of 0x141be70c0 vtable_141be70c0 [code]
 * interface:
 *   signature: i8@rax sub_14053d370(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14053d370_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14053d370_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053d370_0) == 88, "");

struct s_14053d370_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053d370_32) == 136, "");

// 0x14053d370 sub_14053d370 (38 bytes)
// likely: the result (heuristic)
int8_t sub_14053d370(struct s_14053d370_0 *a1)
{
    uint64_t v1;
    bool v2;

    v1 = *(uint64_u *)(a1->f0x50_64 + 128);
    v2 = v1 != sub_1404268e0();
    return v2;
}
