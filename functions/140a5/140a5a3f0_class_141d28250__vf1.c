/* class_141d28250::vf1 @ 0x140a5a3f0
 * name: class_141d28250::vf1 (vtable); C name class_141d28250__vf1
 * 265 bytes, 3 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a5a40d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a5a420 (indirect)
 *   0x140a5a4ad (indirect)
 *   0x140a5a4e9 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d28270 u"UpdatePrecomputedVolumeDistanceField"
 * class: class_141d28250 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d28250 vtable_141d28250 [code]
 * interface:
 *   signature: i32@rax class_141d28250__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d28250; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct s_140a5a3f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24960];
    uint64_t f0x6180_64; /* pointer */
    uint8_t _pad_0x6188[96];
    uint32_t f0x61e8_32;
    uint32_t f0x61ec_32;
    uint32_t f0x61f0_32;
    uint32_t f0x61f4_32;
    uint32_t f0x61f8_32;
    uint8_t _pad_0x61fc[4];
    uint64_t f0x6200_64;
    uint32_t f0x6208_32;
    uint8_t _pad_0x620c[16];
    uint64_t f0x621c_64;
    uint32_t f0x6224_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5a3f0_32) == 25128, "");

struct s_140a5a3f0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[16];
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5a3f0_33) == 56, "");

// 0x140a5a3f0 class_141d28250__vf1 (265 bytes)
// likely: the result (heuristic)
int32_t class_141d28250__vf1(struct class_141d28250 *this)
{
    void *v1, *v2;
    struct s_140a5a3f0_33 *v3;
    struct s_140a5a3f0_32 *v4;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (void *)(this->f0x8_64 + 0x6180);
    VCALL(v1, 7)(v1, u"UpdatePrecomputedVolumeDistanceField") /* likely */;
    *(uint64_u *)(this->f0x8_64 + 0x6200) = 0;
    if (this->f0x10_64 != 0) {
        *(uint32_u *)(this->f0x8_64 + 0x61e8) = 2;
        *(uint32_u *)(this->f0x8_64 + 0x61ec) = 0;
        *(uint32_u *)(this->f0x8_64 + 0x61f0) = *(uint32_u *)(this->f0x10_64 + 32);
        *(uint32_u *)(this->f0x8_64 + 0x61f4) = *(uint32_u *)(this->f0x10_64 + 36);
        *(uint32_u *)(this->f0x8_64 + 0x61f8) = *(uint32_u *)(this->f0x10_64 + 40);
        *(uint64_u *)(this->f0x8_64 + 0x6200) = *(uint64_u *)(this->f0x10_64 + 48);
        v2 = (void *)(this->f0x8_64 + 0x6180);
        VCALL(v2, 6)(v2) /* likely */;
        *(uint32_u *)(this->f0x8_64 + 0x6208) = *(uint32_u *)this->f0x10_64;
        v3 = (struct s_140a5a3f0_33 *)this->f0x10_64;
        v4 = (struct s_140a5a3f0_32 *)this->f0x8_64;
        *(uint128_u *)((void *)v4 + 0x620c) = *(uint128_u *)((void *)v3 + 4);
        v4->f0x621c_64 = v3->f0x14_64;
        v4->f0x6224_32 = v3->f0x1c_32;
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    return 24;
}
