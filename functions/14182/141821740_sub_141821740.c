/* sub_141821740 @ 0x141821740
 * 65 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141821760 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141821740(i64 a0@rcx, i16 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141821740_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[18];
    uint16_t f0x3a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141821740_0) == 60, "");

// 0x141821740 sub_141821740 (65 bytes)
// likely: that there is no result (heuristic)
void sub_141821740(struct s_141821740_0 *a1, uint16_t a2)
{
    void *v1, *v2;

    a1->f0x3a_16 = a2;
    v1 = (void *)a1->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 32)(v1) /* likely */;
    }
    v2 = (void *)a1->f0x18_64;
    VCALL(v2, 52)(v2, a2) /* likely */; return;
}
