/* sub_141408e30 @ 0x141408e30
 * 130 bytes, 5 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141408e48 sub_1413cb3f0
 *   0x141408e53 (indirect)
 *   0x141408e66 (indirect)
 *   0x141408e75 sub_141477050
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141408e30(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141408e30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64; /* struct s_141477050_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141408e30_0) == 376, "");

struct s_141477050_0; /* likely: accessed elsewhere (types.h) */

// 0x141408e30 sub_141408e30 (130 bytes)
// likely: the result (heuristic)
struct s_141477050_0 *sub_141408e30(struct s_141408e30_0 *a1)
{
    void *v1, *v2;
    struct s_141477050_0 *v3;

    if (a1->f0x170_64 != 0) {
        return (struct s_141477050_0 *)a1->f0x170_64;
    }
    v1 = (void *)sub_1413cb3f0(a1);
    v2 = (void *)VCALL(v1, 49)(v1) /* likely */;
    v3 = (struct s_141477050_0 *)VCALL(v2, 10)(v2, 56, 0) /* likely */;
    if (v3 == NULL) {
        a1->f0x170_64 = 0;
        return NULL;
    }
    sub_141477050(v3);
    a1->f0x170_64 = (uint64_t)v3;
    return v3;
}
