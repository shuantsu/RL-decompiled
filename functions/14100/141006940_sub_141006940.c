/* sub_141006940 @ 0x141006940
 * 20 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f176f8 slot 12, class_141f17a40 slot 12, class_141f17d80 slot 12, class_141f1a790 slot 12, class_141f1b9b0 slot 12, class_141f1c5e8 slot 12, class_141f1c930 slot 12, class_141f1dd40 slot 12, … (22 in all)
 * vtable slots:
 *   slot 12 of 0x141f176f8 vtable_141f176f8 [code]
 *   slot 12 of 0x141f17a40 vtable_141f17a40 [code]
 *   slot 12 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 12 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 12 of 0x141f1b9b0 vtable_141f1b9b0 [code]
 *   slot 12 of 0x141f1c5e8 vtable_141f1c5e8 [code]
 *   slot 12 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 12 of 0x141f1dd40 vtable_141f1dd40 [code]
 *   slot 12 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 12 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 12 of 0x141f1e680 vtable_141f1e680 [code]
 *   slot 12 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 *   slot 12 of 0x141f1ed40 vtable_141f1ed40 [code]
 *   slot 12 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 12 of 0x141f1f590 vtable_141f1f590 [code]
 *   slot 12 of 0x141f20220 vtable_141f20220 [code]
 * interface:
 *   signature: void sub_141006940(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141006940_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141006940_0) == 128, "");

// 0x141006940 sub_141006940 (20 bytes)
void sub_141006940(struct s_141006940_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x78_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 10)(v1, a1) /* likely */; return;
}
