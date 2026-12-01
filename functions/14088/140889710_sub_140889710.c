/* sub_140889710 @ 0x140889710
 * 56 bytes, 5 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140889730 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c80a20 slot 14, class_141c80d60 slot 14, class_141c810a8 slot 14, class_141c813f8 slot 14, class_141c81748 slot 14, class_141c81ac0 slot 14, class_141c81e08 slot 14, class_141caac48 slot 14, … (176 in all)
 * vtable slots:
 *   slot 14 of 0x141c80a20 vtable_141c80a20 [code]
 *   slot 14 of 0x141c80d60 vtable_141c80d60 [code]
 *   slot 14 of 0x141c810a8 vtable_141c810a8 [code]
 *   slot 14 of 0x141c813f8 vtable_141c813f8 [code]
 *   slot 14 of 0x141c81748 vtable_141c81748 [code]
 *   slot 14 of 0x141c81ac0 vtable_141c81ac0 [code]
 *   slot 14 of 0x141c81e08 vtable_141c81e08 [code]
 *   slot 14 of 0x141caac48 vtable_141caac48 [code]
 *   slot 14 of 0x141caafe8 vtable_141caafe8 [code]
 *   slot 14 of 0x141cab388 vtable_141cab388 [code]
 *   slot 14 of 0x141cb82a0 vtable_141cb82a0 [code]
 *   slot 14 of 0x141cb85a0 vtable_141cb85a0 [code]
 *   slot 14 of 0x141cb88a0 vtable_141cb88a0 [code]
 *   slot 14 of 0x141cb8bf0 vtable_141cb8bf0 [code]
 *   slot 14 of 0x141cb8f40 vtable_141cb8f40 [code]
 *   slot 14 of 0x141cb9290 vtable_141cb9290 [code]
 * interface:
 *   signature: i32@rax sub_140889710(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141cccf48::vf105 at 0x14086b400, through class_141cccf48::vf14
 */
struct s_140889710_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[80];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140889710_0) == 112, "");

// 0x140889710 sub_140889710 (56 bytes)
// likely: the result (heuristic)
int32_t sub_140889710(struct s_140889710_0 *a1)
{
    void *v1;

    if ((a1->f0x10_64 & 0x2000000000000000) == 0) {
        v1 = (void *)a1->f0x68_64;
        if (v1 != NULL) {
            if ((uint32_t)VCALL(v1, 14)(v1) /* likely */ != 0) {
                return 1;
            }
        }
        return 0;
    }
    return 1;
}
