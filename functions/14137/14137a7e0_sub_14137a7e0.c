/* sub_14137a7e0 @ 0x14137a7e0
 * 62 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137a7ff (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14137a7e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14137a7e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137a7e0_0) == 16, "");

struct s_14137a7e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137a7e0_1) == 16, "");

// 0x14137a7e0 sub_14137a7e0 (62 bytes)
// likely: the result (heuristic)
struct s_14137a7e0_0 *sub_14137a7e0(struct s_14137a7e0_0 *a1, struct s_14137a7e0_1 *a2)
{
    void *v1;

    v1 = (void *)a2->f0x0_64;
    if (v1 != NULL) {
        VCALL(v1, 1)(v1, a2->f0x8_64) /* likely */;
    }
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_64 = a2->f0x8_64;
    return a1;
}
