/* class_141ec6820::vf45 @ 0x140f282b0
 * name: class_141ec6820::vf45 (vtable); C name class_141ec6820__vf45
 * 66 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f282d5 sub_14072ec30
 * tail calls:
 *   sub_140f15be0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141ec6820 (slot 45, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 45 of 0x141ec6820 vtable_141ec6820 [code]
 *   slot 45 of 0x141ec6eb8 vtable_141ec6eb8 [code]
 * interface:
 *   signature: void class_141ec6820__vf45(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ec6820; /* likely: a class, its layout is in types.h; fields used here: f0x278_64 */

struct s_14072ec30_1; /* likely: accessed elsewhere (types.h) */

struct s_14072ec30_0; /* likely: accessed elsewhere (types.h) */

// 0x140f282b0 class_141ec6820__vf45 (66 bytes)
// likely: that there is no result (heuristic)
void class_141ec6820__vf45(struct class_141ec6820 *this)
{
    struct s_14072ec30_1 *v1;

    v1 = (struct s_14072ec30_1 *)this->f0x278_64;
    if (v1 != NULL) {
        sub_14072ec30(*(uint64_u *)&g_1424ffc98, v1, 0, 1);
        this->f0x278_64 = 0;
    }
    sub_140f15be0(this); return;
}
