/* class_141cd8188::vf8 @ 0x1408c95e0
 * name: class_141cd8188::vf8 (vtable); C name class_141cd8188__vf8
 * 92 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408c95e9 sub_1403b2430
 *   0x1408c95f1 sub_1403ab8b0
 *   0x1408c9605 sub_1402e5da0
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e18 g_1423b8e18 read 4
 *   0x1423b8e3c g_1423b8e3c read 4
 * class: class_141cd8188 (slot 8, overrides sub_1403b2430; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 8 of 0x141cd8188 vtable_141cd8188 [code]
 *   slot 8 of 0x141cd8420 vtable_141cd8420 [code]
 * interface:
 *   signature: i64@rax class_141cd8188__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cd8188; /* likely: a class, its layout is in types.h */

// 0x1408c95e0 class_141cd8188__vf8 (92 bytes)
// likely: the result (heuristic)
uint64_t class_141cd8188__vf8(struct class_141cd8188 *this)
{
    uint64_t v1;

    sub_1403b2430(this);
    v1 = sub_1403ab8b0(this);
    if ((int32_t)v1 <= 645) {
        v1 = sub_1402e5da0((void *)this + 96, (void *)this + 116);
        if (*(uint32_u *)&g_1423b8e3c != 0 || *(uint32_u *)&g_1423b8e18 != 0) {
            return this->vt->vf58(this, 1, 0) /* likely */;
        }
    }
    return v1;
}
