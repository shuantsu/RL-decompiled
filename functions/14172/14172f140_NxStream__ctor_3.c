/* NxStream::NxStream (3) @ 0x14172f140
 * name: NxStream::NxStream (3) (vtable); C name NxStream__ctor_3
 * 57 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14172f15c sub_14038f780
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14206e7c8 vtable_NxStream addr|stored
 *   0x14206f088 vtable_MemoryWriteBuffer stored
 * constructor candidate of NxStream [likely: installs]
 * interface:
 *   signature: void NxStream__ctor_3(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct NxStream; /* likely: a class, its layout is in types.h */

// 0x14172f140 NxStream__ctor_3 (57 bytes)
// likely: that there is no result (heuristic)
void NxStream__ctor_3(struct NxStream *this)
{
    void *v1;

    this->vt = (void *)&vtable_MemoryWriteBuffer;
    v1 = (void *)this + 16;
    if (*(uint64_u *)v1 != 0) {
        sub_14038f780();
        *(uint64_u *)v1 = 0;
    }
    this->vt = (void *)&vtable_NxStream;
    return;
}
