/* class_142008360::vf4_off24 @ 0x14135e720
 * name: class_142008360::vf4_off24 (vtable); C name class_142008360__vf4_off24
 * 24 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135e72c sub_14135e770
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142008360 (slot 4 of its table at +0x18, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 4 of 0x142008378 vtable_142008378 [code]
 * interface:
 *   signature: i8@rax class_142008360__vf4_off24(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135e720_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14135e770_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135e720_0) == 16, "");

struct s_14135e770_0; /* likely: accessed elsewhere (types.h) */

// 0x14135e720 class_142008360__vf4_off24 (24 bytes)
// likely: the result (heuristic)
int8_t class_142008360__vf4_off24(struct s_14135e720_0 *a1)
{
    sub_14135e770(a1->f0x8_64, (void *)a1 - 24);
    return 1;
}
