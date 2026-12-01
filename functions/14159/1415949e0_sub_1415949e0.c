/* sub_1415949e0 @ 0x1415949e0
 * 77 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415949f8 class_142037010::vf0
 *   0x141594a0b (indirect)
 *   0x141594a1b (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14202ff78 slot 0, class_1420300a0 slot 0, class_142031748 slot 0, class_142031870 slot 0, class_142046ab8 slot 0
 * vtable slots:
 *   slot 0 of 0x14202ff78 vtable_14202ff78 [code]
 *   slot 0 of 0x1420300a0 vtable_1420300a0 [code]
 *   slot 0 of 0x142031748 vtable_142031748 [code]
 *   slot 0 of 0x142031870 vtable_142031870 [code]
 *   slot 0 of 0x142046ab8 vtable_142046ab8 [code]
 * interface:
 *   signature: void sub_1415949e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415949e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[16];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415949e0_0) == 120, "");

// 0x1415949e0 sub_1415949e0 (77 bytes)
// likely: that there is no result (heuristic)
void sub_1415949e0(struct s_1415949e0_0 *a1, uint64_t a2, uint64_t a3)
{
    class_142037010__vf0((struct class_142037010 *)a1, a2, a3);
    if (a1->f0x58_64 != 0) {
        ((fn_t)a3)(a2, (void *)a1 + 88) /* likely */;
    }
    if (a1->f0x70_64 != 0) {
        ((fn_t)a3)(a2, (void *)a1 + 112) /* likely */;
    }
    return;
}
