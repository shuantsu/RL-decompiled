/* class_141bf0f18::vf1 @ 0x14054d1e0
 * name: class_141bf0f18::vf1 (vtable); C name class_141bf0f18__vf1
 * 105 bytes, 4 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14054d1fd void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14054d21b (indirect)
 *   0x14054d224 (indirect)
 *   0x14054d22d (indirect)
 *   0x14054d236 (indirect)
 *   0x14054d239 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bf0f30 u"UpdateCommand"
 * globals:
 *   0x1424f69b0 g_1424f69b0 read 4
 * class: class_141bf0f18 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141bf0f18 vtable_141bf0f18 [code]
 * interface:
 *   signature: i32@rax class_141bf0f18__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bf0f18; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_14054d1e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054d1e0_32) == 33, "");

// 0x14054d1e0 class_141bf0f18__vf1 (105 bytes)
// likely: the result (heuristic)
int32_t class_141bf0f18__vf1(struct class_141bf0f18 *this)
{
    struct s_14054d1e0_32 *v1;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (struct s_14054d1e0_32 *)this->f0x8_64;
    if ((v1->f0x20_8 & 1) != 0 && *(uint32_u *)&g_1424f69b0 != 0) {
        VCALL(v1, 5)(v1, u"UpdateCommand") /* likely */;
        VCALL(v1, 3)(v1) /* likely */;
        VCALL(v1, 1)(v1) /* likely */;
        VCALL(v1, 4)(v1) /* likely */;
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    return 16;
}
