/* class_141c73a80::vf82 @ 0x1406b8620
 * name: class_141c73a80::vf82 (vtable); C name class_141c73a80__vf82
 * 37 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406b8639 sub_1403963c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141c57a60 u"%s: Attempt to call base function on HttpBase interface. Mus..."
 *   0x141c57bf0 u"GetContentLength"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141c73a80 (slot 82, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 82 of 0x141c73a80 vtable_141c73a80 [code]
 *   slot 82 of 0x141c73d28 vtable_141c73d28 [code]
 *   slot 82 of 0x141c74008 vtable_141c74008 [code]
 * interface:
 *   signature: i32@rax class_141c73a80__vf82()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1406b8620 class_141c73a80__vf82 (37 bytes)
// likely: the result (heuristic)
int32_t class_141c73a80__vf82(void)
{
    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"%s: Attempt to call base function on HttpBase interface. Must completely define all inherited functions when inheriting from an HttpBase class", u"GetContentLength") /* likely */;
    return 0;
}
