/* sub_14041f050 @ 0x14041f050
 * 35 bytes, 3 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b83ce8 slot 5, class_141b85af0 slot 5, class_141b91230 slot 5, class_141bad458 slot 5, class_141bf0f88 slot 5, class_141bf0fd8 slot 5, class_141c2a2a8 slot 5, class_141c4c068 slot 5, … (23 in all)
 * vtable slots:
 *   slot 5 of 0x141b83ce8 vtable_141b83ce8 [code]
 *   slot 5 of 0x141b85af0 vtable_141b85af0 [code]
 *   slot 5 of 0x141b91230 vtable_141b91230 [code]
 *   slot 5 of 0x141bad458 vtable_141bad458 [code]
 *   slot 5 of 0x141bf0f88 vtable_141bf0f88 [code]
 *   slot 5 of 0x141bf0fd8 vtable_141bf0fd8 [code]
 *   slot 5 of 0x141c2a2a8 vtable_141c2a2a8 [code]
 *   slot 5 of 0x141c4c068 vtable_141c4c068 [code]
 *   slot 5 of 0x141c7a3f0 vtable_141c7a3f0 [code]
 *   slot 5 of 0x141c7d0d0 vtable_141c7d0d0 [code]
 *   slot 5 of 0x141cd7610 vtable_141cd7610 [code]
 *   slot 5 of 0x141ce1a28 vtable_141ce1a28 [code]
 *   slot 5 of 0x141ce1a78 vtable_141ce1a78 [code]
 *   slot 5 of 0x141ce1af8 vtable_141ce1af8 [code]
 *   slot 5 of 0x141ce7ae0 vtable_141ce7ae0 [code]
 *   slot 5 of 0x141ce7b78 vtable_141ce7b78 [code]
 * interface:
 *   signature: void sub_14041f050(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14041f050_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041f050_0) == 48, "");

// 0x14041f050 sub_14041f050 (35 bytes)
void sub_14041f050(struct s_14041f050_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = a1->f0x28_64;
    a1->f0x28_64 = 0;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1424f43b0;
    VCALL(v2, 228)(v2, v1) /* likely */; return;
}
