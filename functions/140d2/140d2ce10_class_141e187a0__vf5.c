/* class_141e187a0::vf5 @ 0x140d2ce10
 * name: class_141e187a0::vf5 (vtable); C name class_141e187a0__vf5
 * 42 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d2ce2c sub_1403a6150
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e187d0 u"FSteamSocketsManager"
 * class: class_141e187a0 (slot 5, overrides _purecall) [likely]
 * vtable slots:
 *   slot 5 of 0x141e187a0 vtable_141e187a0 [code]
 * interface:
 *   signature: i64@rax class_141e187a0__vf5(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403adf90_0; /* likely: accessed elsewhere (types.h) */

// 0x140d2ce10 class_141e187a0__vf5 (42 bytes)
// likely: the result (heuristic)
struct s_1403adf90_0 *class_141e187a0__vf5(uint64_t a1, struct s_1403adf90_0 *a2)
{
    sub_1403a6150(a2, u"FSteamSocketsManager", 1);
    return a2;
}
