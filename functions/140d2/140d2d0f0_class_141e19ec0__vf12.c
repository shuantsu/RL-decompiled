/* class_141e19ec0::vf12 @ 0x140d2d0f0
 * name: class_141e19ec0::vf12 (vtable); C name class_141e19ec0__vf12
 * 109 bytes, 9 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d2d0f9 sub_140d32440
 *   0x140d2d138 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250dd30 g_14250dd30 read 8
 * class: class_141e19ec0 (slot 12, overrides _purecall) [likely]
 * vtable slots:
 *   slot 12 of 0x141e19ec0 vtable_141e19ec0 [code]
 * interface:
 *   signature: i32@rax class_141e19ec0__vf12(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e19ec0::vf10 at 0x140d325cb, through class_141e19ec0::vf12 (vf12__purecall)
 */
struct class_141e19ec0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x118_32, f0x130_32 */

// 0x140d2d0f0 class_141e19ec0__vf12 (109 bytes)
// likely: the result (heuristic)
int32_t class_141e19ec0__vf12(struct class_141e19ec0 *this)
{
    uint32_t v1, v3;
    void *v2;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    sub_140d32440(this);
    v1 = this->f0x8_32;
    if (v1 == -1) {
        return 0;
    }
    if (this->f0x130_32 != 0) {
        return (uint32_t)1 << ((uint8_t)v1 & 0x1f);
    }
    if (this->f0x10_32 == 0 && this->f0x118_32 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14250dd30;
    v3 = (uint32_t)VCALL(v2, 9)(v2, &shadow_0, shadow_1, 0x3e80) /* likely */;
    if (v3 != 0 || shadow_0 <= v3) {
        return 0;
    }
    return (uint32_t)1 << ((uint8_t)this->f0x8_32 & 0x1f);
}
