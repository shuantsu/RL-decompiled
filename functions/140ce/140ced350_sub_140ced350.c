/* sub_140ced350 @ 0x140ced350
 * 49 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ced366 (indirect)
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ced350(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ced350_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ced350_0) == 48, "");

// 0x140ced350 sub_140ced350 (49 bytes)
// likely: that there is no result (heuristic)
void sub_140ced350(struct s_140ced350_0 *a1, uint64_t a2)
{
    uint8_t v1;
    void *v2;

    v1 = a1->f0x20_8 & 1;
    v2 = (void *)a1->f0x0_64;
    a1->f0x28_64 = a2;
    if (v1 == 0) {
        VTCALL(v2, 6)(a1, a2) /* likely */; return;
    }
    VTCALL(v2, 3)(a1) /* likely */;
    VCALL(a1, 1)(a1) /* likely */; return;
}
