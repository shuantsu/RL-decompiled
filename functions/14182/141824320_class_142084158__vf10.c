/* class_142084158::vf10 @ 0x141824320
 * name: class_142084158::vf10 (vtable); C name class_142084158__vf10
 * 71 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141824338 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142084158 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: i64@rax class_142084158__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142084158::vf6 at 0x1418239d0, through class_142084158::vf10
 */
struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x9c_32, f0xa0_32, f0xa4_32 */

struct s_141824320_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141824320_1) == 12, "");

// 0x141824320 class_142084158__vf10 (71 bytes)
// likely: the result (heuristic)
struct s_141824320_1 *class_142084158__vf10(struct class_142084158 *this, struct s_141824320_1 *a2)
{
    void *v1;

    v1 = (void *)this->f0x40_64;
    if (v1 == NULL) {
        a2->f0x0_32 = this->f0x9c_32;
        a2->f0x4_32 = this->f0xa0_32;
        a2->f0x8_32 = this->f0xa4_32;
        return a2;
    }
    VCALL(v1, 1)(v1, a2) /* likely */;
    return a2;
}
