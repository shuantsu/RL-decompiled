/* class_141f24758::vf8 @ 0x1410b2860
 * name: class_141f24758::vf8 (vtable); C name class_141f24758__vf8
 * 60 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410b2870 sub_1410b2c30
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f24758 (slot 8, overrides _purecall) [likely]
 * vtable slots:
 *   slot 8 of 0x141f24758 vtable_141f24758 [code]
 * interface:
 *   signature: i64@rax class_141f24758__vf8(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410b2860_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b2860_1) == 8, "");

struct class_141f24758; /* likely: a class, its layout is in types.h; fields used here: f0x28_32 */

// 0x1410b2860 class_141f24758__vf8 (60 bytes)
// likely: the result (heuristic)
struct s_1410b2860_1 *class_141f24758__vf8(struct class_141f24758 *this, struct s_1410b2860_1 *a2)
{
    uint32_t v1;

    v1 = (uint32_t)sub_1410b2c30((void *)this + 24, this->f0x28_32);
    a2->f0x4_32 = 0;
    if (v1 != -1) {
        a2->f0x0_32 = 1;
        return a2;
    }
    a2->f0x0_32 = 2;
    return a2;
}
