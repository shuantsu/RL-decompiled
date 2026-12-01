/* sub_141517180 @ 0x141517180
 * 88 bytes, 6 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415171a4 (indirect)
 * tail calls:
 *   sub_141516f80
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141517180(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141517180_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_141517180_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141517180_0) == 16, "");

struct s_141517180_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141517180_32) == 24, "");

// 0x141517180 sub_141517180 (88 bytes)
// likely: that there is no result (heuristic)
void sub_141517180(struct s_141517180_0 *a1, void *a2)
{
    void *v1;
    struct s_141517180_32 *v2;

    if (a1->f0x8_64 != 0) {
        sub_141516f80(a1->f0x8_64, a2); return;
    }
    v1 = (void *)a1->f0x0_64;
    v2 = (struct s_141517180_32 *)VCALL(v1, 10)(v1, 24, 0) /* likely */;
    if (v2 != NULL) {
        v2->f0x0_64 = 0;
        v2->f0x8_64 = 0;
        v2->f0x10_64 = 0;
    }
    a1->f0x8_64 = (uint64_t)v2;
    sub_141516f80(a1->f0x8_64, a2); return;
}
