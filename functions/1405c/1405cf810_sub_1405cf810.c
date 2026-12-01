/* sub_1405cf810 @ 0x1405cf810
 * 120 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405cf837 (indirect)
 *   0x1405cf862 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1405cf810(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405cf810_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1405cf810_1 * */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cf810_0) == 16, "");

struct s_1405cf810_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* pointer */
    uint8_t _pad_0x90[8];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cf810_1) == 153, "");

// 0x1405cf810 sub_1405cf810 (120 bytes)
// likely: the result (heuristic)
struct s_1405cf810_0 *sub_1405cf810(struct s_1405cf810_0 *a1, struct s_1405cf810_1 *a2)
{
    void *v1;

    a1->f0x8_64 = 0;
    if ((a2->f0x98_8 & 1) == 0) {
        if ((uint32_t)VCALL(a2, 86)(a2) /* likely */ != 0) {
            a1->f0x0_64 = 0;
            return a1;
        }
    }
    if (a2->f0x88_64 == 0) {
        a1->f0x0_64 = 0;
        return a1;
    }
    a1->f0x0_64 = (uint64_t)a2;
    v1 = (void *)a2->f0x88_64;
    a1->f0x8_64 = (uint64_t)v1;
    VCALL(v1, 1)(v1, a2, 0) /* likely */;
    return a1;
}
