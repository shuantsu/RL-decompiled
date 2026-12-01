/* sub_14194f310 @ 0x14194f310
 * 92 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14194f321 sub_14196b010
 *   0x14194f329 sub_14194f990
 *   0x14194f331 sub_141950320
 *   0x14194f339 sub_14194fd50
 *   0x14194f341 sub_141950470
 *   0x14194f34a sub_14196b430
 *   0x14194f35a sub_14194cdb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14194f310(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14194f310_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194f310_0) == 24, "");

// 0x14194f310 sub_14194f310 (92 bytes)
// likely: the result (heuristic)
int8_t sub_14194f310(struct s_14194f310_0 *a1)
{
    void *v1;

    v1 = (void *)a1 + 120;
    sub_14196b010(v1);
    sub_14194f990(a1);
    sub_141950320(a1);
    sub_14194fd50(a1);
    sub_141950470(a1);
    sub_14196b430(v1);
    sub_14194cdb0(a1->f0x10_64 + 8888);
    return 1;
}
