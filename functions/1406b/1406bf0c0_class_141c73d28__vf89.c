/* class_141c73d28::vf89 @ 0x1406bf0c0
 * name: class_141c73d28::vf89 (vtable); C name class_141c73d28__vf89
 * 44 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406bf0de sub_1403963c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c57a60 u"%s: Attempt to call base function on HttpBase interface. Mus..."
 *   0x141c57c88 u"SetContentAsString"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141c73d28 (slot 89, introduced)
 * vtable slots:
 *   slot 89 of 0x141c73d28 vtable_141c73d28 [code]
 * interface:
 *   signature: i64@rax class_141c73d28__vf89(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c73d28; /* likely: a class, its layout is in types.h */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1406bf0c0 class_141c73d28__vf89 (44 bytes)
// likely: the result (heuristic)
struct class_141c73d28 *class_141c73d28__vf89(struct class_141c73d28 *this)
{
    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"%s: Attempt to call base function on HttpBase interface. Must completely define all inherited functions when inheriting from an HttpBase class", u"SetContentAsString") /* likely */;
    return this;
}
