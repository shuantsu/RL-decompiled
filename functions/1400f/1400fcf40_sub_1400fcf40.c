/* sub_1400fcf40 @ 0x1400fcf40
 * 265 bytes, 5 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400fd050
 * calls:
 *   0x1400fcf6c sub_1400d6db0
 *   0x1400fcf9f (indirect)
 *   0x1400fcfce sub_1400fcda0
 *   0x1400fcff4 (indirect)
 *   0x1400fcffa sub_1400d75f0
 *   0x1400fd005 sub_1400fbbc0
 *   0x1400fd033 (indirect)
 *   0x1400fd039 sub_1400d7070
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251bc60 g_14251bc60 arg
 * interface:
 *   signature: void sub_1400fcf40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400fcf40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fcf40_0) == 24, "");

// 0x1400fcf40 sub_1400fcf40 (265 bytes)
// likely: that there is no result (heuristic)
void sub_1400fcf40(struct s_1400fcf40_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2, v3;
    uint64_t local_88;
    uint8_t local_38[8];
    uint64_t local_30;

    local_30 = 0xfffffffffffffffe;
    sub_1400d6db0(&local_88, 0);
    v1 = (void *)a1->f0x8_64;
    *(uint8_t *)local_38 = *(uint32_u *)v1 * 40 + *(uint32_u *)(v1 + 4);
    VCALL(&local_88, 6)(&local_88, local_38, 1, 0, 1) /* likely */;
    v2 = 2;
    for (;;) {
        v3 = a1->f0x8_64;
        if (v2 >= (uint64_t)((int64_t)(a1->f0x10_64 - v3) >> 2)) break;
        sub_1400fcda0(&local_88, *(uint32_u *)(v3 + (v2 << 2)));
        v2 = v2 + 1;
    }
    *(uint8_t *)local_38 = 6;
    VCALL(a2, 6)(a2, local_38, 1, 0, 1) /* likely */;
    sub_1400fbbc0(a2, sub_1400d75f0(&local_88));
    *(uint64_u *)local_38 = 0xffffffffffffffff;
    VCALL(&local_88, 32)(&local_88, a2, local_38, &g_14251bc60, 1) /* likely */;
    sub_1400d7070(&local_88);
    return;
}
