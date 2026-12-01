/* sub_140718010 @ 0x140718010
 * 32 bytes, 1 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c872b8 slot 92, class_141c87d68 slot 92, class_141c880c0 slot 92, class_141c88460 slot 92, class_141c89fd8 slot 92, class_141e35ec8 slot 92, class_141ec22e0 slot 92, class_141ec2648 slot 92, … (13 in all)
 * vtable slots:
 *   slot 92 of 0x141c872b8 vtable_141c872b8 [code]
 *   slot 92 of 0x141c87d68 vtable_141c87d68 [code]
 *   slot 92 of 0x141c880c0 vtable_141c880c0 [code]
 *   slot 92 of 0x141c88460 vtable_141c88460 [code]
 *   slot 92 of 0x141c89fd8 vtable_141c89fd8 [code]
 *   slot 92 of 0x141e35ec8 vtable_141e35ec8 [code]
 *   slot 92 of 0x141ec22e0 vtable_141ec22e0 [code]
 *   slot 92 of 0x141ec2648 vtable_141ec2648 [code]
 *   slot 92 of 0x141ec3228 vtable_141ec3228 [code]
 *   slot 92 of 0x141ec3ce8 vtable_141ec3ce8 [code]
 *   slot 92 of 0x141ec4050 vtable_141ec4050 [code]
 *   slot 92 of 0x141ec43b8 vtable_141ec43b8 [code]
 *   slot 92 of 0x141ec4720 vtable_141ec4720 [code]
 * interface:
 *   signature: void sub_140718010(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c7ee60::vf90 at 0x1407043c3, through class_141c7ee60::vf92 (vf92_DumpTempAllocsToFile)
 */
struct s_140718010_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140718010_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140718010_2) == 72, "");

struct s_140718010_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140718010_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140718010_32) == 72, "");

struct s_140718010_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[548];
    uint32_t f0x224_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140718010_33) == 552, "");

// 0x140718010 sub_140718010 (32 bytes)
// likely: that there is no result (heuristic)
void sub_140718010(void *a1, uint64_t a2, struct s_140718010_2 *a3)
{
    struct s_140718010_33 *v1;

    v1 = *(ptr_u *)(a3->f0x40_64 + 64);
    VCALL(a1, 93)(a1, v1, a3, ~v1->f0x224_32 & 1) /* likely */; return;
}
