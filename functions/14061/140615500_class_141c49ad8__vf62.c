/* class_141c49ad8::vf62 @ 0x140615500
 * name: class_141c49ad8::vf62 (vtable); C name class_141c49ad8__vf62
 * 42 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14061551c sub_1403a6150
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c3eee8 u"SoundExporterWAV"
 * class: class_141c49ad8 (slot 62, overrides sub_1402d8d20; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 62 of 0x141c49ad8 vtable_141c49ad8 [code]
 *   slot 62 of 0x141c49e10 vtable_141c49e10 [code]
 * interface:
 *   signature: i64@rax class_141c49ad8__vf62(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403adf90_0; /* likely: accessed elsewhere (types.h) */

// 0x140615500 class_141c49ad8__vf62 (42 bytes)
// likely: the result (heuristic)
struct s_1403adf90_0 *class_141c49ad8__vf62(uint64_t a1, struct s_1403adf90_0 *a2)
{
    sub_1403a6150(a2, u"SoundExporterWAV", 1);
    return a2;
}
