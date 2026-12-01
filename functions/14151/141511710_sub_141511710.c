/* sub_141511710 @ 0x141511710
 * 36 bytes, 4 blocks, 12 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141511710(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141511710_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141511710_0) == 48, "");

// 0x141511710 sub_141511710 (36 bytes)
void sub_141511710(struct s_141511710_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2;

    v1 = a1->f0x28_64;
    if (v1 <= a1->f0x18_64 || v1 <= a3) {
        return;
    }
    v2 = v1 - a3;
    a1->f0x28_64 = v2;
    VCALL(a2, 6)(a2, v2, a3) /* likely */; return;
}
