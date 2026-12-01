/* class_141f1cea8::vf2 @ 0x141031350
 * name: class_141f1cea8::vf2 (vtable); C name class_141f1cea8__vf2
 * 39 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141031362 (indirect)
 *   0x14103136c void AK::MemoryMgr::Free(int, void*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1cea8 (slot 2, introduced; also inherited by 14 classes) [likely]
 * vtable slots:
 *   slot 2 of 0x141f1a638 vtable_141f1a638 [code]
 *   slot 2 of 0x141f1a660 vtable_141f1a660 [code]
 *   slot 2 of 0x141f1aaf0 vtable_141f1aaf0 [code]
 *   slot 2 of 0x141f1be08 vtable_141f1be08 [code]
 *   slot 2 of 0x141f1be48 vtable_141f1be48 [code]
 *   slot 2 of 0x141f1be88 vtable_141f1be88 [code]
 *   slot 2 of 0x141f1bec8 vtable_141f1bec8 [code]
 *   slot 2 of 0x141f1c098 vtable_141f1c098 [code]
 *   slot 2 of 0x141f1c0b8 vtable_141f1c0b8 [code]
 *   slot 2 of 0x141f1c188 vtable_141f1c188 [code]
 *   slot 2 of 0x141f1c258 vtable_141f1c258 [code]
 *   slot 2 of 0x141f1c328 vtable_141f1c328 [code]
 *   slot 2 of 0x141f1cea8 vtable_141f1cea8 [code]
 *   slot 2 of 0x141f1dd20 vtable_141f1dd20 [code]
 *   slot 2 of 0x141f20ec0 vtable_141f20ec0 [code]
 * interface:
 *   signature: void class_141f1cea8__vf2(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1cea8; /* likely: a class, its layout is in types.h */

// 0x141031350 class_141f1cea8__vf2 (39 bytes)
// likely: that there is no result (heuristic)
void class_141f1cea8__vf2(struct class_141f1cea8 *this)
{
    if (this != NULL) {
        this->vt->vf0_deleting_dtor(this, 0) /* likely */;
        AK__MemoryMgr__Free(2) /* likely */;
    }
    return;
}
