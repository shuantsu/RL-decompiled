/* class_141bd7170::vf1 @ 0x1404fc920
 * name: class_141bd7170::vf1 (vtable); C name class_141bd7170__vf1
 * 141 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404fc941 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1404fc959 sub_1405086c0
 *   0x1404fc976 sub_1405086c0
 *   0x1404fc993 sub_1405086c0
 *   0x1404fc998 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bd7170 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141bd7170 vtable_141bd7170 [code]
 * interface:
 *   signature: i32@rax class_141bd7170__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd7170; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct s_1404fc920_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[720];
    uint64_t f0x2d0_64; /* struct s_1405086c0_0 * */
    uint64_t f0x2d8_64; /* struct s_1405086c0_0 * */
    uint64_t f0x2e0_64; /* struct s_1405086c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fc920_32) == 744, "");

struct s_1405086c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1404fc920 class_141bd7170__vf1 (141 bytes)
// likely: the result (heuristic)
int32_t class_141bd7170__vf1(struct class_141bd7170 *this)
{
    void *v1;
    struct s_1405086c0_0 *v2;
    struct s_1405086c0_0 *v3;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (void *)this + 24;
    sub_1405086c0(*(uint64_u *)(this->f0x8_64 + 720), this->f0x10_64, v1);
    v2 = *(ptr_u *)(this->f0x8_64 + 728);
    if (v2 != NULL) {
        sub_1405086c0(v2, this->f0x10_64, v1);
    }
    v3 = *(ptr_u *)(this->f0x8_64 + 736);
    if (v3 != NULL) {
        sub_1405086c0(v3, this->f0x10_64, v1);
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    return 80;
}
