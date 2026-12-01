/* class_14207a490::vf169 @ 0x1417cd3b0
 * name: class_14207a490::vf169 (vtable); C name class_14207a490__vf169
 * 136 bytes, 4 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417cd3fb sub_1417dae40
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14207a490 (slot 169, introduced)
 * vtable slots:
 *   slot 169 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: void class_14207a490__vf169(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417cd3b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cd3b0_1) == 16, "");

// 0x1417cd3b0 class_14207a490__vf169 (136 bytes)
// likely: that there is no result (heuristic)
void class_14207a490__vf169(uint64_t a1, struct s_1417cd3b0_1 *a2)
{
    uint64_t r9; // = r9 at entry
    uint64_t v1;
    uint32_t v2;

    if ((uint32_t)((int64_t)(a2->f0x8_64 - a2->f0x0_64) / 72) != 0) {
        v1 = 0;
        do {
            sub_1417dae40(a2->f0x0_64 + v1 * 72, __noarg, __noarg, r9) /* likely */;
            v2 = (uint32_t)v1 + 1;
            v1 = v2;
            r9 = __clobbered_r9;
        } while (v2 != (uint32_t)((int64_t)(a2->f0x8_64 - a2->f0x0_64) / 72));
    }
    a2->f0x8_64 = a2->f0x0_64;
    return;
}
