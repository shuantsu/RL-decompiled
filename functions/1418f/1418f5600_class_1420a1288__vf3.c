/* class_1420a1288::vf3 @ 0x1418f5600
 * name: class_1420a1288::vf3 (vtable); C name class_1420a1288__vf3
 * 111 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f562e class_142080c40::class_142080c40 (2)
 *   0x1418f564d (indirect)
 *   0x1418f565b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420a1288 g_1420a1288 stored
 *   0x1420a12c0 g_1420a12c0 stored
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_1420a1288 (slot 3, overrides class_142080c40::vf3) [likely]
 * vtable slots:
 *   slot 3 of 0x1420a1288 vtable_1420a1288 [code]
 * interface:
 *   signature: i64@rax class_1420a1288__vf3(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420a1288::vf1 at 0x1418f547d, through class_1420a1288::vf3
 */
struct class_1420a1288; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

// 0x1418f5600 class_1420a1288__vf3 (111 bytes)
// likely: the result (heuristic)
struct class_1420a1288 *class_1420a1288__vf3(struct class_1420a1288 *this, uint8_t a2)
{
    void *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_1420a1288;
    this->f0x28_64 = (uint64_t)&g_1420a12c0;
    class_142080c40__ctor_2((struct class_142080c40 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) != 0) {
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            v1 = *(ptr_u *)&g_1425578d0;
            VCALL(v1, 5)(v1, this) /* likely */;
        }
    }
    return this;
}
