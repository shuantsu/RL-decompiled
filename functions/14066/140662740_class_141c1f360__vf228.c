/* class_141c1f360::vf228 @ 0x140662740
 * name: class_141c1f360::vf228 (vtable); C name class_141c1f360__vf228
 * 60 bytes, 4 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14066276c (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c1f360 (slot 228, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 228 of 0x141c1f360 vtable_141c1f360 [code]
 *   slot 228 of 0x141c2a9e0 vtable_141c2a9e0 [code]
 *   slot 228 of 0x141e99f10 vtable_141e99f10 [code]
 *   slot 228 of 0x141e9a760 vtable_141e9a760 [code]
 * interface:
 *   signature: i32@rax class_141c1f360__vf228(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c1f360; /* likely: a class, its layout is in types.h; fields used here: f0x280_64 */

struct s_140662740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[712];
    uint32_t f0x2c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140662740_32) == 716, "");

// 0x140662740 class_141c1f360__vf228 (60 bytes)
// likely: the result (heuristic)
int32_t class_141c1f360__vf228(struct class_141c1f360 *this)
{
    struct s_140662740_32 *v1;

    v1 = (struct s_140662740_32 *)this->f0x280_64;
    if (v1 == NULL || (v1->f0x2c8_32 & 0x8400) != 1024) {
        this->vt->vf239(this) /* likely */;
        return 1;
    }
    return 0;
}
