/* class_141c74008::vf85 @ 0x1406b8f20
 * name: class_141c74008::vf85 (vtable); C name class_141c74008__vf85
 * 37 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406b8f39 sub_1403963c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141c57a60 u"%s: Attempt to call base function on HttpBase interface. Mus..."
 *   0x141c57ce8 u"GetResponseCode"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141c74008 (slot 85, introduced)
 * vtable slots:
 *   slot 85 of 0x141c74008 vtable_141c74008 [code]
 * interface:
 *   signature: i32@rax class_141c74008__vf85()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1406b8f20 class_141c74008__vf85 (37 bytes)
// likely: the result (heuristic)
int32_t class_141c74008__vf85(void)
{
    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"%s: Attempt to call base function on HttpBase interface. Must completely define all inherited functions when inheriting from an HttpBase class", u"GetResponseCode") /* likely */;
    return 0;
}
