/* class_141bd71b8::vf1 @ 0x1404fc4e0
 * name: class_141bd71b8::vf1 (vtable); C name class_141bd71b8__vf1
 * 135 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404fc4fd void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1404fc516 sub_1404fb9b0
 *   0x1404fc534 sub_1404fb9b0
 *   0x1404fc552 sub_1404fb9b0
 *   0x1404fc557 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bd71b8 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141bd71b8 vtable_141bd71b8 [code]
 * interface:
 *   signature: i32@rax class_141bd71b8__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd71b8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1404fc4e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[720];
    uint64_t f0x2d0_64; /* pointer */
    uint64_t f0x2d8_64; /* pointer */
    uint64_t f0x2e0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fc4e0_32) == 744, "");

// 0x1404fc4e0 class_141bd71b8__vf1 (135 bytes)
// likely: the result (heuristic)
int32_t class_141bd71b8__vf1(struct class_141bd71b8 *this)
{
    void *v1, *v2;

    AK__TempAlloc__DumpTempAllocsToFile();
    sub_1404fb9b0(*(uint64_u *)(this->f0x8_64 + 720) + 336, 0);
    v1 = *(ptr_u *)(this->f0x8_64 + 728);
    if (v1 != NULL) {
        sub_1404fb9b0(v1 + 336, 0);
    }
    v2 = *(ptr_u *)(this->f0x8_64 + 736);
    if (v2 != NULL) {
        sub_1404fb9b0(v2 + 336, 0);
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    return 16;
}
