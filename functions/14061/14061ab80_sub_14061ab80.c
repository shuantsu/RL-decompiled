/* sub_14061ab80 @ 0x14061ab80
 * 38 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14061ab91 sub_140628a50
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c46308 slot 1, class_141c465f8 slot 1, class_141c468e8 slot 1, class_141c471b8 slot 1, class_141c474a8 slot 1, class_141c47798 slot 1, class_141c47a88 slot 1, class_141c47d78 slot 1, … (19 in all)
 * vtable slots:
 *   slot 1 of 0x141c46308 vtable_141c46308 [code]
 *   slot 1 of 0x141c465f8 vtable_141c465f8 [code]
 *   slot 1 of 0x141c468e8 vtable_141c468e8 [code]
 *   slot 1 of 0x141c471b8 vtable_141c471b8 [code]
 *   slot 1 of 0x141c474a8 vtable_141c474a8 [code]
 *   slot 1 of 0x141c47798 vtable_141c47798 [code]
 *   slot 1 of 0x141c47a88 vtable_141c47a88 [code]
 *   slot 1 of 0x141c47d78 vtable_141c47d78 [code]
 *   slot 1 of 0x141c48068 vtable_141c48068 [code]
 *   slot 1 of 0x141c48358 vtable_141c48358 [code]
 *   slot 1 of 0x141c48648 vtable_141c48648 [code]
 *   slot 1 of 0x141c48938 vtable_141c48938 [code]
 *   slot 1 of 0x141c48c28 vtable_141c48c28 [code]
 *   slot 1 of 0x141c48f18 vtable_141c48f18 [code]
 *   slot 1 of 0x141c49208 vtable_141c49208 [code]
 *   slot 1 of 0x141c494f8 vtable_141c494f8 [code]
 * interface:
 *   signature: i8@rax sub_14061ab80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14061ab80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14061ab80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061ab80_0) == 88, "");

struct s_14061ab80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061ab80_32) == 136, "");

// 0x14061ab80 sub_14061ab80 (38 bytes)
// likely: the result (heuristic)
int8_t sub_14061ab80(struct s_14061ab80_0 *a1)
{
    uint64_t v1;
    bool v2;

    v1 = *(uint64_u *)(a1->f0x50_64 + 128);
    v2 = v1 != sub_140628a50();
    return v2;
}
