/* class_141f23c70::vf5 @ 0x1410a74b0
 * name: class_141f23c70::vf5 (vtable); C name class_141f23c70__vf5
 * 97 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a74e2 (indirect)
 *   0x1410a74f6 sub_1410a8a10
 * tail calls:
 *   SetEvent
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f23c70 (slot 5, overrides _purecall; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 5 of 0x141f23c70 vtable_141f23c70 [code]
 *   slot 5 of 0x141f23fb8 vtable_141f23fb8 [code]
 *   slot 5 of 0x141f24098 vtable_141f24098 [code]
 * interface:
 *   signature: void class_141f23c70__vf5(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23c70; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0xc8_32, f0xd0_64 */

// 0x1410a74b0 class_141f23c70__vf5 (97 bytes)
// likely: that there is no result (heuristic)
void class_141f23c70__vf5(struct class_141f23c70 *this, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    void *v3;

    if (a3 != 1) {
        v1 = a3;
    } else {
        v2 = this->f0xd0_64;
        this->f0xc8_32 = 0;
        v3 = (void *)this + 144;
        v1 = VCALL(v3, 9)(v3, v2, 0) /* likely */;
    }
    sub_1410a8a10(this, (uint32_t)v1 == 1 ? (uint32_t)0 : 4, (uint32_t)v1);
    SetEvent(this->f0x60_64, this) /* likely */; return;
}
