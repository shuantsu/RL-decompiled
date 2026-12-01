/* sub_140556be0 @ 0x140556be0
 * 69 bytes, 4 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140556bfb (indirect)
 *   0x140556c04 (indirect)
 *   0x140556c0d (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f69b0 g_1424f69b0 read 4
 * interface:
 *   signature: void sub_140556be0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140556be0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140556be0_0) == 33, "");

// 0x140556be0 sub_140556be0 (69 bytes)
void sub_140556be0(struct s_140556be0_0 *a1)
{
    if ((a1->f0x20_8 & 1) == 0 || *(uint32_u *)&g_1424f69b0 == 0) {
        return;
    }
    VCALL(a1, 5)(a1) /* likely */;
    VCALL(a1, 3)(a1) /* likely */;
    VCALL(a1, 1)(a1) /* likely */;
    VCALL(a1, 4)(a1) /* likely */; return;
}
