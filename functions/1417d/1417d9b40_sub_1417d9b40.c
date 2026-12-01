/* sub_1417d9b40 @ 0x1417d9b40
 * 176 bytes, 12 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417d9b8b (indirect)
 *   0x1417d9bd1 sub_1417c01a0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_1417d9b40(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417d9b40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d9b40_0) == 24, "");

struct s_1417d9b40_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d9b40_16) == 24, "");

// 0x1417d9b40 sub_1417d9b40 (176 bytes)
// likely: the result (heuristic)
void *sub_1417d9b40(struct s_1417d9b40_0 *a1)
{
    uint64_t v1, v2, v6;
    struct s_1417d9b40_16 *v3;
    void *v4;
    struct s_1417d9b40_16 *v5;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    while (v1 < v2) {
        v3 = *(ptr_u *)v1;
        if (v3->f0x0_64 == v3->f0x8_64) {
            return (void *)v3;
        }
        v1 = v1 + 8;
    }
    v4 = *(ptr_u *)&g_1425578d0;
    v5 = (struct s_1417d9b40_16 *)VCALL(v4, 2)(v4, 24, 0) /* likely */;
    if (v5 != NULL) {
        v5->f0x0_64 = 0;
        v5->f0x8_64 = 0;
        v5->f0x10_64 = 0;
    }
    v6 = a1->f0x8_64;
    if (a1->f0x10_64 <= v6) {
        sub_1417c01a0(a1, (uint32_t)(((int64_t)(v6 - a1->f0x0_64) >> 3 << 1) + 2));
    }
    *(ptr_u *)a1->f0x8_64 = v5;
    a1->f0x8_64 = a1->f0x8_64 + 8;
    return (void *)v5;
}
