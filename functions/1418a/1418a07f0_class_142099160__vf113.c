/* class_142099160::vf113 @ 0x1418a07f0
 * name: class_142099160::vf113 (vtable); C name class_142099160__vf113
 * 138 bytes, 7 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418a081d sub_1418604e0
 *   0x1418a0830 class_142093a48::vf119
 *   0x1418a0839 class_142093738::class_142093738
 *   0x1418a0858 (indirect)
 *   0x1418a0866 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142099160 g_142099160 addr|stored
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_142099160 (slot 113, overrides class_142093a48::vf113) [likely]
 * vtable slots:
 *   slot 113 of 0x142099160 vtable_142099160 [code]
 * interface:
 *   signature: i64@rax class_142099160__vf113(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142099160::vf10 at 0x14189fffd, through class_142099160::vf113
 */
struct class_142099160; /* likely: a class, its layout is in types.h; fields used here: f0x188_32 */

// 0x1418a07f0 class_142099160__vf113 (138 bytes)
// likely: the result (heuristic)
struct class_142099160 *class_142099160__vf113(struct class_142099160 *this, uint8_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_142099160;
    v1 = this->f0x188_32;
    if (v1 != 0) {
        sub_1418604e0(v1);
        this->f0x188_32 = 0;
    }
    class_142093a48__vf119((struct class_142093a48 *)this);
    class_142093738__ctor((struct class_142093738 *)this, __noarg, __noarg, __noarg) /* likely */;
    if ((a2 & 1) != 0) {
        if ((a2 & 4) != 0) {
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            v2 = *(ptr_u *)&g_1425578d0;
            VCALL(v2, 5)(v2, this) /* likely */;
        }
    }
    return this;
}
