/* sub_1417d6790 @ 0x1417d6790
 * 192 bytes, 6 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fd530
 * calls:
 *   0x1417d67d3 (indirect)
 *   0x1417d67e6 (indirect)
 *   0x1417d680d sub_1417c01a0
 *   0x1417d682a (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1417d6790(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417d6790_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d6790_0) == 32, "");

// 0x1417d6790 sub_1417d6790 (192 bytes)
// likely: the result; parameter a3, a4 (heuristic)
struct s_1417d6790_0 *sub_1417d6790(struct s_1417d6790_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v4;
    uint32_t v2, v5;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    if ((uint32_t)VCALL(a2, 19)(a2, a2, a3, a4, 0xfffffffffffffffe) /* likely */ == 0) {
        return a1;
    }
    v1 = 0;
    v2 = 0;
    for (;;) {
        v3 = *(uint64_u *)(VCALL(a2, 20)(a2) /* likely */ + v1);
        v4 = a1->f0x10_64;
        if (a1->f0x18_64 <= v4) {
            sub_1417c01a0((void *)a1 + 8, (uint32_t)(((int64_t)(v4 - a1->f0x8_64) >> 3 << 1) + 2));
        }
        *(uint64_u *)a1->f0x10_64 = v3;
        a1->f0x10_64 = a1->f0x10_64 + 8;
        v5 = v2 + 1;
        if (v5 != (uint32_t)VCALL(a2, 19)(a2) /* likely */) {
            v1 = v1 + 8;
            v2 = v5;
        } else {
            break;
        }
    }
    return a1;
}
