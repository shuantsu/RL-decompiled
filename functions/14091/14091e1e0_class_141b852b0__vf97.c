/* class_141b852b0::vf97 @ 0x14091e1e0
 * name: class_141b852b0::vf97 (vtable); C name class_141b852b0__vf97
 * 178 bytes, 6 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14091e214 (indirect)
 *   0x14091e23c (indirect)
 *   0x14091e25e (indirect)
 *   0x14091e27b (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b852b0 (slot 97, overrides sub_1402edbb0; also inherited by 12 classes) [likely]
 * vtable slots:
 *   slot 97 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 97 of 0x141b86860 vtable_141b86860 [code]
 *   slot 97 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 97 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 97 of 0x141c01358 vtable_141c01358 [code]
 *   slot 97 of 0x141c7a738 vtable_141c7a738 [code]
 *   slot 97 of 0x141c7ad58 vtable_141c7ad58 [code]
 *   slot 97 of 0x141c7c760 vtable_141c7c760 [code]
 *   slot 97 of 0x141ee9310 vtable_141ee9310 [code]
 *   slot 97 of 0x141ee9910 vtable_141ee9910 [code]
 *   slot 97 of 0x141ee9f10 vtable_141ee9f10 [code]
 *   slot 97 of 0x141eeba28 vtable_141eeba28 [code]
 *   slot 97 of 0x141eed750 vtable_141eed750 [code]
 * interface:
 *   signature: i64@rax class_141b852b0__vf97(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b852b0; /* likely: a class, its layout is in types.h; fields used here: f0x18c_32, f0x288_64 */

// 0x14091e1e0 class_141b852b0__vf97 (178 bytes)
// likely: the result (heuristic)
uint64_t class_141b852b0__vf97(struct class_141b852b0 *this, void *a2, void *a3)
{
    uint64_t v1, v2;
    void *v3;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    *(uint32_u *)a3 = 0;
    *(uint32_u *)a2 = 0;
    shadow_1 = 0;
    shadow_0 = 0;
    v1 = this->vt->vf95(this, &shadow_1, &shadow_0) /* likely */;
    if ((int32_t)this->f0x18c_32 <= -1 && this->f0x288_64 != 0) {
        v2 = this->vt->vf174(this, shadow_1, shadow_0) /* likely */;
        v3 = (void *)(uint64_t)this->vt;
        if ((uint32_t)v2 == 1) {
            return ((struct class_141b852b0_vtbl *)v3)->vf176(this, shadow_1, shadow_0, a2, a3) /* likely */;
        }
        v1 = ((struct class_141b852b0_vtbl *)v3)->vf177(this, a2, a3) /* likely */;
    }
    return v1;
}
