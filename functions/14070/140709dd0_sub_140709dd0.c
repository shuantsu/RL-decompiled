/* sub_140709dd0 @ 0x140709dd0
 * 91 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140709dfd sub_140324c10
 *   0x140709e1d memcpy (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c80d20 u"UnrealEd.SequenceObjectHelper"
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c80a20 slot 90, class_141c80d60 slot 90, class_141c810a8 slot 90, class_141c813f8 slot 90, class_141c81748 slot 90, class_141c81ac0 slot 90, class_141c81e08 slot 90, class_141caac48 slot 90, … (176 in all)
 * vtable slots:
 *   slot 90 of 0x141c80a20 vtable_141c80a20 [code]
 *   slot 90 of 0x141c80d60 vtable_141c80d60 [code]
 *   slot 90 of 0x141c810a8 vtable_141c810a8 [code]
 *   slot 90 of 0x141c813f8 vtable_141c813f8 [code]
 *   slot 90 of 0x141c81748 vtable_141c81748 [code]
 *   slot 90 of 0x141c81ac0 vtable_141c81ac0 [code]
 *   slot 90 of 0x141c81e08 vtable_141c81e08 [code]
 *   slot 90 of 0x141caac48 vtable_141caac48 [code]
 *   slot 90 of 0x141caafe8 vtable_141caafe8 [code]
 *   slot 90 of 0x141cab388 vtable_141cab388 [code]
 *   slot 90 of 0x141cb82a0 vtable_141cb82a0 [code]
 *   slot 90 of 0x141cb85a0 vtable_141cb85a0 [code]
 *   slot 90 of 0x141cb88a0 vtable_141cb88a0 [code]
 *   slot 90 of 0x141cb8bf0 vtable_141cb8bf0 [code]
 *   slot 90 of 0x141cb8f40 vtable_141cb8f40 [code]
 *   slot 90 of 0x141cb9290 vtable_141cb9290 [code]
 * interface:
 *   signature: i64@rax sub_140709dd0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140709dd0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140709dd0_1) == 16, "");

// 0x140709dd0 sub_140709dd0 (91 bytes)
// likely: the result (heuristic)
struct s_140709dd0_1 *sub_140709dd0(uint64_t a1, struct s_140709dd0_1 *a2)
{
    uint64_t v1;
    int32_t v2;

    a2->f0x0_64 = 0;
    a2->f0x8_32 = 30;
    a2->f0xc_32 = 30;
    v1 = sub_140324c10(0, 60, 8) /* likely */;
    a2->f0x0_64 = v1;
    v2 = a2->f0x8_32;
    if (v2 != 0) {
        memcpy(v1, u"UnrealEd.SequenceObjectHelper", (int64_t)v2 << 1) /* likely */;
    }
    return a2;
}
