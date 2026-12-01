/* class_141f20680::vf7 @ 0x14106a370
 * name: class_141f20680::vf7 (vtable); C name class_141f20680__vf7
 * 188 bytes, 6 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14106a39b (indirect)
 *   0x14106a3a9 (indirect)
 *   0x14106a3b6 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f20680 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x141f20680 vtable_141f20680 [code]
 * interface:
 *   signature: i32@rax class_141f20680__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20680; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x50_64, f0x90_32, f0x118_16, f0x138_32, f0x144_32, f0x265_8, f0x267_8 */

// 0x14106a370 class_141f20680__vf7 (188 bytes)
// likely: the result (heuristic)
int32_t class_141f20680__vf7(struct class_141f20680 *this, void *a2)
{
    void *v1, *v2, *v3;
    uint64_t v4;
    uint16_t v5;
    uint32_t v6, v7, v8, v9;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (this->f0x265_8 != 0) {
        return 2;
    }
    v1 = (void *)this->f0x50_64;
    if ((uint32_t)VCALL(v1, 6)(v1, &shadow_0) /* likely */ == 0) {
        v2 = (void *)this->f0x8_64;
        v3 = (void *)VCALL(v2, 1)(v2) /* likely */;
        v4 = VCALL(v3, 2)(v3) /* likely */;
        v5 = this->f0x118_16;
        v6 = (uint16_t)v4;
        v7 = (this->f0x90_32 - shadow_0) / (v5 == 0 ? v6 : (uint32_t)v5);
        if ((this->f0x267_8 & 2) == 0) {
            v8 = v7;
        } else {
            v9 = (this->f0x138_32 - this->f0x144_32) / 12 / v6;
            v8 = v7 < v9 ? v7 : v9;
        }
        *(uint32_u *)a2 = v8;
        return 1;
    }
    return 2;
}
