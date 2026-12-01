/* class_141cdb210::vf84 @ 0x1408bd5d0
 * name: class_141cdb210::vf84 (vtable); C name class_141cdb210__vf84
 * 254 bytes, 14 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408bd616 sub_1402d7bd0
 *   0x1408bd637 sub_140324c10
 *   0x1408bd68d sub_1403963c0
 *   0x1408bd6b1 sub_140324c10
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cd62b0 u"USkelControl_CCD_IK : Spline passes root bone of skeleton."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141cdb210 (slot 84, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 84 of 0x141cdb210 vtable_141cdb210 [code]
 * interface:
 *   signature: void class_141cdb210__vf84(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408bd5d0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bd5d0_3) == 16, "");

struct class_141cdb210; /* likely: a class, its layout is in types.h; fields used here: f0x124_32 */

struct s_1408bd5d0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1408bd5d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bd5d0_2) == 648, "");

struct s_1408bd5d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bd5d0_32) == 208, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1408bd5d0 class_141cdb210__vf84 (254 bytes)
// likely: that there is no result (heuristic)
void class_141cdb210__vf84(struct class_141cdb210 *this, uint32_t a2, struct s_1408bd5d0_2 *a3, struct s_1408bd5d0_3 *a4)
{
    int32_t v1, v2, v3, v6, v7, v9;
    uint64_t v4, v5, v10;
    int64_t v8;

    v1 = this->f0x124_32;
    if (v1 < 2) {
        return;
    }
    v2 = a4->f0x8_32 + v1;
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
    v6 = this->f0x124_32 - 1;
    if (v6 < 0) {
        return;
    }
    v7 = a2;
    v8 = v6;
    for (;;) {
        if (v7 == 0) break;
        *(uint32_u *)(a4->f0x0_64 + (v8 << 2)) = v7;
        v8 = v8 - 1;
        if (v8 <= -1) {
            return;
        }
        v7 = *(uint32_u *)(*(uint64_u *)(a3->f0x280_64 + 200) + (int64_t)v7 * 80 + 64);
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"USkelControl_CCD_IK : Spline passes root bone of skeleton.", v8) /* likely */;
    v9 = a4->f0xc_32;
    a4->f0x8_32 = 0;
    if (v9 <= -1) {
        a4->f0xc_32 = 0;
        v10 = a4->f0x0_64;
        if (v10 != 0) {
            a4->f0x0_64 = sub_140324c10(v10, 0, 8) /* likely */;
        }
    }
    return;
}
