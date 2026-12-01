/* sub_1403c8760 @ 0x1403c8760
 * 47 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403c8776 (indirect)
 * tail calls:
 *   sub_1402d5d70
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1403c8760(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403c8760_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c8760_0) == 32, "");

// 0x1403c8760 sub_1403c8760 (47 bytes)
void sub_1403c8760(struct s_1403c8760_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 21)(v1) /* likely */;
    sub_1402d5d70((void *)a1 + 24); return;
}
