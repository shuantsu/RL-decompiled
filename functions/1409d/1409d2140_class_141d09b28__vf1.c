/* class_141d09b28::vf1 @ 0x1409d2140
 * name: class_141d09b28::vf1 (vtable); C name class_141d09b28__vf1
 * 168 bytes, 7 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409d215d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1409d218a sub_140a17c80
 *   0x1409d21c1 (indirect)
 *   0x1409d21c6 sub_140438d50
 *   0x1409d21d3 sub_1417096b8
 *   0x1409d21d8 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d09b28 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d09b28 vtable_141d09b28 [code]
 * interface:
 *   signature: i32@rax class_141d09b28__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rsi, r12, r14, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d09b28; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_8 */

struct s_1409d2140_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[496];
    uint64_t f0x1f0_64; /* struct s_1409d2140_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d2140_32) == 504, "");

struct s_1409d2140_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d2140_33) == 12, "");

// 0x1409d2140 class_141d09b28__vf1 (168 bytes)
// likely: the result (heuristic)
int32_t class_141d09b28__vf1(struct class_141d09b28 *this)
{
    struct s_1409d2140_32 *v1, *v2;
    struct s_1409d2140_33 *v3;
    uint32_t v4;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (struct s_1409d2140_32 *)this->f0x8_64;
    sub_140a17c80(v1, (void *)v1 + 528, this->f0x14_32, this->f0x18_32, this->f0x10_32 & 1, this->f0x1c_32);
    if ((this->f0x20_8 & 8) == 0) {
        AK__TempAlloc__DumpTempAllocsToFile();
        return 40;
    }
    v2 = (struct s_1409d2140_32 *)this->f0x8_64;
    if (v2 == NULL) {
        AK__TempAlloc__DumpTempAllocsToFile();
        return 40;
    }
    v3 = (struct s_1409d2140_33 *)v2->f0x1f0_64;
    if (v3 != NULL) {
        v4 = v3->f0x8_32;
        v3->f0x8_32 = v4 - 1;
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1) /* likely */;
        }
    }
    sub_140438d50(v2);
    sub_14038f780();
    AK__TempAlloc__DumpTempAllocsToFile();
    return 40;
}
