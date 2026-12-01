/* class_141f1f3f8::vf5 @ 0x141058850
 * name: class_141f1f3f8::vf5 (vtable); C name class_141f1f3f8__vf5
 * 97 bytes, 7 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141058870 sub_140fa60f0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1f3f8 (slot 5, overrides _purecall) [likely]
 * vtable slots:
 *   slot 5 of 0x141f1f3f8 vtable_141f1f3f8 [code]
 * interface:
 *   signature: i32@rax class_141f1f3f8__vf5(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1f3f8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32 */

// 0x141058850 class_141f1f3f8__vf5 (97 bytes)
// likely: the result (heuristic)
int32_t class_141f1f3f8__vf5(struct class_141f1f3f8 *this, uint32_t a2)
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = this->f0x10_32;
    if (v1 >= this->f0x14_32) {
        if ((uint8_t)sub_140fa60f0((void *)this + 8) == 0 || v1 >= this->f0x14_32) {
            return (int32_t)-(int32_t)((uint64_t)0 != 0) + 2;
        }
    }
    v2 = this->f0x10_32;
    this->f0x10_32 = v2 + 1;
    v3 = this->f0x8_64 + ((uint64_t)v2 << 2);
    if (v3 == 0) {
        return (int32_t)-(int32_t)(v3 != 0) + 2;
    }
    *(uint32_u *)v3 = a2;
    return (int32_t)-(int32_t)(v3 != 0) + 2;
}
