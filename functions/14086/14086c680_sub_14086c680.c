/* sub_14086c680 @ 0x14086c680
 * 39 bytes, 4 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14086c68d sub_140871e40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c80a20 slot 93, class_141c80d60 slot 93, class_141c810a8 slot 93, class_141c813f8 slot 93, class_141c81ac0 slot 93, class_141c81e08 slot 93, class_141cb82a0 slot 93, class_141cb85a0 slot 93, … (170 in all)
 * vtable slots:
 *   slot 93 of 0x141c80a20 vtable_141c80a20 [code]
 *   slot 93 of 0x141c80d60 vtable_141c80d60 [code]
 *   slot 93 of 0x141c810a8 vtable_141c810a8 [code]
 *   slot 93 of 0x141c813f8 vtable_141c813f8 [code]
 *   slot 93 of 0x141c81ac0 vtable_141c81ac0 [code]
 *   slot 93 of 0x141c81e08 vtable_141c81e08 [code]
 *   slot 93 of 0x141cb82a0 vtable_141cb82a0 [code]
 *   slot 93 of 0x141cb85a0 vtable_141cb85a0 [code]
 *   slot 93 of 0x141cb88a0 vtable_141cb88a0 [code]
 *   slot 93 of 0x141cb8bf0 vtable_141cb8bf0 [code]
 *   slot 93 of 0x141cb8f40 vtable_141cb8f40 [code]
 *   slot 93 of 0x141cb9290 vtable_141cb9290 [code]
 *   slot 93 of 0x141cb95e0 vtable_141cb95e0 [code]
 *   slot 93 of 0x141cb9930 vtable_141cb9930 [code]
 *   slot 93 of 0x141cb9c80 vtable_141cb9c80 [code]
 *   slot 93 of 0x141cb9fd0 vtable_141cb9fd0 [code]
 * interface:
 *   signature: void sub_14086c680(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c81748; /* likely: a class, its layout is in types.h */

struct s_14086c680_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086c680_32) == 216, "");

// 0x14086c680 sub_14086c680 (39 bytes)
// likely: that there is no result (heuristic)
void sub_14086c680(struct class_141c81748 *a1)
{
    struct s_14086c680_32 *v1;

    if (*(uint32_u *)&g_1423b8e00 != 0) {
        v1 = (struct s_14086c680_32 *)sub_140871e40(a1);
        if (v1 != NULL) {
            v1->f0xd0_64 = 0;
        }
    }
    return;
}
