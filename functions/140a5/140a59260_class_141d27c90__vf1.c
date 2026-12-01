/* class_141d27c90::vf1 @ 0x140a59260
 * name: class_141d27c90::vf1 (vtable); C name class_141d27c90__vf1
 * 212 bytes, 7 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a59286 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a592af sub_1402d7bd0
 *   0x140a592d6 sub_140324c10
 *   0x140a5931a void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d27c90 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d27c90 vtable_141d27c90 [code]
 * interface:
 *   signature: i32@rax class_141d27c90__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d27c90; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140a59260_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24176];
    uint64_t f0x5e70_64; /* pointer */
    uint32_t f0x5e78_32;
    uint32_t f0x5e7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a59260_32) == 24192, "");

// 0x140a59260 class_141d27c90__vf1 (212 bytes)
// likely: the result (heuristic)
int32_t class_141d27c90__vf1(struct class_141d27c90 *this)
{
    struct s_140a59260_32 *v1;
    int32_t v2, v3, v4;
    uint64_t v5, v6, v7;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (struct s_140a59260_32 *)this->f0x8_64;
    v2 = v1->f0x5e78_32;
    v3 = v1->f0x5e7c_32;
    v4 = v2 + 1;
    v1->f0x5e78_32 = v4;
    if (v4 > v3) {
        v5 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v3, 80);
        v1->f0x5e7c_32 = v5;
        v6 = v1->f0x5e70_64;
        if (v6 != 0 || (int32_t)v5 >= 1) {
            v1->f0x5e70_64 = sub_140324c10(v6, (uint32_t)(v5 * 5) << 4, 8) /* likely */;
        }
    }
    v7 = (int64_t)v2 * 80 + v1->f0x5e70_64;
    if (v7 != 0) {
        *(uint128_u *)v7 = *(uint128_u *)((void *)this + 16);
        *(uint128_u *)(v7 + 16) = *(uint128_u *)((void *)this + 32);
        *(uint128_u *)(v7 + 32) = *(uint128_u *)((void *)this + 48);
        *(uint128_u *)(v7 + 48) = *(uint128_u *)((void *)this + 64);
        *(uint128_u *)(v7 + 64) = *(uint128_u *)((void *)this + 80);
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    return 96;
}
