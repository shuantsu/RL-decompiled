/* NxStream::NxStream (2) @ 0x141728370
 * name: NxStream::NxStream (2) (vtable); C name NxStream__ctor_2
 * 76 bytes, 4 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14172839c (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14206e7c8 vtable_NxStream addr|stored
 *   0x14206e8e8 vtable_NxQuickLoadBuffers__MemoryWriteBuffer stored
 * constructor candidate of NxStream [likely: installs]
 * interface:
 *   signature: void NxStream__ctor_2(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct NxStream; /* likely: a class, its layout is in types.h */

// 0x141728370 NxStream__ctor_2 (76 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void NxStream__ctor_2(struct NxStream *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;
    void *v2;

    this->vt = (void *)&vtable_NxQuickLoadBuffers__MemoryWriteBuffer;
    v1 = *(uint64_u *)((void *)this + 24);
    if (v1 == 0) {
        this->vt = (void *)&vtable_NxStream;
    } else {
        v2 = *(ptr_u *)((void *)this + 8);
        VCALL(v2, 5)(v2, v1, a3, a4, 0xfffffffffffffffe) /* likely */;
        this->vt = (void *)&vtable_NxStream;
    }
    return;
}
