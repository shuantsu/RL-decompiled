/* sub_1415a0410 @ 0x1415a0410
 * 88 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415a0424 (indirect)
 *   0x1415a0432 (indirect)
 *   0x1415a0445 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415a0410(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415a0410_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a0410_0) == 104, "");

// 0x1415a0410 sub_1415a0410 (88 bytes)
// likely: that there is no result (heuristic)
void sub_1415a0410(struct s_1415a0410_0 *a1)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)a1->f0x60_64;
    v2 = VCALL(v1, 112)(v1) /* likely */;
    v3 = VCALL(v1, 108)(v1) /* likely */;
    if ((int32_t)v3 < (int32_t)v2) {
        VCALL(v1, 111)(v1, (uint32_t)(v3 + 1)) /* likely */;
    }
    VCALL(v1, 115)(v1, 1) /* likely */; return;
}
