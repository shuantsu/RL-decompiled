/* class_141a8a9a8::vf81 @ 0x1402f1940
 * name: class_141a8a9a8::vf81 (vtable); C name class_141a8a9a8__vf81
 * 39 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402f1952 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a8a9a8 (slot 81, introduced; also inherited by 8 classes)
 * vtable slots:
 *   slot 81 of 0x141a8a9a8 vtable_141a8a9a8 [code]
 *   slot 81 of 0x141c40e00 vtable_141c40e00 [code]
 *   slot 81 of 0x141c41148 vtable_141c41148 [code]
 *   slot 81 of 0x141c45d38 vtable_141c45d38 [code]
 *   slot 81 of 0x141c51b80 vtable_141c51b80 [code]
 *   slot 81 of 0x141d47498 vtable_141d47498 [code]
 *   slot 81 of 0x141e637d0 vtable_141e637d0 [code]
 *   slot 81 of 0x141eb2290 vtable_141eb2290 [code]
 *   slot 81 of 0x141eb2538 vtable_141eb2538 [code]
 * interface:
 *   signature: i32@rax class_141a8a9a8__vf81(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a8a9a8; /* likely: a class, its layout is in types.h */

// 0x1402f1940 class_141a8a9a8__vf81 (39 bytes)
// likely: the result (heuristic)
int32_t class_141a8a9a8__vf81(struct class_141a8a9a8 *this, uint64_t a2, void *a3)
{
    *(uint32_u *)a3 = (uint32_t)this->vt->vf82(this, a2, 0, 0) /* likely */;
    return 1;
}
