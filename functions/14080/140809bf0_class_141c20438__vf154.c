/* class_141c20438::vf154 @ 0x140809bf0
 * name: class_141c20438::vf154 (vtable); C name class_141c20438__vf154
 * 306 bytes, 16 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140809ca0 sub_1402d7bd0
 *   0x140809cc0 sub_140324c10
 * tail calls:
 *   sub_1403963c0
 *   sub_1403e43f0
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ca2ad0 u"AGearPawn::GetAnimControlSlotDesc, no Mesh!!!"
 *   0x141ca2b30 u"SkeletalMeshActorMAT has no AnimTree Instance."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141c20438 (slot 154, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 11 classes) [likely]
 * vtable slots:
 *   slot 154 of 0x141c20438 vtable_141c20438 [code]
 *   slot 154 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 154 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 154 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 154 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 154 of 0x141eda310 vtable_141eda310 [code]
 *   slot 154 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 154 of 0x141edb440 vtable_141edb440 [code]
 *   slot 154 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 154 of 0x141edc570 vtable_141edc570 [code]
 *   slot 154 of 0x141edce08 vtable_141edce08 [code]
 *   slot 154 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: void class_141c20438__vf154(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x438_64, f0x490_64, f0x498_32 */

struct s_140809bf0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140809bf0_1) == 16, "");

struct s_140809bf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140809bf0_32) == 672, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140809bf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[112];
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140809bf0_33) == 316, "");

struct s_140809bf0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140809bf0_34) == 200, "");

// 0x140809bf0 class_141c20438__vf154 (306 bytes)
// likely: that there is no result (heuristic)
void class_141c20438__vf154(struct class_141c20438 *this, struct s_140809bf0_1 *a2)
{
    struct s_140809bf0_32 *v1;
    uint64_t v2, v9, v10, v11;
    int32_t v3, v5, v6, v7, v8, v12;
    struct s_140809bf0_33 *v4;

    v1 = (struct s_140809bf0_32 *)this->f0x438_64;
    if (v1 == NULL) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"AGearPawn::GetAnimControlSlotDesc, no Mesh!!!") /* likely */; return;
    }
    if (v1->f0x298_64 == 0) {
        sub_1403e43f0(0, u"SkeletalMeshActorMAT has no AnimTree Instance.") /* likely */; return;
    }
    if ((int32_t)this->f0x498_32 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + this->f0x490_64);
        if (v4->f0xc0_64 == 0) goto continue_b13;
        v5 = v4->f0x138_32 - 1;
        if (v5 < 1) goto continue_b13;
        v6 = a2->f0x8_32;
        v7 = a2->f0xc_32;
        v8 = v6 + 1;
        a2->f0x8_32 = v8;
        if (v8 > v7) {
            v9 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v7, 12);
            a2->f0xc_32 = v9;
            v10 = a2->f0x0_64;
            if (v10 != 0 || (int32_t)v9 >= 1) {
                a2->f0x0_64 = sub_140324c10(v10, (uint32_t)(v9 * 3) << 2, 8) /* likely */;
            }
        }
        v11 = (int64_t)v6 * 12;
        *(uint64_u *)(v11 + a2->f0x0_64) = *(uint64_u *)(*(uint64_u *)(v2 + this->f0x490_64) + 192);
        *(uint32_u *)(v11 + a2->f0x0_64 + 8) = v5;
    continue_b13:
        v12 = v3 + 1;
        v2 = v2 + 8;
        v3 = v12;
    } while (v3 < (int32_t)this->f0x498_32);
    return;
}
