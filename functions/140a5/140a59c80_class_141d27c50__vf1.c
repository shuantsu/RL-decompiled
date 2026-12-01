/* class_141d27c50::vf1 @ 0x140a59c80
 * name: class_141d27c50::vf1 (vtable); C name class_141d27c50__vf1
 * 262 bytes, 12 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a59ca4 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a59d14 memmove (import)
 *   0x140a59d31 sub_1402d7bd0
 *   0x140a59d60 sub_140324c10
 *   0x140a59d6c void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d27c50 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d27c50 vtable_141d27c50 [code]
 * interface:
 *   signature: i32@rax class_141d27c50__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d27c50; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct s_140a59c80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24160];
    uint64_t f0x5e60_64; /* pointer */
    uint32_t f0x5e68_32;
    uint32_t f0x5e6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a59c80_32) == 24176, "");

// 0x140a59c80 class_141d27c50__vf1 (262 bytes)
// likely: the result (heuristic)
int32_t class_141d27c50__vf1(struct class_141d27c50 *this)
{
    struct s_140a59c80_32 *v1;
    int32_t v2, v7, v8;
    void *v3, *v5;
    uint64_t v4, v6, v9, v10;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (struct s_140a59c80_32 *)this->f0x8_64;
    v2 = v1->f0x5e68_32;
    if (v2 < 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
        return 24;
    }
    v3 = (void *)v1->f0x5e60_64;
    v4 = this->f0x10_64;
    v5 = v3;
    v6 = 0;
    while (*(uint64_u *)v5 != v4) {
        v7 = (uint32_t)v6 + 1;
        if (v7 >= v2) {
            AK__TempAlloc__DumpTempAllocsToFile();
            return 24;
        }
        v5 = v5 + 40;
        v6 = (uint32_t)v7;
    }
    v8 = ~(uint32_t)v6 + v1->f0x5e68_32;
    if (v8 != 0) {
        memmove(v3 + (int64_t)(int32_t)v6 * 40, v3 + (int64_t)(int32_t)(v6 + 1) * 40, (int64_t)v8 * 40, v3) /* likely */;
    }
    v1->f0x5e68_32 = v1->f0x5e68_32 - 1;
    v9 = sub_1402d7bd0(v1->f0x5e68_32, v1->f0x5e6c_32, 40);
    if ((uint32_t)v9 != v1->f0x5e6c_32) {
        v1->f0x5e6c_32 = v9;
        v10 = v1->f0x5e60_64;
        if (v10 != 0 || (int32_t)v9 >= 1) {
            v1->f0x5e60_64 = sub_140324c10(v10, (uint32_t)(v9 * 5) << 3, 8) /* likely */;
        }
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    return 24;
}
