/* class_141f1a3f8::vf2 @ 0x140fd4940
 * name: class_141f1a3f8::vf2 (vtable); C name class_141f1a3f8__vf2
 * 57 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd495a class_141f1a3f8::~class_141f1a3f8 (deleting)
 *   0x140fd4967 void AK::MemoryMgr::Free(int, void*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1a3f8 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141f1a3f8 vtable_141f1a3f8 [code]
 * interface:
 *   signature: i32@rax class_141f1a3f8__vf2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a3f8; /* likely: a class, its layout is in types.h; fields used here: f0x68_32 */

// 0x140fd4940 class_141f1a3f8__vf2 (57 bytes)
// likely: the result (heuristic)
int32_t class_141f1a3f8__vf2(struct class_141f1a3f8 *this)
{
    uint32_t v1, v2;

    v1 = this->f0x68_32;
    v2 = v1 - 1;
    this->f0x68_32 = v2;
    if (v1 == 1) {
        class_141f1a3f8__deleting_dtor(this, 0);
        AK__MemoryMgr__Free(5) /* likely */;
    }
    return v2;
}
