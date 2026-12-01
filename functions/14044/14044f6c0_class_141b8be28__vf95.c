/* class_141b8be28::vf95 @ 0x14044f6c0
 * name: class_141b8be28::vf95 (vtable); C name class_141b8be28__vf95
 * 59 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14044f6de sub_1403963c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68180 u"Pure virtual not implemented (%s)"
 *   0x141b8c1c8 u"ULightComponent::GetPosition"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141b8be28 (slot 95, introduced)
 * vtable slots:
 *   slot 95 of 0x141b8be28 vtable_141b8be28 [code]
 * interface:
 *   signature: i64@rax class_141b8be28__vf95(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14044f6c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044f6c0_1) == 16, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14044f6c0 class_141b8be28__vf95 (59 bytes)
// likely: the result (heuristic)
struct s_14044f6c0_1 *class_141b8be28__vf95(uint64_t a1, struct s_14044f6c0_1 *a2)
{
    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Pure virtual not implemented (%s)", u"ULightComponent::GetPosition") /* likely */;
    a2->f0xc_32 = 0x3f800000;
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    return a2;
}
