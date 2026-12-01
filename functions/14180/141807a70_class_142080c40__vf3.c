/* class_142080c40::vf3 @ 0x141807a70
 * name: class_142080c40::vf3 (vtable); C name class_142080c40__vf3
 * 77 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141807aa3 (indirect)
 *   0x141807aae void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142080c40 g_142080c40 stored
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_142080c40 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x142080c40 vtable_142080c40 [code]
 * interface:
 *   signature: i64@rax class_142080c40__vf3(i64 a0@rcx, i8 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142080c40; /* likely: a class, its layout is in types.h */

// 0x141807a70 class_142080c40__vf3 (77 bytes)
// likely: the result; parameter a3, a4 (heuristic)
struct class_142080c40 *class_142080c40__vf3(struct class_142080c40 *this, uint8_t a2, uint64_t a3, uint64_t a4)
{
    void *v1;

    this->vt = (void *)&g_142080c40;
    if ((a2 & 1) != 0) {
        if ((a2 & 4) != 0) {
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            v1 = *(ptr_u *)&g_1425578d0;
            VCALL(v1, 5)(v1, this, a3, a4, 0xfffffffffffffffe) /* likely */;
        }
    }
    return this;
}
