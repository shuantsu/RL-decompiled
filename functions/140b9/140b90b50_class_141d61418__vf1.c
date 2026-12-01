/* class_141d61418::vf1 @ 0x140b90b50
 * name: class_141d61418::vf1 (vtable); C name class_141d61418__vf1
 * 409 bytes, 15 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b90b7d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b90b9b sub_140b8b1c0
 *   0x140b90bfe sub_140324c10
 *   0x140b90c0c sub_1403010a0
 *   0x140b90c4e sub_140398300
 *   0x140b90c74 sub_1403a6150
 *   0x140b90c89 sub_140324820
 *   0x140b90cb2 sub_14032f580
 *   0x140b90cc6 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d60c38 u"TWeightMap%d"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141d61418 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d61418 vtable_141d61418 [code]
 * interface:
 *   signature: i32@rax class_141d61418__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d61418; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct s_140b90b50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140b90b50_34 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b90b50_32) == 28, "");

struct s_140b90b50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64; /* struct s_140b90b50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b90b50_33) == 328, "");

struct s_140b90b50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b90b50_34) == 256, "");

// 0x140b90b50 class_141d61418__vf1 (409 bytes)
// likely: the result (heuristic)
int32_t class_141d61418__vf1(struct class_141d61418 *this)
{
    struct s_140b90b50_32 *v1, *v3;
    uint64_t v2, v6, v7, v9, v10;
    struct s_140b90b50_34 *v4;
    int32_t v5, v11;
    uint32_t v8;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (struct s_140b90b50_32 *)this->f0x10_64;
    v2 = this->f0x8_64 + 320;
    v3 = *(ptr_u *)v2;
    if (v3 != NULL) {
        sub_140b8b1c0(v3, 1);
    }
    *(ptr_u *)v2 = v1;
    v4 = (struct s_140b90b50_34 *)v1->f0x0_64;
    if (v4 == NULL || v1 == NULL) {
        AK__TempAlloc__DumpTempAllocsToFile();
        return 24;
    }
    if (v1->f0x8_32 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
        return 24;
    }
    v5 = v1->f0x18_32;
    v4->f0xf8_32 = 0;
    if (v4->f0xfc_32 != (uint32_t)v5) {
        v4->f0xfc_32 = v5;
        v6 = v4->f0xf0_64;
        if (v6 != 0 || v5 >= 1) {
            v4->f0xf0_64 = sub_140324c10(v6, (uint32_t)(v5 << 3), 8) /* likely */;
        }
    }
    sub_1403010a0((void *)v4 + 240, v1->f0x18_32);
    if ((int32_t)v1->f0x18_32 < 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
        return 24;
    }
    v7 = 0;
    v8 = 0;
    do {
        v9 = *(uint64_u *)(v7 + v1->f0x10_64);
        *(uint64_u *)(v7 + v4->f0xf0_64) = v9;
        sub_140398300(&local_48, u"TWeightMap%d", v8) /* likely */;
        sub_1403a6150(&shadow_1, *(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, 1);
        *(uint64_u *)local_40 = 0;
        v10 = local_48;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
            local_48 = 0;
        }
        local_38 = shadow_1;
        local_30 = v9;
        sub_14032f580((void *)v4 + 256, &shadow_0, &local_38, 0);
        v11 = v8 + 1;
        v7 = v7 + 8;
        v8 = v11;
    } while ((int32_t)v8 < (int32_t)v1->f0x18_32);
    AK__TempAlloc__DumpTempAllocsToFile();
    return 24;
}
