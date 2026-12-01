/* class_141b91340::vf1 @ 0x14044ccc0
 * name: class_141b91340::vf1 (vtable); C name class_141b91340__vf1
 * 162 bytes, 7 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14044cce4 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14044cd08 sub_140324c10
 *   0x14044cd3c sub_140324c10
 *   0x14044cd48 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b91340 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141b91340 vtable_141b91340 [code]
 * interface:
 *   signature: i32@rax class_141b91340__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b91340; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_14044ccc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[128];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044ccc0_32) == 160, "");

// 0x14044ccc0 class_141b91340__vf1 (162 bytes)
// likely: the result (heuristic)
int32_t class_141b91340__vf1(struct class_141b91340 *this)
{
    struct s_14044ccc0_32 *v1, *v3;
    uint64_t v2, v4;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (struct s_14044ccc0_32 *)this->f0x8_64;
    v1->f0x8_32 = 0;
    if (v1->f0xc_32 != 0) {
        v1->f0xc_32 = 0;
        v2 = v1->f0x0_64;
        if (v2 != 0) {
            v1->f0x0_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    v3 = (struct s_14044ccc0_32 *)this->f0x8_64;
    v3->f0x98_32 = 0;
    if (v3->f0x9c_32 != 0) {
        v3->f0x9c_32 = 0;
        v4 = v3->f0x90_64;
        if (v4 != 0) {
            v3->f0x90_64 = sub_140324c10(v4, 0, 8) /* likely */;
        }
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    return 16;
}
