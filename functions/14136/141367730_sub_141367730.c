/* sub_141367730 @ 0x141367730
 * 28 bytes, 3 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141367730(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141367730_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141367730_2) == 52, "");

// 0x141367730 sub_141367730 (28 bytes)
void sub_141367730(uint64_t a1, uint64_t a2, struct s_141367730_2 *a3)
{
    void *v1;

    if (a3->f0x30_32 != 0) {
        return;
    }
    v1 = (void *)a3->f0x0_64;
    VCALL(v1, 36)(v1, a1 - 16, a3) /* likely */; return;
}
