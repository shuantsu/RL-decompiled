/* class_141d86de8::vf83 @ 0x140c11060
 * name: class_141d86de8::vf83 (vtable); C name class_141d86de8__vf83
 * 94 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c1107d sub_14039fd60
 *   0x140c11084 sub_1403a02e0
 *   0x140c110a1 sub_140398300
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d82620 u"PlaylistId=%d&NumPlayers=%d&TitleID=%d&PlatformID=%d"
 * class: class_141d86de8 (slot 83, introduced)
 * vtable slots:
 *   slot 83 of 0x141d86de8 vtable_141d86de8 [code]
 * interface:
 *   signature: i64@rax class_141d86de8__vf83(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8 (likely), i32 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

// 0x140c11060 class_141d86de8__vf83 (94 bytes)
// likely: the result; parameter a3, a4 (heuristic)
struct s_140398300_0 *class_141d86de8__vf83(uint64_t a1, struct s_140398300_0 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_14039fd60();
    v2 = (uint32_t)sub_1403a02e0();
    sub_140398300(a2, u"PlaylistId=%d&NumPlayers=%d&TitleID=%d&PlatformID=%d", a3, a4, v2, (uint32_t)v1) /* likely */;
    return a2;
}
