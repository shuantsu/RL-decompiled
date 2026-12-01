/* class_141dff730::vf9 @ 0x140cf77e0
 * name: class_141dff730::vf9 (vtable); C name class_141dff730__vf9
 * 91 bytes, 6 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cf7816 memcpy (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141dff730 (slot 9, introduced)
 * vtable slots:
 *   slot 9 of 0x141dff730 vtable_141dff730 [code]
 * interface:
 *   signature: i32@rax class_141dff730__vf9(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dff730; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32, f0x1c_32 */

// 0x140cf77e0 class_141dff730__vf9 (91 bytes)
// likely: the result (heuristic)
int32_t class_141dff730__vf9(struct class_141dff730 *this, uint64_t a2, int32_t a3)
{
    int32_t v1, v2;
    uint32_t v3;

    if (a3 < 0 || a2 == 0) {
        return 0xffffffff;
    }
    v1 = this->f0x18_32;
    v2 = this->f0x1c_32;
    if (v2 + a3 <= v1) {
        v3 = a3;
    } else {
        v3 = v1 - v2;
    }
    memcpy(v2 + this->f0x10_64, a2, (int64_t)(int32_t)v3) /* likely */;
    this->f0x1c_32 = this->f0x1c_32 + v3;
    return v3;
}
