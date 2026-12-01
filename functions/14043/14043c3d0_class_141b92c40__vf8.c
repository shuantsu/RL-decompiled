/* class_141b92c40::vf8 @ 0x14043c3d0
 * name: class_141b92c40::vf8 (vtable); C name class_141b92c40__vf8
 * 217 bytes, 11 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14043c41f (indirect)
 *   0x14043c43f (indirect)
 *   0x14043c45f (indirect)
 *   0x14043c47d (indirect)
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b92c40 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x141b92c40 vtable_141b92c40 [code]
 * interface:
 *   signature: i64@rax class_141b92c40__vf8(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b92c40::vf7 at 0x14043bf6b, through class_141b92c40::vf8
 * virtual caller (likely): class_141b92c40::vf7 at 0x14043bfe1, through class_141b92c40::vf8
 */
struct class_141b92c40; /* likely: a class, its layout is in types.h; fields used here: f0x50_32 */

// 0x14043c3d0 class_141b92c40__vf8 (217 bytes)
// likely: the result (heuristic)
struct class_141b92c40 *class_141b92c40__vf8(struct class_141b92c40 *this, void *a2)
{
    uint32_t v1;
    uint64_t v2, v5;
    int32_t v3, v4, v6, v7;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16

    v1 = this->f0x50_32;
    *(uint32_u *)shadow_0 = 0xffffffff;
    *(uint32_u *)shadow_1 = 0xffffffff;
    if (v1 == 0) {
        this->vt->vf1(this, shadow_0, 4) /* likely */;
    } else {
        v2 = (uint64_t)&shadow_0[3];
        v3 = 3;
        do {
            this->vt->vf1(this, v2, 1) /* likely */;
            v4 = v3 - 1;
            v2 = v2 - 1;
            v3 = v4;
        } while (v3 > -1);
    }
    if (this->f0x50_32 == 0) {
        this->vt->vf1(this, shadow_1, 4) /* likely */;
    } else {
        v5 = (uint64_t)&shadow_1[3];
        v6 = 3;
        do {
            this->vt->vf1(this, v5, 1) /* likely */;
            v7 = v6 - 1;
            v5 = v5 - 1;
            v6 = v7;
        } while (v6 > -1);
    }
    *(uint32_u *)shadow_0 = *(uint32_u *)shadow_0;
    *(uint32_u *)&shadow_0[4] = *(uint32_u *)shadow_1;
    *(uint64_u *)a2 = *(uint64_u *)shadow_0;
    return this;
}
