/* class_141b852b0::vf44 @ 0x14091fc50
 * name: class_141b852b0::vf44 (vtable); C name class_141b852b0__vf44
 * 384 bytes, 23 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14091fc77 sub_1403973a0
 *   0x14091fc95 sub_140397280
 *   0x14091fd1f sub_14038f5c0
 *   0x14091fd67 sub_14091fdd0
 *   0x14091fd8d sub_140395de0
 *   0x14091fda8 sub_1403963c0
 *   0x14091fdbf sub_140324820
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ce5810 u"CustomLODData"
 *   0x141ce5830 u"LOD="
 *   0x141ce5840 u"Core"
 *   0x141ce5850 u"CustomProperties Syntax Error"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141ce7b78 g_141ce7b78 stored
 * class: class_141b852b0 (slot 44, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 13 classes) [likely]
 * vtable slots:
 *   slot 44 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 44 of 0x141b86860 vtable_141b86860 [code]
 *   slot 44 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 44 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 44 of 0x141bace08 vtable_141bace08 [code]
 *   slot 44 of 0x141c01358 vtable_141c01358 [code]
 *   slot 44 of 0x141c7a738 vtable_141c7a738 [code]
 *   slot 44 of 0x141c7ad58 vtable_141c7ad58 [code]
 *   slot 44 of 0x141c7c760 vtable_141c7c760 [code]
 *   slot 44 of 0x141ee9310 vtable_141ee9310 [code]
 *   slot 44 of 0x141ee9910 vtable_141ee9910 [code]
 *   slot 44 of 0x141ee9f10 vtable_141ee9f10 [code]
 *   slot 44 of 0x141eeba28 vtable_141eeba28 [code]
 *   slot 44 of 0x141eed750 vtable_141eed750 [code]
 * interface:
 *   signature: void class_141b852b0__vf44(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b852b0; /* likely: a class, its layout is in types.h; fields used here: f0x2d0_64, f0x2d8_32 */

struct class_141ce7b78; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_32, f0x28_64, f0x30_64, f0x38_64, f0x40_64 */

struct s_14091fc50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091fc50_32) == 12, "");

// 0x14091fc50 class_141b852b0__vf44 (384 bytes)
// likely: that there is no result (heuristic)
void class_141b852b0__vf44(struct class_141b852b0 *this, uint64_t a2, struct s_1403963c0_0 *a3)
{
    void *v1;
    uint16_t v2, v3, v4, v7;
    uint64_t v5, v6, v10, v11;
    struct class_141ce7b78 *v8;
    struct s_14091fc50_32 *v9;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    if ((uint32_t)sub_1403973a0(&shadow_1, u"CustomLODData", 1) /* likely */ == 0) {
        return;
    }
    if ((uint32_t)sub_140397180(shadow_1, u"LOD=", &shadow_3) == 0) {
        return;
    }
    v1 = (void *)shadow_1;
    v2 = *(uint16_u *)v1;
    if (v2 == 0) {
        v3 = v2;
    } else {
        v3 = v2;
        for (;;) {
            if (v3 == 32 || v3 == 9) break;
            v1 = v1 + 2;
            shadow_1 = (uint64_t)v1;
            v4 = *(uint16_u *)v1;
            if (v4 == 0) {
                v3 = v4;
                break;
            }
            v3 = v4;
        }
    }
    v5 = shadow_3;
    if (v5 < (uint64_t)(int32_t)this->f0x2d8_32 && v3 != 0) {
        v6 = ((int64_t)(int32_t)v5 << 6) + this->f0x2d0_64;
        for (;;) {
            v7 = *(uint16_u *)v1;
            if (v7 != 32 && v7 != 9) break;
            v1 = v1 + 2;
            shadow_1 = (uint64_t)v1;
        }
        v8 = (struct class_141ce7b78 *)sub_14038f5c0(72) /* likely */;
        local_18 = (uint64_t)v8;
        if (v8 != NULL) {
            v8->f0x10_64 = 0;
            v8->f0x18_64 = 0;
            v8->f0x20_32 = v8->f0x20_32 & 0xfffffffe;
            v8->f0x28_64 = 0;
            v8->vt = (void *)&g_141ce7b78;
            v8->f0x30_64 = 0;
            v8->f0x38_64 = 0;
            v8->f0x40_64 = 0;
        }
        *(ptr_u *)(v6 + 40) = v8;
        sub_14091fdd0(v8, shadow_1);
        return;
    }
    v9 = (struct s_14091fc50_32 *)sub_140395de0(&local_18, u"CustomProperties Syntax Error", u"Core", 0);
    if (v9->f0x8_32 == 0) {
        v10 = (uint64_t)&g_141a682c0;
    } else {
        v10 = v9->f0x0_64;
    }
    sub_1403963c0(a3, v10) /* likely */;
    local_10 = 0;
    v11 = local_18;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    return;
}
