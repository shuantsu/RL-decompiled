/* sub_14105de80 @ 0x14105de80
 * 27 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1b620 slot 15, class_141f1b6b8 slot 15
 * vtable slots:
 *   slot 15 of 0x141f1b620 vtable_141f1b620 [code]
 *   slot 15 of 0x141f1b6b8 vtable_141f1b6b8 [code]
 * interface:
 *   signature: void sub_14105de80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14105de80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[208];
    uint8_t f0xd8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105de80_0) == 217, "");

struct s_14105de80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105de80_1) == 52, "");

// 0x14105de80 sub_14105de80 (27 bytes)
void sub_14105de80(struct s_14105de80_0 *a1, struct s_14105de80_1 *a2)
{
    if (a1->f0xd8_8 == 0) {
        return;
    }
    a2->f0x30_32 = 17;
    VCALL(a1, 16)(a1, a2) /* likely */; return;
}
