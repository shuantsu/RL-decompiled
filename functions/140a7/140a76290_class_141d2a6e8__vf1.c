/* class_141d2a6e8::vf1 @ 0x140a76290
 * name: class_141d2a6e8::vf1 (vtable); C name class_141d2a6e8__vf1
 * 211 bytes, 8 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a762b9 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a762d8 sub_140a81470
 *   0x140a762ef sub_140a81470
 *   0x140a76317 sub_140a76400
 *   0x140a76332 sub_140a6f4d0
 *   0x140a7633f sub_1417096b8
 *   0x140a76344 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d2a6e8 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d2a6e8 vtable_141d2a6e8 [code]
 * interface:
 *   signature: i32@rax class_141d2a6e8__vf1(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r13, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d2a6e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140a76290_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76290_32) == 164, "");

// 0x140a76290 class_141d2a6e8__vf1 (211 bytes)
// likely: the result (heuristic)
int32_t class_141d2a6e8__vf1(struct class_141d2a6e8 *this)
{
    struct s_140a76290_32 *v1, *v6;
    uint32_t v2, v3;
    int32_t v4, v5;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (struct s_140a76290_32 *)this->f0x8_64;
    v2 = 0;
    do {
        sub_140a81470(v1, v2, 0);
        v3 = v2 + 1;
        v2 = v3;
    } while (v2 < 4);
    sub_140a81470(v1, 4, 0);
    if ((int32_t)v1->f0xa0_32 >= 1) {
        v4 = 0;
        do {
            sub_140a76400(v1, (int64_t)v4 * 5248 + v1->f0x98_64, 0);
            v5 = v4 + 1;
            v4 = v5;
        } while (v4 < (int32_t)v1->f0xa0_32);
    }
    v6 = (struct s_140a76290_32 *)this->f0x8_64;
    if (v6 != NULL) {
        sub_140a6f4d0(v6);
        sub_14038f780();
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    return 16;
}
