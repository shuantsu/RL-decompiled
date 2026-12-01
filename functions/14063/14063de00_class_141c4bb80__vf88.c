/* class_141c4bb80::vf88 @ 0x14063de00
 * name: class_141c4bb80::vf88 (vtable); C name class_141c4bb80__vf88
 * 49 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14063de1e sub_1403963c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68180 u"Pure virtual not implemented (%s)"
 *   0x141c4c038 u"UClient::GetVirtualKey"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141c4bb80 (slot 88, overrides class_141e41fb8::vf88) [likely]
 * vtable slots:
 *   slot 88 of 0x141c4bb80 vtable_141c4bb80 [code]
 * interface:
 *   signature: i64@rax class_141c4bb80__vf88(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14063de00 class_141c4bb80__vf88 (49 bytes)
// likely: the result (heuristic)
void *class_141c4bb80__vf88(uint64_t a1, void *a2)
{
    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Pure virtual not implemented (%s)", u"UClient::GetVirtualKey") /* likely */;
    *(uint64_u *)a2 = 0;
    return a2;
}
