/* class_141e342d0::vf79 @ 0x140da4f90
 * name: class_141e342d0::vf79 (vtable); C name class_141e342d0__vf79
 * 55 bytes, 1 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140d9b7e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e342d0 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 79 of 0x141e342d0 vtable_141e342d0 [code]
 * interface:
 *   signature: void class_141e342d0__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e342d0; /* likely: a class, its layout is in types.h; fields used here: f0xb8_32 */

// 0x140da4f90 class_141e342d0__vf79 (55 bytes)
// likely: that there is no result (heuristic)
void class_141e342d0__vf79(struct class_141e342d0 *this, void *a2)
{
    uint128_t v1;

    *(uint128_u *)((void *)this + 192) = *(uint128_u *)a2;
    *(uint128_u *)((void *)this + 208) = *(uint128_u *)(a2 + 16);
    *(uint128_u *)((void *)this + 224) = *(uint128_u *)(a2 + 32);
    v1 = *(uint128_u *)(a2 + 48);
    this->f0xb8_32 = this->f0xb8_32 | 4;
    *(uint128_u *)((void *)this + 240) = v1;
    sub_140d9b7e0(this); return;
}
