/* class_141b54c48::vf96 @ 0x1403d01d0
 * name: class_141b54c48::vf96 (vtable); C name class_141b54c48__vf96
 * 57 bytes, 4 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403d01e1 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b54c48 (slot 96, overrides class_141a8bc00::vf96) [likely]
 * vtable slots:
 *   slot 96 of 0x141b54c48 vtable_141b54c48 [code]
 * interface:
 *   signature: i64@rax class_141b54c48__vf96(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b54c48::vf89 at 0x1403cc9ee, through class_141b54c48::vf96
 */
struct s_1403d01d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d01d0_1) == 12, "");

struct class_141b54c48; /* likely: a class, its layout is in types.h */

// 0x1403d01d0 class_141b54c48__vf96 (57 bytes)
// likely: the result (heuristic)
uint64_t class_141b54c48__vf96(struct class_141b54c48 *this, struct s_1403d01d0_1 *a2, int8_t a3)
{
    uint64_t v1;
    uint32_t v2;

    if (a3 <= -1) {
        v1 = this->vt->vf100(this) /* likely */;
        if ((uint32_t)v1 == 0) {
            return v1;
        }
    }
    v2 = a2->f0x8_32;
    return (int32_t)(v2 == 0 ? 0 : v2 - 1) > 0;
}
