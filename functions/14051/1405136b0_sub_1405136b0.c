/* sub_1405136b0 @ 0x1405136b0
 * 90 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405136c6 sub_1404396c0
 *   0x1405136df (indirect)
 *   0x1405136e4 class_141ba3ad8::~class_141ba3ad8
 *   0x1405136f7 sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141be2790 slot 0, class_141d2d7e0 slot 0
 * vtable slots:
 *   slot 0 of 0x141be2790 vtable_141be2790 [code]
 *   slot 0 of 0x141d2d7e0 vtable_141d2d7e0 [code]
 * interface:
 *   signature: i64@rax sub_1405136b0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405136b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405136b0_0) == 288, "");

// 0x1405136b0 sub_1405136b0 (90 bytes)
// likely: the result (heuristic)
struct s_1405136b0_0 *sub_1405136b0(struct s_1405136b0_0 *a1, uint8_t a2)
{
    void *v1;

    sub_1404396c0((void *)a1 + 320);
    v1 = (void *)a1->f0x118_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1) /* likely */;
    }
    class_141ba3ad8__dtor((struct class_141ba3ad8 *)a1);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
