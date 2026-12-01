/* NxUserOutputStream::vf3 @ 0x1409ad670
 * name: NxUserOutputStream::vf3 (vtable); C name NxUserOutputStream__vf3
 * 43 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409ad68d sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14206e3f8 vtable_NxUserOutputStream stored
 * class: NxUserOutputStream (slot 3 * destructor of class_141cfd3b8 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 3 of 0x141cfd3b8 vtable_141cfd3b8 [code]
 *   slot 3 of 0x14206e3f8 NxUserOutputStream [msvc]
 *   slot 3 of 0x14206e450 ErrorStream [msvc]
 * interface:
 *   signature: i64@rax NxUserOutputStream__vf3(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct NxUserOutputStream; /* likely: a class, its layout is in types.h */

// 0x1409ad670 NxUserOutputStream__vf3 (43 bytes)
// likely: the result (heuristic)
struct NxUserOutputStream *NxUserOutputStream__vf3(struct NxUserOutputStream *this, uint8_t a2)
{
    this->vt = (void *)&vtable_NxUserOutputStream;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
