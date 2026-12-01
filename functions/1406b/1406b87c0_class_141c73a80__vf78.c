/* class_141c73a80::vf78 @ 0x1406b87c0
 * name: class_141c73a80::vf78 (vtable); C name class_141c73a80__vf78
 * 62 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406b87e4 sub_1403963c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c57a60 u"%s: Attempt to call base function on HttpBase interface. Mus..."
 *   0x141c57b80 u"GetHeader"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141c73a80 (slot 78, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 78 of 0x141c73a80 vtable_141c73a80 [code]
 *   slot 78 of 0x141c73d28 vtable_141c73d28 [code]
 *   slot 78 of 0x141c74008 vtable_141c74008 [code]
 * interface:
 *   signature: i64@rax class_141c73a80__vf78(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c74008::vf87 at 0x1406bce66, through class_141c74008::vf78
 */
struct s_1406b87c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b87c0_1) == 16, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1406b87c0 class_141c73a80__vf78 (62 bytes)
// likely: the result (heuristic)
struct s_1406b87c0_1 *class_141c73a80__vf78(uint64_t a1, struct s_1406b87c0_1 *a2)
{
    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"%s: Attempt to call base function on HttpBase interface. Must completely define all inherited functions when inheriting from an HttpBase class", u"GetHeader") /* likely */;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    return a2;
}
