/* sub_140531c60 @ 0x140531c60
 * 70 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140531c6d sub_140412b90
 *   0x140531c79 sub_140412b90
 *   0x140531c95 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140531c60(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140412b90_0; /* likely: accessed elsewhere (types.h) */

struct s_140531c60_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140531c60_16) == 8, "");

// 0x140531c60 sub_140531c60 (70 bytes)
// likely: the result; parameter a2 (heuristic)
struct s_140531c60_16 *sub_140531c60(struct s_140412b90_0 *a1, void *a2)
{
    struct s_140531c60_16 *v1;

    v1 = (struct s_140531c60_16 *)sub_140412b90(sub_140412b90(a1, a2) /* likely */, a2 + 12) /* likely */;
    VCALL(v1, 1)(v1, a2 + 24, 1) /* likely */;
    return v1;
}
