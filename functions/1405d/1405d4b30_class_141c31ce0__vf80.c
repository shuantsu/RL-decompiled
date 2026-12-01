/* class_141c31ce0::vf80 @ 0x1405d4b30
 * name: class_141c31ce0::vf80 (vtable); C name class_141c31ce0__vf80
 * 85 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d4b53 sub_14091e6f0
 *   0x1405d4b5f sub_140921f00
 *   0x1405d4b6e sub_1405f2770
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424ffb20 g_1424ffb20 read|write 8
 * class: class_141c31ce0 (slot 80, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 80 of 0x141c31ce0 vtable_141c31ce0 [code]
 *   slot 80 of 0x141c31f80 vtable_141c31f80 [code]
 *   slot 80 of 0x141c32220 vtable_141c32220 [code]
 * interface:
 *   signature: void class_141c31ce0__vf80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c2fab0::vf81 at 0x1405d81ac, through class_141c2fab0::vf80 (vf80_DumpTempAllocsToFile)
 */
struct s_1405f2770_0; /* likely: accessed elsewhere (types.h) */

struct class_141c31ce0; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64 */

struct s_1405f2770_1; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x1405d4b30 class_141c31ce0__vf80 (85 bytes)
// likely: that there is no result (heuristic)
void class_141c31ce0__vf80(struct class_141c31ce0 *this, struct s_1405f2770_0 *a2)
{
    struct s_1405f2770_1 *v1;

    v1 = *(ptr_u *)&g_1424ffb20;
    if (v1 == NULL) {
        *(uint64_u *)&g_1424ffb20 = sub_14091e6f0(u"Engine");
        sub_140921f00();
        v1 = *(ptr_u *)&g_1424ffb20;
    }
    this->f0xa0_64 = sub_1405f2770(a2, v1);
    return;
}
