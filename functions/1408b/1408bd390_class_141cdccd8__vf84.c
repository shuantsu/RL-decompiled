/* class_141cdccd8::vf84 @ 0x1408bd390
 * name: class_141cdccd8::vf84 (vtable); C name class_141cdccd8__vf84
 * 283 bytes, 14 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408bd3d4 sub_1402d7bd0
 *   0x1408bd3f5 sub_140324c10
 *   0x1408bd46c sub_1403963c0
 *   0x1408bd48e sub_140324c10
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cd5f50 u"USkelControlSpline : Spling passes root bone of skeleton."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141cdccd8 (slot 84, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 84 of 0x141cdccd8 vtable_141cdccd8 [code]
 * interface:
 *   signature: void class_141cdccd8__vf84(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdccd8; /* likely: a class, its layout is in types.h; fields used here: f0x100_32 */

struct s_1408bd390_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bd390_3) == 16, "");

struct s_1408bd390_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1408bd390_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bd390_2) == 648, "");

struct s_1408bd390_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bd390_32) == 208, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1408bd390 class_141cdccd8__vf84 (283 bytes)
// likely: that there is no result (heuristic)
void class_141cdccd8__vf84(struct class_141cdccd8 *this, uint32_t a2, struct s_1408bd390_2 *a3, struct s_1408bd390_3 *a4)
{
    int32_t v1, v2, v3, v6, v7, v10, v12;
    uint64_t v4, v5, v8, v9, v13;
    uint32_t v11;

    v1 = this->f0x100_32;
    if (v1 < 2) {
        return;
    }
    v2 = v1 + a4->f0x8_32;
    v3 = a4->f0xc_32;
    a4->f0x8_32 = v2;
    if (v2 > v3) {
        v4 = sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 4);
        a4->f0xc_32 = v4;
        v5 = a4->f0x0_64;
        if (v5 != 0 || (int32_t)v4 >= 1) {
            a4->f0x0_64 = sub_140324c10(v5, (uint32_t)(v4 << 2), 8) /* likely */;
        }
    }
    *(uint32_u *)(a4->f0x0_64 + ((int64_t)(int32_t)this->f0x100_32 << 2) - 4) = a2;
    v6 = this->f0x100_32;
    if (v6 < 2) {
        return;
    }
    v7 = a2;
    v8 = (uint32_t)v6;
    v9 = 1;
    for (;;) {
        if (v7 == 0) break;
        v10 = (uint32_t)v9 + 1;
        v11 = *(uint32_u *)(*(uint64_u *)(a3->f0x280_64 + 200) + (int64_t)v7 * 80 + 64);
        *(uint32_u *)(a4->f0x0_64 + ((int64_t)(int32_t)((uint32_t)v8 - (uint32_t)v9) << 2) - 4) = v11;
        v12 = this->f0x100_32;
        if (v10 >= v12) {
            return;
        }
        v7 = v11;
        v8 = (uint32_t)v12;
        v9 = (uint32_t)v10;
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"USkelControlSpline : Spling passes root bone of skeleton.", v8, v9) /* likely */;
    a4->f0x8_32 = 0;
    if (a4->f0xc_32 != 0) {
        a4->f0xc_32 = 0;
        v13 = a4->f0x0_64;
        if (v13 != 0) {
            a4->f0x0_64 = sub_140324c10(v13, 0, 8) /* likely */;
        }
    }
    return;
}
