/* sub_141594bf0 @ 0x141594bf0
 * 61 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141594c08 class_142030630::vf0
 *   0x141594c1b (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142030758 slot 0, class_142031370 slot 0
 * vtable slots:
 *   slot 0 of 0x142030758 vtable_142030758 [code]
 *   slot 0 of 0x142031370 vtable_142031370 [code]
 * interface:
 *   signature: void sub_141594bf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141594a70_1; /* likely: accessed elsewhere (types.h) */

struct s_141594bf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141594bf0_0) == 128, "");

// 0x141594bf0 sub_141594bf0 (61 bytes)
// likely: that there is no result (heuristic)
void sub_141594bf0(struct s_141594bf0_0 *a1, struct s_141594a70_1 *a2, uint64_t a3)
{
    class_142030630__vf0((struct class_142030630 *)a1, a2, a3);
    if (a1->f0x78_64 != 0) {
        ((fn_t)a3)(a2, (void *)a1 + 120) /* likely */;
    }
    return;
}
