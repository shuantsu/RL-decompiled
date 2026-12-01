/* class_141d283a8::vf1 @ 0x140a59130
 * name: class_141d283a8::vf1 (vtable); C name class_141d283a8__vf1
 * 177 bytes, 9 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a59151 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a59165 sub_140520bc0
 *   0x140a5918a (indirect)
 *   0x140a591a4 (indirect)
 *   0x140a591b3 sub_1417096b8
 *   0x140a591c7 sub_14030d470
 *   0x140a591cc void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141d283a8 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d283a8 vtable_141d283a8 [code]
 * interface:
 *   signature: i32@rax class_141d283a8__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d283a8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct s_140a59130_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a59130_32) == 48, "");

// 0x140a59130 class_141d283a8__vf1 (177 bytes)
// likely: the result (heuristic)
int32_t class_141d283a8__vf1(struct class_141d283a8 *this)
{
    uint64_t v1, v3, v5;
    struct s_140a59130_32 *v2;
    void *v4, *v6;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = sub_140520bc0(this->f0x10_64 + 0x6128, this->f0x8_64);
    if (v1 == 0) {
        AK__TempAlloc__DumpTempAllocsToFile();
        return 24;
    }
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        v3 = v2->f0x28_64;
        if (v3 != 0) {
            v4 = *(ptr_u *)&g_1424f43b0;
            VCALL(v4, 230)(v4, v3) /* likely */;
        }
        v5 = v2->f0x20_64;
        if (v5 != 0) {
            v6 = *(ptr_u *)&g_1424f43b0;
            VCALL(v6, 230)(v6, v5) /* likely */;
        }
        sub_14038f780();
    }
    sub_14030d470(this->f0x10_64 + 0x6128, this->f0x8_64);
    AK__TempAlloc__DumpTempAllocsToFile();
    return 24;
}
