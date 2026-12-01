/* class_142027918::vf0 @ 0x1415669a0
 * name: class_142027918::vf0 (vtable); C name class_142027918__vf0
 * 95 bytes, 4 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415669b8 sub_141637630
 *   0x1415669c7 sub_141637380
 *   0x1415669ea sub_141637f00
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142027918 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x142027918 vtable_142027918 [code]
 * interface:
 *   signature: void class_142027918__vf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142027918; /* likely: a class, its layout is in types.h; fields used here: f0x68_32 */

// 0x1415669a0 class_142027918__vf0 (95 bytes)
// likely: that there is no result (heuristic)
void class_142027918__vf0(struct class_142027918 *this, uint64_t a2, uint64_t a3)
{
    uint32_t v1;

    sub_141637630((struct class_142051b18 *)this, a2, a3);
    sub_141637380(a2, (void *)this + 72, a3);
    v1 = this->f0x68_32;
    if ((uint8_t)(v1 & 0x1f) >= 11 && ((uint8_t)(v1 >> 9) & 1) == 0) {
        sub_141637f00(a2, (void *)this + 104, a3);
    }
    return;
}
