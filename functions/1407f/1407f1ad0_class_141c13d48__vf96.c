/* class_141c13d48::vf96 @ 0x1407f1ad0
 * name: class_141c13d48::vf96 (vtable); C name class_141c13d48__vf96
 * 62 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407f1ad9 class_141c135f8::vf96
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141c13d48 (slot 96, overrides class_141b7eaa0::vf96; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 96 of 0x141c13d48 vtable_141c13d48 [code]
 *   slot 96 of 0x141c19050 vtable_141c19050 [code]
 *   slot 96 of 0x141c19850 vtable_141c19850 [code]
 *   slot 96 of 0x141ed8fa8 vtable_141ed8fa8 [code]
 * interface:
 *   signature: i64@rax class_141c13d48__vf96(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c13d48; /* likely: a class, its layout is in types.h; fields used here: f0x410_32 */

struct s_1407f1ad0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint32_t f0x450_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f1ad0_16) == 1108, "");

// 0x1407f1ad0 class_141c13d48__vf96 (62 bytes)
// likely: the result (heuristic)
struct s_1407f1ad0_16 *class_141c13d48__vf96(struct class_141c13d48 *this)
{
    uint32_t v1;
    struct s_1407f1ad0_16 *v2;

    class_141c135f8__vf96((struct class_141c135f8 *)this);
    v1 = this->f0x410_32;
    v2 = *(ptr_u *)&g_1424fb810;
    this->f0x410_32 = (int32_t)v2->f0x450_32 > -1 ? v1 & 0xffffffdf : v1 | 0x20;
    return v2;
}
