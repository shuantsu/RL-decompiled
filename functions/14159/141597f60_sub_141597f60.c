/* sub_141597f60 @ 0x141597f60
 * 50 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141597f74 sub_141594e00
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141597f60(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141597f60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141597f60_0) == 104, "");

// 0x141597f60 sub_141597f60 (50 bytes)
// likely: that there is no result (heuristic)
void sub_141597f60(struct s_141597f60_0 *a1, uint64_t a2, void *a3)
{
    void *v1, *v2;
    uint64_t v3;

    v1 = (void *)a1->f0x60_64;
    v2 = *(ptr_u *)v1;
    v3 = sub_141594e00(a3);
    VTCALL(v2, 16)(v1, (uint32_t)v3) /* likely */; return;
}
