/* sub_14102b980 @ 0x14102b980
 * 53 bytes, 4 blocks, 11 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 *   sub_141034bd0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1a790 slot 54, class_141f1c5e8 slot 54, class_141f1c930 slot 54, class_141f1dd40 slot 54, class_141f1e098 slot 54, class_141f1e3f0 slot 54, class_141f1e9d8 slot 54, class_141f1ed40 slot 54, … (17 in all)
 * vtable slots:
 *   slot 54 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 54 of 0x141f1c5e8 vtable_141f1c5e8 [code]
 *   slot 54 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 54 of 0x141f1dd40 vtable_141f1dd40 [code]
 *   slot 54 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 54 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 54 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 *   slot 54 of 0x141f1ed40 vtable_141f1ed40 [code]
 *   slot 54 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 54 of 0x141f1f590 vtable_141f1f590 [code]
 *   slot 54 of 0x141f20220 vtable_141f20220 [code]
 *   slot 54 of 0x141f21eb8 vtable_141f21eb8 [code]
 *   slot 54 of 0x141f22528 vtable_141f22528 [code]
 *   slot 54 of 0x141f228a0 vtable_141f228a0 [code]
 *   slot 54 of 0x141f22c48 vtable_141f22c48 [code]
 *   slot 54 of 0x141f22fc0 vtable_141f22fc0 [code]
 * interface:
 *   signature: void sub_14102b980(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14102b980_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[24];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102b980_0) == 152, "");

// 0x14102b980 sub_14102b980 (53 bytes)
// likely: that there is no result (heuristic)
void sub_14102b980(struct s_14102b980_0 *a1, uint64_t a2)
{
    void *v1;

    if ((a1->f0x90_64 & 0x3000000000000) == 0) {
        v1 = (void *)a1->f0x70_64;
        if (v1 != NULL) {
            VCALL(v1, 54)(v1, a2) /* likely */; return;
        }
    }
    sub_141034bd0((void *)a1 + 176, a2); return;
}
