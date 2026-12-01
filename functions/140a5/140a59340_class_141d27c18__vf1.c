/* class_141d27c18::vf1 @ 0x140a59340
 * name: class_141d27c18::vf1 (vtable); C name class_141d27c18__vf1
 * 223 bytes, 7 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a59366 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a5938f sub_1402d7bd0
 *   0x140a593b6 sub_140324c10
 *   0x140a59400 sub_140a48710
 *   0x140a59405 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d27c18 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d27c18 vtable_141d27c18 [code]
 * interface:
 *   signature: i32@rax class_141d27c18__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d27c18; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x30_64 */

struct s_140a59340_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24160];
    uint64_t f0x5e60_64; /* pointer */
    uint32_t f0x5e68_32;
    uint32_t f0x5e6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a59340_32) == 24176, "");

// 0x140a59340 class_141d27c18__vf1 (223 bytes)
// likely: the result (heuristic)
int32_t class_141d27c18__vf1(struct class_141d27c18 *this)
{
    struct s_140a59340_32 *v1, *v8;
    int32_t v2, v3, v4;
    uint64_t v5, v6, v7;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (struct s_140a59340_32 *)this->f0x8_64;
    v2 = v1->f0x5e68_32;
    v3 = v1->f0x5e6c_32;
    v4 = v2 + 1;
    v1->f0x5e68_32 = v4;
    if (v4 > v3) {
        v5 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v3, 40);
        v1->f0x5e6c_32 = v5;
        v6 = v1->f0x5e60_64;
        if (v6 != 0 || (int32_t)v5 >= 1) {
            v1->f0x5e60_64 = sub_140324c10(v6, (uint32_t)(v5 * 5) << 3, 8) /* likely */;
        }
    }
    v7 = v1->f0x5e60_64 + (int64_t)v2 * 40;
    if (v7 != 0) {
        *(uint128_u *)v7 = *(uint128_u *)((void *)this + 16);
        *(uint128_u *)(v7 + 16) = *(uint128_u *)((void *)this + 32);
        *(uint64_u *)(v7 + 32) = this->f0x30_64;
    }
    v8 = (struct s_140a59340_32 *)this->f0x8_64;
    sub_140a48710(v8->f0x5e60_64, v8->f0x5e68_32);
    AK__TempAlloc__DumpTempAllocsToFile();
    return 56;
}
