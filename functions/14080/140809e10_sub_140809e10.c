/* sub_140809e10 @ 0x140809e10
 * 42 bytes, 3 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   class_141b7eaa0::vf80
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c135f8 slot 80, class_141c13d48 slot 80, class_141c16648 slot 80, class_141c16d48 slot 80, class_141c17450 slot 80, class_141c17b50 slot 80, class_141c18250 slot 80, class_141c18950 slot 80, … (14 in all)
 * vtable slots:
 *   slot 80 of 0x141c135f8 vtable_141c135f8 [code]
 *   slot 80 of 0x141c13d48 vtable_141c13d48 [code]
 *   slot 80 of 0x141c16648 vtable_141c16648 [code]
 *   slot 80 of 0x141c16d48 vtable_141c16d48 [code]
 *   slot 80 of 0x141c17450 vtable_141c17450 [code]
 *   slot 80 of 0x141c17b50 vtable_141c17b50 [code]
 *   slot 80 of 0x141c18250 vtable_141c18250 [code]
 *   slot 80 of 0x141c18950 vtable_141c18950 [code]
 *   slot 80 of 0x141c19050 vtable_141c19050 [code]
 *   slot 80 of 0x141c19850 vtable_141c19850 [code]
 *   slot 80 of 0x141c1a050 vtable_141c1a050 [code]
 *   slot 80 of 0x141c50da8 vtable_141c50da8 [code]
 *   slot 80 of 0x141caa450 vtable_141caa450 [code]
 *   slot 80 of 0x141ed8fa8 vtable_141ed8fa8 [code]
 * interface:
 *   signature: void sub_140809e10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf169 at 0x1408144b4, through class_141b7eaa0::vf80
 */
struct s_140809e10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[832];
    uint64_t f0x340_64; /* struct s_140809e10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140809e10_0) == 840, "");

struct s_140809e10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint32_t f0x258_32;
    uint32_t f0x25c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140809e10_32) == 608, "");

// 0x140809e10 sub_140809e10 (42 bytes)
// likely: that there is no result (heuristic)
void sub_140809e10(struct s_140809e10_0 *a1, void *a2, void *a3)
{
    struct s_140809e10_32 *v1;

    v1 = (struct s_140809e10_32 *)a1->f0x340_64;
    if (v1 == NULL) {
        class_141b7eaa0__vf80((struct class_141b7eaa0 *)a1, a2, a3); return;
    }
    *(uint32_u *)a2 = v1->f0x25c_32;
    *(uint32_u *)a3 = *(uint32_u *)(a1->f0x340_64 + 600);
    return;
}
