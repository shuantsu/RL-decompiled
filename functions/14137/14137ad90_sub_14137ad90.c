/* sub_14137ad90 @ 0x14137ad90
 * 80 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137adaf (indirect)
 *   0x14137adc1 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14137ad90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14137ad90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137ad90_0) == 16, "");

struct s_14137ad90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137ad90_1) == 16, "");

// 0x14137ad90 sub_14137ad90 (80 bytes)
// likely: the result (heuristic)
struct s_14137ad90_0 *sub_14137ad90(struct s_14137ad90_0 *a1, struct s_14137ad90_1 *a2)
{
    void *v1, *v2;

    v1 = (void *)a2->f0x0_64;
    if (v1 != NULL) {
        VCALL(v1, 1)(v1, a2->f0x8_64) /* likely */;
    }
    v2 = (void *)a1->f0x0_64;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2, a1->f0x8_64) /* likely */;
    }
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_64 = a2->f0x8_64;
    return a1;
}
