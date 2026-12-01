/* class_141f23d50::vf12 @ 0x1410a8d70
 * name: class_141f23d50::vf12 (vtable); C name class_141f23d50__vf12
 * 93 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a8d88 EnterCriticalSection (import)
 *   0x1410a8d96 (indirect)
 *   0x1410a8dac sub_1410a8e40
 *   0x1410a8db5 LeaveCriticalSection (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f23d50 (slot 12, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 12 of 0x141f23d50 vtable_141f23d50 [code]
 *   slot 12 of 0x141f24178 vtable_141f24178 [code]
 *   slot 12 of 0x141f24298 vtable_141f24298 [code]
 * interface:
 *   signature: i32@rax class_141f23d50__vf12(i64 a0@rcx, i32 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23d50; /* likely: a class, its layout is in types.h; fields used here: f0x88_8, f0xea_8 */

// 0x1410a8d70 class_141f23d50__vf12 (93 bytes)
// likely: the result; parameter a2 (heuristic)
int32_t class_141f23d50__vf12(struct class_141f23d50 *this, uint32_t a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)this + 48;
    EnterCriticalSection(v1) /* likely */;
    v2 = this->vt->vf13_Bytes(this, a2) /* likely */;
    this->f0xea_8 = 0;
    this->f0x88_8 = 0;
    sub_1410a8e40(this);
    LeaveCriticalSection(v1) /* likely */;
    return v2;
}
