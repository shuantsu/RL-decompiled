/* sub_140d85d90 @ 0x140d85d90
 * 102 bytes, 7 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d85db4 sub_140324820
 *   0x140d85dca sub_140324820
 *   0x140d85de0 sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141e2ddd8 slot 4, class_141e2de68 slot 4, class_141e2de98 slot 4
 * vtable slots:
 *   slot 4 of 0x141e2ddd8 vtable_141e2ddd8 [code]
 *   slot 4 of 0x141e2de68 vtable_141e2de68 [code]
 *   slot 4 of 0x141e2de98 vtable_141e2de98 [code]
 * interface:
 *   signature: void sub_140d85d90(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d85d90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d85d90_0) == 48, "");

// 0x140d85d90 sub_140d85d90 (102 bytes)
// likely: that there is no result (heuristic)
void sub_140d85d90(struct s_140d85d90_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;

    a1->f0x28_64 = 0;
    v1 = a1->f0x20_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0x20_64 = 0;
    }
    a1->f0x18_64 = 0;
    v2 = a1->f0x10_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        a1->f0x10_64 = 0;
    }
    if (a2 != 0) {
        sub_14038f780();
    }
    return;
}
