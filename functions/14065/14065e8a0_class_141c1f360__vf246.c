/* class_141c1f360::vf246 @ 0x14065e8a0
 * name: class_141c1f360::vf246 (vtable); C name class_141c1f360__vf246
 * 66 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14065e8c1 sub_1403a9c70
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc098 g_1424fc098 read 8
 * class: class_141c1f360 (slot 246, introduced; also inherited by 7 classes)
 * vtable slots:
 *   slot 246 of 0x141c1f360 vtable_141c1f360 [code]
 *   slot 246 of 0x141c1fbb0 vtable_141c1fbb0 [code]
 *   slot 246 of 0x141c2a9e0 vtable_141c2a9e0 [code]
 *   slot 246 of 0x141e70d08 vtable_141e70d08 [code]
 *   slot 246 of 0x141e99f10 vtable_141e99f10 [code]
 *   slot 246 of 0x141e9a760 vtable_141e9a760 [code]
 *   slot 246 of 0x141ecc8e0 vtable_141ecc8e0 [code]
 *   slot 246 of 0x141ecd168 vtable_141ecd168 [code]
 * interface:
 *   signature: void class_141c1f360__vf246(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c1f360; /* likely: a class, its layout is in types.h */

// 0x14065e8a0 class_141c1f360__vf246 (66 bytes)
// likely: that there is no result (heuristic)
void class_141c1f360__vf246(struct class_141c1f360 *this)
{
    uint64_t v1;

    v1 = (uint64_t)this->vt->vf67;
    ((fn_t)v1)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fc098, 0), 0, 0) /* likely */; return;
}
