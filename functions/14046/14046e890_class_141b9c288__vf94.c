/* class_141b9c288::vf94 @ 0x14046e890
 * name: class_141b9c288::vf94 (vtable); C name class_141b9c288__vf94
 * 17 bytes, 2 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14046e080
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b9c288 (slot 94, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 94 of 0x141b9c288 vtable_141b9c288 [code]
 *   slot 94 of 0x141b9c588 vtable_141b9c588 [code]
 * interface:
 *   signature: void class_141b9c288__vf94(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9c288; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64 */

struct s_14046e080_1; /* likely: accessed elsewhere (types.h) */

struct s_14046e080_0; /* likely: accessed elsewhere (types.h) */

// 0x14046e890 class_141b9c288__vf94 (17 bytes)
void class_141b9c288__vf94(struct class_141b9c288 *this, struct s_14046e080_1 *a2, uint64_t a3)
{
    struct s_14046e080_0 *v1;

    v1 = (struct s_14046e080_0 *)this->f0xc0_64;
    if (v1 != NULL) {
        sub_14046e080(v1, a2, a3); return;
    }
    return;
}
