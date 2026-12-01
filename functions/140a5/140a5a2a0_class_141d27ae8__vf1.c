/* class_141d27ae8::vf1 @ 0x140a5a2a0
 * name: class_141d27ae8::vf1 (vtable); C name class_141d27ae8__vf1
 * 256 bytes, 9 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a5a2c1 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a5a2e5 sub_140a60120
 *   0x140a5a36f sub_140a5b3e0
 *   0x140a5a386 sub_140a528c0
 *   0x140a5a38b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d27b00 u"UpdateLightTransform"
 * class: class_141d27ae8 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d27ae8 vtable_141d27ae8 [code]
 * interface:
 *   signature: i32@rax class_141d27ae8__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rsi, r8, r9, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d27ae8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_140a5a2a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[84];
    uint8_t f0x150_8;
    uint8_t _pad_0x151[95];
    uint64_t f0x1b0_64; /* struct s_140a5a2a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5a2a0_32) == 440, "");

struct s_140a5a2a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[23992];
    uint64_t f0x5db8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5a2a0_33) == 24000, "");

// 0x140a5a2a0 class_141d27ae8__vf1 (256 bytes)
// likely: the result (heuristic)
int32_t class_141d27ae8__vf1(struct class_141d27ae8 *this)
{
    struct s_140a5a2a0_32 *v1;
    uint8_t v2, v4;
    int32_t v3;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (struct s_140a5a2a0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        AK__TempAlloc__DumpTempAllocsToFile();
        return 176;
    }
    v2 = v1->f0x150_8;
    if (v2 != 2 && v2 != 3) {
        sub_140a60120(v1);
    }
    v3 = v1->f0xf8_32;
    *(uint128_u *)((void *)v1 + 64) = *(uint128_u *)((void *)this + 32);
    *(uint128_u *)((void *)v1 + 80) = *(uint128_u *)((void *)this + 48);
    *(uint128_u *)((void *)v1 + 96) = *(uint128_u *)((void *)this + 64);
    *(uint128_u *)((void *)v1 + 112) = *(uint128_u *)((void *)this + 80);
    *(uint128_u *)((void *)v1 + 128) = *(uint128_u *)((void *)this + 96);
    *(uint128_u *)((void *)v1 + 144) = *(uint128_u *)((void *)this + 112);
    *(uint128_u *)((void *)v1 + 160) = *(uint128_u *)((void *)this + 128);
    *(uint128_u *)((void *)v1 + 176) = *(uint128_u *)((void *)this + 144);
    *(uint128_u *)((void *)v1 + 192) = *(uint128_u *)((void *)this + 160);
    if (v3 != -1) {
        sub_140a5b3e0((int64_t)v3 * 80 + *(uint64_u *)(v1->f0x1b0_64 + 0x5db8), v1);
        v4 = v1->f0x150_8;
        if (v4 != 2 && v4 != 3) {
            sub_140a528c0(v1);
        }
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    return 176;
}
