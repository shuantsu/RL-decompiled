/* class_141dfff88::vf1 @ 0x140ce6b60
 * name: class_141dfff88::vf1 (vtable); C name class_141dfff88__vf1
 * 92 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ce6b81 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ce6b98 sub_140cddf30
 *   0x140ce6ba7 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141dfff88 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141dfff88 vtable_141dfff88 [code]
 * interface:
 *   signature: i32@rax class_141dfff88__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfff88; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64 */

struct s_140ce6b60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[368];
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce6b60_32) == 372, "");

// 0x140ce6b60 class_141dfff88__vf1 (92 bytes)
// likely: the result (heuristic)
int32_t class_141dfff88__vf1(struct class_141dfff88 *this)
{
    struct s_140ce6b60_32 *v1;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (struct s_140ce6b60_32 *)this->f0xa8_64;
    sub_140cddf30((void *)v1 + 208, (void *)this + 8);
    v1->f0x170_32 = 1;
    AK__TempAlloc__DumpTempAllocsToFile();
    return 176;
}
