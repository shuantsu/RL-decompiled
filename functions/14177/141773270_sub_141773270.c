/* sub_141773270 @ 0x141773270
 * 103 bytes, 10 blocks, 33 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141773270(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141773270_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141773270_0) == 24, "");

// 0x141773270 sub_141773270 (103 bytes)
// likely: the result (heuristic)
uint64_t sub_141773270(struct s_141773270_0 *a1, void *a2)
{
    int64_t v1, v6;
    void *v2;
    uint64_t v3;
    uint32_t v4, v5;

    v1 = a1->f0x10_64 - a1->f0x8_64;
    if ((uint32_t)((uint64_t)v1 >> 3) == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = 0;
    while (*(uint64_u *)(v2 + (v3 << 3)) != (uint64_t)a2) {
        v4 = (uint32_t)v3 + 1;
        if (v4 >= (uint32_t)((uint64_t)v1 >> 3)) {
            return v4;
        }
        v3 = v4;
    }
    v5 = (v1 >> 3) - 1;
    if ((uint32_t)v3 < v5) {
        *(uint64_u *)(v2 + ((uint64_t)(uint32_t)v3 << 3)) = *(uint64_u *)(v2 + ((uint64_t)v5 << 3));
    }
    a1->f0x10_64 = a1->f0x10_64 - 8;
    v6 = a1->f0x10_64 - a1->f0x8_64;
    if ((uint32_t)((uint64_t)v6 >> 3) == 0) {
        return VCALL(a1, 0)(a1, 2, a1, a1) /* likely */;
    }
    return v6 >> 3;
}
