/* class_141b54c48::vf97 @ 0x1403c8660
 * name: class_141b54c48::vf97 (vtable); C name class_141b54c48__vf97
 * 70 bytes, 6 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403c8671 (indirect)
 *   0x1403c8698 sub_140324c10
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b54c48 (slot 97, overrides class_141a8bc00::vf97) [likely]
 * vtable slots:
 *   slot 97 of 0x141b54c48 vtable_141b54c48 [code]
 * interface:
 *   signature: void class_141b54c48__vf97(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403c8660_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c8660_1) == 16, "");

struct class_141b54c48; /* likely: a class, its layout is in types.h */

// 0x1403c8660 class_141b54c48__vf97 (70 bytes)
// likely: that there is no result (heuristic)
void class_141b54c48__vf97(struct class_141b54c48 *this, struct s_1403c8660_1 *a2, int8_t a3)
{
    uint64_t v1;

    if (a3 <= -1) {
        if ((uint32_t)this->vt->vf100(this) /* likely */ == 0) {
            return;
        }
    }
    a2->f0x8_32 = 0;
    if (a2->f0xc_32 == 0) {
        return;
    }
    a2->f0xc_32 = 0;
    v1 = a2->f0x0_64;
    if (v1 == 0) {
        return;
    }
    a2->f0x0_64 = sub_140324c10(v1, 0, 8) /* likely */;
    return;
}
