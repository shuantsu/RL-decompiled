/* sub_141395420 @ 0x141395420
 * 84 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141395440 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14139544d (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141395420(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008130; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

// 0x141395420 sub_141395420 (84 bytes)
// likely: that there is no result (heuristic)
void sub_141395420(void *a1, struct class_142008130 *a2)
{
    uint64_t v1;
    void *v2;

    v1 = a2->f0x18_64;
    AK__TempAlloc__DumpTempAllocsToFile();
    a2->vt->vf0_deleting_dtor(a2, 0) /* likely */;
    v2 = *(ptr_u *)a1;
    VCALL(v2, 4)(v2, a2, v1, 8) /* likely */; return;
}
