/* class_141f23a68::vf25 @ 0x1410a0a70
 * name: class_141f23a68::vf25 (vtable); C name class_141f23a68__vf25
 * 97 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a0a87 (indirect)
 *   0x1410a0aa0 sub_141090600
 *   0x1410a0abf sub_14108db60
 * tail calls:
 *   sub_14108d5b0
 *   sub_14108d5b0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f23a68 (slot 25, overrides _purecall) [likely]
 * vtable slots:
 *   slot 25 of 0x141f23a68 vtable_141f23a68 [code]
 * interface:
 *   signature: void class_141f23a68__vf25(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23a68; /* likely: a class, its layout is in types.h; fields used here: f0x50_32, f0x62_8, f0x70_32 */

// 0x1410a0a70 class_141f23a68__vf25 (97 bytes)
// likely: that there is no result (heuristic)
void class_141f23a68__vf25(struct class_141f23a68 *this, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12

    this->f0x50_32 = this->f0x50_32 + 1;
    v1 = this->f0x62_8;
    if ((v1 & 0xf) == 0) {
        this->vt->vf12(this) /* likely */;
        sub_14108d5b0(this); return;
    }
    if ((v1 & 1) != 0) {
        sub_141090600(this->f0x70_32 - a2, /*out rax*/ &v2);
        shadow_0 = v2;
        shadow_0_4 = 4;
        sub_14108db60(this, &shadow_0, 0xffffffff) /* likely */;
    }
    sub_14108d5b0(this); return;
}
