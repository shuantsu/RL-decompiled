/* sub_140347db0 @ 0x140347db0
 * 80 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140347dc2 sub_1403ca6e0
 *   0x140347dcf sub_1403ca6e0
 *   0x140347ddc sub_1403ca6e0
 *   0x140347de9 sub_1403ca6e0
 * tail calls:
 *   sub_1403ca6c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140347db0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140347db0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140347db0_0) == 88, "");

// 0x140347db0 sub_140347db0 (80 bytes)
// likely: that there is no result (heuristic)
void sub_140347db0(struct s_140347db0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x50_64;
    sub_1403ca6e0(v1, 128);
    sub_1403ca6e0(v1, 112);
    sub_1403ca6e0(v1, 120);
    sub_1403ca6e0(v1, 136);
    sub_1403ca6c0(v1, 288); return;
}
