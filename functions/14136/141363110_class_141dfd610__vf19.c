/* class_141dfd610::vf19 @ 0x141363110
 * name: class_141dfd610::vf19 (vtable); C name class_141dfd610__vf19
 * 191 bytes, 8 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141363134 (indirect)
 *   0x14136318a sub_141363310
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141dfd610 (slot 19, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 19 of 0x141dfd610 vtable_141dfd610 [code]
 *   slot 19 of 0x141dff4a8 vtable_141dff4a8 [code]
 * interface:
 *   signature: i64@rax class_141dfd610__vf19(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfd610; /* likely: a class, its layout is in types.h; fields used here: f0x30_32, f0x34_32 */

// 0x141363110 class_141dfd610__vf19 (191 bytes)
// likely: the result (heuristic)
uint64_t class_141dfd610__vf19(struct class_141dfd610 *this, void *a2)
{
    uint32_t v1, v2, v4, v5, v6, v7, v8;
    uint64_t v3;

    if (a2 != NULL) {
        *(uint32_u *)a2 = 1;
    }
    v1 = this->f0x30_32;
    v2 = this->f0x34_32;
    v3 = this->vt->vf4__purecall(this) /* likely */;
    v4 = (uint32_t)v3 & 0xfff;
    if (v4 == 50) {
        v5 = (v1 + 3) >> 2;
        v6 = (v2 + 3) >> 2;
        return ((v5 == 0 ? 1 : v5) * (v6 == 0 ? 1 : v6)) << 3;
    }
    if (v4 - 51 < 3 || v4 - 61 < 2) {
        v7 = (v1 + 3) >> 2;
        v8 = (v2 + 3) >> 2;
        return ((v7 == 0 ? 1 : v7) * (v8 == 0 ? 1 : v8)) << 4;
    }
    return sub_141363310((uint32_t)v3, v1) * v2;
}
