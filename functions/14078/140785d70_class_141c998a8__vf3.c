/* class_141c998a8::vf3 @ 0x140785d70
 * name: class_141c998a8::vf3 (vtable); C name class_141c998a8__vf3
 * 47 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140785d7e (indirect)
 *   0x140785d91 sub_140398300
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c999b0 u"FNavMeshCrossPylonEdge (Valid? %i)"
 * class: class_141c998a8 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x141c998a8 vtable_141c998a8 [code]
 * interface:
 *   signature: i64@rax class_141c998a8__vf3(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c998a8; /* likely: a class, its layout is in types.h */

struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

// 0x140785d70 class_141c998a8__vf3 (47 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141c998a8__vf3(struct class_141c998a8 *this, struct s_140398300_0 *a2)
{
    sub_140398300(a2, u"FNavMeshCrossPylonEdge (Valid\? %i)", (uint32_t)this->vt->vf26(this, 0) /* likely */) /* likely */;
    return a2;
}
