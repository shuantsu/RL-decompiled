/* class_141d87648::vf83 @ 0x140c110c0
 * name: class_141d87648::vf83 (vtable); C name class_141d87648__vf83
 * 94 bytes, 4 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c110e5 sub_14039fd60
 *   0x140c110ec sub_1403a02e0
 *   0x140c11106 sub_140398300
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d87920 u"TitleID=%d&PlatformID=%d&Filename=%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141d87648 (slot 83, introduced)
 * vtable slots:
 *   slot 83 of 0x141d87648 vtable_141d87648 [code]
 * interface:
 *   signature: i64@rax class_141d87648__vf83(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d87648::vf79 at 0x140c35190, through class_141d87648::vf83
 */
struct s_140c110c0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c110c0_2) == 12, "");

struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

// 0x140c110c0 class_141d87648__vf83 (94 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141d87648__vf83(uint64_t a1, struct s_140398300_0 *a2, struct s_140c110c0_2 *a3)
{
    uint64_t v1, v2;

    if (a3->f0x8_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = a3->f0x0_64;
    }
    v2 = sub_14039fd60();
    sub_140398300(a2, u"TitleID=%d&PlatformID=%d&Filename=%s", (uint32_t)sub_1403a02e0(), (uint32_t)v2, v1) /* likely */;
    return a2;
}
