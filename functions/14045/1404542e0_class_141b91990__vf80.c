/* class_141b91990::vf80 @ 0x1404542e0
 * name: class_141b91990::vf80 (vtable); C name class_141b91990__vf80
 * 89 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140454304 sub_1403963c0
 *   0x140454326 memcpy (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68180 u"Pure virtual not implemented (%s)"
 *   0x141b91d20 u"UNetConnection::LowLevelDescribe"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141b91990 (slot 80, introduced)
 * vtable slots:
 *   slot 80 of 0x141b91990 vtable_141b91990 [code]
 * interface:
 *   signature: i64@rax class_141b91990__vf80(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404542e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404542e0_1) == 16, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1404542e0 class_141b91990__vf80 (89 bytes)
// likely: the result (heuristic)
struct s_1404542e0_1 *class_141b91990__vf80(uint64_t a1, struct s_1404542e0_1 *a2)
{
    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Pure virtual not implemented (%s)", u"UNetConnection::LowLevelDescribe") /* likely */;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    return a2;
}
