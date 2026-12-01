/* class_141b77e68::vf97 @ 0x1403c8600
 * name: class_141b77e68::vf97 (vtable); C name class_141b77e68__vf97
 * 42 bytes, 4 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403c8611 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b77e68 (slot 97, overrides class_141a8bc00::vf97) [likely]
 * vtable slots:
 *   slot 97 of 0x141b77e68 vtable_141b77e68 [code]
 * interface:
 *   signature: void class_141b77e68__vf97(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403c8600_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c8600_1) == 16, "");

struct class_141b77e68; /* likely: a class, its layout is in types.h */

// 0x1403c8600 class_141b77e68__vf97 (42 bytes)
// likely: that there is no result (heuristic)
void class_141b77e68__vf97(struct class_141b77e68 *this, struct s_1403c8600_1 *a2, int8_t a3)
{
    if (a3 <= -1) {
        if ((uint32_t)this->vt->vf100(this) /* likely */ == 0) {
            return;
        }
    }
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    return;
}
