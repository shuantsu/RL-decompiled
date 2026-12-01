/* sub_14043d050 @ 0x14043d050
 * 90 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14043d066 sub_1404396c0
 *   0x14043d07f (indirect)
 *   0x14043d084 class_141ba3ad8::~class_141ba3ad8
 *   0x14043d097 sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b92f40 slot 0, class_141bff748 slot 0
 * vtable slots:
 *   slot 0 of 0x141b92f40 vtable_141b92f40 [code]
 *   slot 0 of 0x141bff748 vtable_141bff748 [code]
 * interface:
 *   signature: i64@rax sub_14043d050(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14043d050_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043d050_0) == 288, "");

// 0x14043d050 sub_14043d050 (90 bytes)
// likely: the result (heuristic)
struct s_14043d050_0 *sub_14043d050(struct s_14043d050_0 *a1, uint8_t a2)
{
    void *v1;

    sub_1404396c0((void *)a1 + 328);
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
