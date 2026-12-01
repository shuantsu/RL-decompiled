/* class_141d27de8::vf1 @ 0x140a59660
 * name: class_141d27de8::vf1 (vtable); C name class_141d27de8__vf1
 * 135 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a59681 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a5969e sub_1405897f0
 *   0x140a596cd sub_140301160
 *   0x140a596d2 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d27de8 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d27de8 vtable_141d27de8 [code]
 * interface:
 *   signature: i32@rax class_141d27de8__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d27de8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64 */

struct s_1405897f0_2; /* likely: accessed elsewhere (types.h) */

// 0x140a59660 class_141d27de8__vf1 (135 bytes)
// likely: the result (heuristic)
int32_t class_141d27de8__vf1(struct class_141d27de8 *this)
{
    struct s_1405897f0_2 *v1;
    void *v2;
    uint64_t local_18;
    uint64_t local_10;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (struct s_1405897f0_2 *)this->f0x28_64;
    if (v1 != NULL) {
        sub_1405897f0(this->f0x8_64 + 0x5f90, this->f0x20_64, v1);
    }
    v2 = (void *)this->f0x8_64;
    local_18 = this->f0x10_64;
    local_10 = this->f0x18_64;
    sub_140301160(v2 + 0x5ef0, &shadow_0, &local_18, 0);
    AK__TempAlloc__DumpTempAllocsToFile();
    return 48;
}
