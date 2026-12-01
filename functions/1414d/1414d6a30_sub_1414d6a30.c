/* sub_1414d6a30 @ 0x1414d6a30
 * 150 bytes, 6 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d6a5d (indirect)
 *   0x1414d6a7f sub_1414dff80
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1414d6a30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414d6a30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1414d6a30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d6a30_0) == 16, "");

struct s_1414d6a30_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d6a30_2) == 16, "");

struct s_1414d6a30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d6a30_32) == 24, "");

// 0x1414d6a30 sub_1414d6a30 (150 bytes)
// likely: the result (heuristic)
struct s_1414d6a30_0 *sub_1414d6a30(struct s_1414d6a30_0 *a1, void *a2, struct s_1414d6a30_2 *a3)
{
    struct s_1414d6a30_32 *v1;

    a1->f0x0_64 = (uint64_t)a2;
    if (a3 == NULL) {
        a1->f0x8_64 = 0;
        return a1;
    }
    v1 = (struct s_1414d6a30_32 *)VCALL(a2, 10)(a2, 24, 0) /* likely */;
    if (v1 == NULL) {
        a1->f0x8_64 = 0;
        return a1;
    }
    v1->f0x0_64 = 0;
    v1->f0x8_64 = 0;
    v1->f0x10_64 = 0;
    sub_1414dff80(v1, a3->f0x0_64, a3->f0x8_64);
    a1->f0x8_64 = (uint64_t)v1;
    return a1;
}
