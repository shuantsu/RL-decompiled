/* sub_14186e890 @ 0x14186e890
 * 18 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_1420931d0 slot 34, class_142094140 slot 34, class_142094950 slot 34, class_142094e80 slot 34, class_1420953d8 slot 34, class_142095910 slot 34, class_142095e58 slot 34, class_1420963f8 slot 34, … (9 in all)
 * vtable slots:
 *   slot 34 of 0x1420931d0 vtable_1420931d0 [code]
 *   slot 34 of 0x142094140 vtable_142094140 [code]
 *   slot 34 of 0x142094950 vtable_142094950 [code]
 *   slot 34 of 0x142094e80 vtable_142094e80 [code]
 *   slot 34 of 0x1420953d8 vtable_1420953d8 [code]
 *   slot 34 of 0x142095910 vtable_142095910 [code]
 *   slot 34 of 0x142095e58 vtable_142095e58 [code]
 *   slot 34 of 0x1420963f8 vtable_1420963f8 [code]
 *   slot 34 of 0x1420968c8 vtable_1420968c8 [code]
 * interface:
 *   signature: void sub_14186e890(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14186e890_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_14186e890_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186e890_0) == 80, "");

struct s_14186e890_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186e890_32) == 136, "");

// 0x14186e890 sub_14186e890 (18 bytes)
// likely: that there is no result (heuristic)
void sub_14186e890(struct s_14186e890_0 *a1)
{
    void *v1;

    v1 = (void *)(a1->f0x48_64 + 128);
    VCALL(v1, 34)(v1) /* likely */; return;
}
