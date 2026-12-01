/* sub_140874570 @ 0x140874570
 * 15 bytes, 2 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1403aa940
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c80a20 slot 31, class_141c80d60 slot 31, class_141c810a8 slot 31, class_141c813f8 slot 31, class_141c81748 slot 31, class_141c81ac0 slot 31, class_141c81e08 slot 31, class_141caac48 slot 31, … (176 in all)
 * vtable slots:
 *   slot 31 of 0x141c80a20 vtable_141c80a20 [code]
 *   slot 31 of 0x141c80d60 vtable_141c80d60 [code]
 *   slot 31 of 0x141c810a8 vtable_141c810a8 [code]
 *   slot 31 of 0x141c813f8 vtable_141c813f8 [code]
 *   slot 31 of 0x141c81748 vtable_141c81748 [code]
 *   slot 31 of 0x141c81ac0 vtable_141c81ac0 [code]
 *   slot 31 of 0x141c81e08 vtable_141c81e08 [code]
 *   slot 31 of 0x141caac48 vtable_141caac48 [code]
 *   slot 31 of 0x141caafe8 vtable_141caafe8 [code]
 *   slot 31 of 0x141cab388 vtable_141cab388 [code]
 *   slot 31 of 0x141cb82a0 vtable_141cb82a0 [code]
 *   slot 31 of 0x141cb85a0 vtable_141cb85a0 [code]
 *   slot 31 of 0x141cb88a0 vtable_141cb88a0 [code]
 *   slot 31 of 0x141cb8bf0 vtable_141cb8bf0 [code]
 *   slot 31 of 0x141cb8f40 vtable_141cb8f40 [code]
 *   slot 31 of 0x141cb9290 vtable_141cb9290 [code]
 * interface:
 *   signature: void sub_140874570(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140874570_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140874570_0) == 20, "");

struct s_1403aa940_1; /* likely: accessed elsewhere (types.h) */

// 0x140874570 sub_140874570 (15 bytes)
// likely: that there is no result (heuristic)
void sub_140874570(struct s_140874570_0 *a1, struct s_1403aa940_1 *a2)
{
    if ((a1->f0x10_32 >> 9) & 1) {
        sub_1403aa940(a1, a2); return;
    }
    return;
}
