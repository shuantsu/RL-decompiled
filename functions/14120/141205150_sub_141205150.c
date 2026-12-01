/* sub_141205150 @ 0x141205150
 * source (likely, from 1 reporter call): crypto\packet.c:509
 * 80 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141205157 __chkstk
 *   0x141205180 sub_1411e1720
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f82be8 "crypto\\packet.c"
 * interface:
 *   signature: void sub_141205150(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141205150_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141205150_0) == 48, "");

// 0x141205150 sub_141205150 (80 bytes)
// likely: that there is no result (heuristic)
void sub_141205150(struct s_141205150_0 *a1)
{
    void *v1;

    __chkstk();
    v1 = (void *)a1->f0x28_64;
    while (v1 != NULL) {
        v1 = *(ptr_u *)v1;
        sub_1411e1720();
    }
    a1->f0x28_64 = 0;
    return;
}
