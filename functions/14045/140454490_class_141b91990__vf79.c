/* class_141b91990::vf79 @ 0x140454490
 * name: class_141b91990::vf79 (vtable); C name class_141b91990__vf79
 * 89 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404544b4 sub_1403963c0
 *   0x1404544d6 memcpy (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68180 u"Pure virtual not implemented (%s)"
 *   0x141b91cc0 u"UNetConnection::LowLevelGetRemoteAddress"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141b91990 (slot 79, introduced)
 * vtable slots:
 *   slot 79 of 0x141b91990 vtable_141b91990 [code]
 * interface:
 *   signature: i64@rax class_141b91990__vf79(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b91990::vf93 at 0x140b9ff65, through class_141b91990::vf79
 * virtual caller (likely): class_141b91990::vf93 at 0x140ba01cb, through class_141b91990::vf79
 * virtual caller (likely): class_141b91990::vf86 at 0x140bb4869, through class_141b91990::vf79
 */
struct s_140454490_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140454490_1) == 16, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140454490 class_141b91990__vf79 (89 bytes)
// likely: the result (heuristic)
struct s_140454490_1 *class_141b91990__vf79(uint64_t a1, struct s_140454490_1 *a2)
{
    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Pure virtual not implemented (%s)", u"UNetConnection::LowLevelGetRemoteAddress") /* likely */;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    return a2;
}
