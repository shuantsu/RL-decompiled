/* class_141cd8958::vf78 @ 0x1408c6770
 * name: class_141cd8958::vf78 (vtable); C name class_141cd8958__vf78
 * 88 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408c678b sub_140d9d4d0
 *   0x1408c67b8 sub_140da12a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cd8958 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141cd8958 vtable_141cd8958 [code]
 * interface:
 *   signature: void class_141cd8958__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408c6770_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1408c6770_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c6770_1) == 144, "");

struct class_141cd8958; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x74_64 */

struct s_1408c6770_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140d9d6b0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c6770_32) == 152, "");

struct s_140d9d6b0_1; /* likely: accessed elsewhere (types.h) */

struct s_140da12a0_1; /* likely: accessed elsewhere (types.h) */

// 0x1408c6770 class_141cd8958__vf78 (88 bytes)
// likely: that there is no result (heuristic)
void class_141cd8958__vf78(struct class_141cd8958 *this, struct s_1408c6770_1 *a2)
{
    struct s_140d9d6b0_1 *v1;

    v1 = *(ptr_u *)(a2->f0x88_64 + 144);
    if (sub_140d9d4d0() != 0) {
        sub_140da12a0(__noarg, this->f0x68_64, v1, this->f0x74_64, 0, 0, 0, 0);
    }
    return;
}
