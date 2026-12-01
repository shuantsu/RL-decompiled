/* sub_1411e44f0 @ 0x1411e44f0
 * 74 bytes, 7 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e44f5 __chkstk
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1411e44f0(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411e44f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e44f0_0) == 16, "");

// 0x1411e44f0 sub_1411e44f0 (74 bytes)
// likely: the result (heuristic)
uint64_t sub_1411e44f0(struct s_1411e44f0_0 *a1)
{
    void *v1;
    uint64_t v2, v3;

    __chkstk();
    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        return 0xffffffff;
    }
    v2 = *(uint64_u *)(v1 + 88);
    if (v2 != 0) {
        return ((fn_t)v2)(a1) /* likely */;
    }
    v3 = *(uint64_u *)(v1 + 40);
    if (v3 == 0) {
        return 1;
    }
    return ((fn_t)v3)(a1) /* likely */;
}
