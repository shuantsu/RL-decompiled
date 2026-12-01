/* sub_140aa2780 @ 0x140aa2780
 * 117 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aa27ab sub_140324820
 *   0x140aa27c2 sub_1404396c0
 *   0x140aa27ca class_141ba3ad8::~class_141ba3ad8
 *   0x140aa27dd sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d2ec08 slot 0, class_141d2eef8 slot 0
 * vtable slots:
 *   slot 0 of 0x141d2ec08 vtable_141d2ec08 [code]
 *   slot 0 of 0x141d2eef8 vtable_141d2eef8 [code]
 * interface:
 *   signature: i64@rax sub_140aa2780(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140aa2780_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[704];
    uint64_t f0x2c0_64;
    uint64_t f0x2c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa2780_0) == 720, "");

// 0x140aa2780 sub_140aa2780 (117 bytes)
// likely: the result (heuristic)
struct s_140aa2780_0 *sub_140aa2780(struct s_140aa2780_0 *a1, uint8_t a2)
{
    uint64_t v1;

    a1->f0x2c8_64 = 0;
    v1 = a1->f0x2c0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0x2c0_64 = 0;
    }
    sub_1404396c0((void *)a1 + 280);
    class_141ba3ad8__dtor((struct class_141ba3ad8 *)a1);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
