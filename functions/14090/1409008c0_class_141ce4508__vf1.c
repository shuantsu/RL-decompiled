/* class_141ce4508::vf1 @ 0x1409008c0
 * name: class_141ce4508::vf1 (vtable); C name class_141ce4508__vf1
 * 115 bytes, 4 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409008dd void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140900917 sub_140324c10
 *   0x140900923 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ce4508 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141ce4508 vtable_141ce4508 [code]
 * interface:
 *   signature: i32@rax class_141ce4508__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce4508; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1409008c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[952];
    uint64_t f0x3b8_64;
    uint32_t f0x3c0_32;
    uint32_t f0x3c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409008c0_32) == 968, "");

// 0x1409008c0 class_141ce4508__vf1 (115 bytes)
// likely: the result (heuristic)
int32_t class_141ce4508__vf1(struct class_141ce4508 *this)
{
    struct s_1409008c0_32 *v1;
    uint32_t v2;
    uint64_t v3;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (struct s_1409008c0_32 *)this->f0x8_64;
    v2 = v1->f0x3c4_32;
    v1->f0x3c0_32 = 0;
    if (v2 != 0) {
        v1->f0x3c4_32 = 0;
        v3 = v1->f0x3b8_64;
        if (v3 != 0) {
            v1->f0x3b8_64 = sub_140324c10(v3, 0, 8) /* likely */;
        }
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    return 16;
}
