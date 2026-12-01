/* class_141e18800::vf18 @ 0x140d2c5a0
 * name: class_141e18800::vf18 (vtable); C name class_141e18800__vf18
 * 48 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d2c5b7 sub_1403963c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e18920 u"FSocketSteamworks GetRemoteAddress not implemented"
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 * class: class_141e18800 (slot 18, overrides _purecall; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 18 of 0x141e18800 vtable_141e18800 [code]
 *   slot 18 of 0x141e18988 vtable_141e18988 [code]
 * interface:
 *   signature: i64@rax class_141e18800__vf18(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140d2c5a0 class_141e18800__vf18 (48 bytes)
// likely: the result (heuristic)
void *class_141e18800__vf18(uint64_t a1, void *a2)
{
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"FSocketSteamworks GetRemoteAddress not implemented") /* likely */;
    *(uint128_u *)a2 = 0;
    *(uint16_u *)a2 = 2;
    return a2;
}
