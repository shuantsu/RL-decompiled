/* class_141ce43b0::vf1 @ 0x140900980
 * name: class_141ce43b0::vf1 (vtable); C name class_141ce43b0__vf1
 * 526 bytes, 15 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14090099c void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140900a10 sub_140324c10
 *   0x140900a41 sub_1402d7bd0
 *   0x140900a69 sub_140324c10
 *   0x140900a8a memset (import)
 *   0x140900b7d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ce43b0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141ce43b0 vtable_141ce43b0 [code]
 * interface:
 *   signature: i32@rax class_141ce43b0__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce43b0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32 */

struct s_140900980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[936];
    uint32_t f0x3a8_32;
    uint8_t _pad_0x3ac[4];
    uint64_t f0x3b0_64; /* struct s_140900980_33 * */
    uint64_t f0x3b8_64; /* pointer */
    uint32_t f0x3c0_32;
    uint32_t f0x3c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140900980_32) == 968, "");

struct s_140900980_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140900980_33) == 312, "");

struct s_140900980_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[104];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140900980_34) == 204, "");

// 0x140900980 class_141ce43b0__vf1 (526 bytes)
// likely: the result (heuristic)
int32_t class_141ce43b0__vf1(struct class_141ce43b0 *this)
{
    struct s_140900980_32 *v1, *v5;
    struct s_140900980_34 *v2;
    int32_t v3, v6, v7, v8;
    uint64_t v4, v9, v10, v11, v14, v15;
    uint32_t v12;
    int64_t v13;

    AK__TempAlloc__DumpTempAllocsToFile();
    if (this->f0x10_32 == 0) {
        AK__TempAlloc__DumpTempAllocsToFile();
        return 24;
    }
    v1 = (struct s_140900980_32 *)this->f0x8_64;
    v2 = *(ptr_u *)(*(uint64_u *)(v1->f0x3b0_64 + 304) + ((int64_t)(int32_t)v1->f0x3a8_32 << 3));
    v3 = v2->f0x54_32;
    v1->f0x3c0_32 = 0;
    if (v1->f0x3c4_32 != (uint32_t)v3) {
        v1->f0x3c4_32 = v3;
        v4 = v1->f0x3b8_64;
        if (v4 != 0 || v3 >= 1) {
            v1->f0x3b8_64 = sub_140324c10(v4, (uint32_t)(v3 << 3), 8) /* likely */;
        }
    }
    v5 = (struct s_140900980_32 *)this->f0x8_64;
    v6 = v5->f0x3c0_32;
    v7 = v5->f0x3c4_32;
    v8 = v6 + v3;
    v5->f0x3c0_32 = v8;
    if (v8 > v7) {
        v9 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v7, 8);
        v5->f0x3c4_32 = v9;
        v10 = v5->f0x3b8_64;
        if (v10 != 0 || (int32_t)v9 >= 1) {
            v5->f0x3b8_64 = sub_140324c10(v10, (uint32_t)(v9 << 3), 8) /* likely */;
        }
    }
    memset(v5->f0x3b8_64 + ((int64_t)v6 << 3), 0, (int64_t)v3 << 3) /* likely */;
    if (v3 >= 1) {
        v11 = 0;
        v12 = 0;
        v13 = 0;
        do {
            v11 = v11 + 8;
            v14 = v12 * v2->f0xc8_32 + v2->f0xc0_64;
            *(uint8_t *)(v11 + *(uint64_u *)(this->f0x8_64 + 952) - 8) = *(uint8_t *)(v14 + 12);
            v15 = v13 << 3;
            *(uint8_t *)(*(uint64_u *)(this->f0x8_64 + 952) + v15 + 4) = *(uint8_t *)(v14 + 8);
            *(uint8_t *)(*(uint64_u *)(this->f0x8_64 + 952) + v15 + 1) = *(uint8_t *)(v14 + 13);
            *(uint8_t *)(*(uint64_u *)(this->f0x8_64 + 952) + v15 + 5) = *(uint8_t *)(v14 + 9);
            *(uint8_t *)(*(uint64_u *)(this->f0x8_64 + 952) + v15 + 2) = *(uint8_t *)(v14 + 14);
            *(uint8_t *)(*(uint64_u *)(this->f0x8_64 + 952) + v15 + 6) = *(uint8_t *)(v14 + 10);
            *(uint8_t *)(*(uint64_u *)(this->f0x8_64 + 952) + v15 + 3) = *(uint8_t *)(v14 + 15);
            *(uint8_t *)(*(uint64_u *)(this->f0x8_64 + 952) + v15 + 7) = *(uint8_t *)(v14 + 11);
            v13 = v13 + 1;
            v12 = v12 + 1;
        } while (v13 < v3);
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    return 24;
}
