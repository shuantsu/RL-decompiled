/* sub_1408817a0 @ 0x1408817a0
 * 38 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408817b1 sub_1406cd540
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141cc35a8 slot 1, class_141cc38f8 slot 1, class_141cc3c48 slot 1, class_141cc3f98 slot 1, class_141cc42e8 slot 1, class_141cc4638 slot 1, class_141cc4988 slot 1, class_141cc4cd8 slot 1, … (18 in all)
 * vtable slots:
 *   slot 1 of 0x141cc35a8 vtable_141cc35a8 [code]
 *   slot 1 of 0x141cc38f8 vtable_141cc38f8 [code]
 *   slot 1 of 0x141cc3c48 vtable_141cc3c48 [code]
 *   slot 1 of 0x141cc3f98 vtable_141cc3f98 [code]
 *   slot 1 of 0x141cc42e8 vtable_141cc42e8 [code]
 *   slot 1 of 0x141cc4638 vtable_141cc4638 [code]
 *   slot 1 of 0x141cc4988 vtable_141cc4988 [code]
 *   slot 1 of 0x141cc4cd8 vtable_141cc4cd8 [code]
 *   slot 1 of 0x141cc5028 vtable_141cc5028 [code]
 *   slot 1 of 0x141cc5378 vtable_141cc5378 [code]
 *   slot 1 of 0x141cc56c8 vtable_141cc56c8 [code]
 *   slot 1 of 0x141cc5a18 vtable_141cc5a18 [code]
 *   slot 1 of 0x141cc5d68 vtable_141cc5d68 [code]
 *   slot 1 of 0x141cc60b8 vtable_141cc60b8 [code]
 *   slot 1 of 0x141cc6408 vtable_141cc6408 [code]
 *   slot 1 of 0x141cc6758 vtable_141cc6758 [code]
 * interface:
 *   signature: i8@rax sub_1408817a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408817a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408817a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408817a0_0) == 88, "");

struct s_1408817a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408817a0_32) == 136, "");

// 0x1408817a0 sub_1408817a0 (38 bytes)
// likely: the result (heuristic)
int8_t sub_1408817a0(struct s_1408817a0_0 *a1)
{
    uint64_t v1;
    bool v2;

    v1 = *(uint64_u *)(a1->f0x50_64 + 128);
    v2 = v1 != sub_1406cd540();
    return v2;
}
