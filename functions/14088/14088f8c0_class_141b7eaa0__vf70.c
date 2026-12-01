/* class_141b7eaa0::vf70 @ 0x14088f8c0
 * name: class_141b7eaa0::vf70 (vtable); C name class_141b7eaa0__vf70
 * 790 bytes, 27 blocks, 192 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14088f95d (indirect)
 *   0x14088fa21 sub_1408532b0
 *   0x14088faa4 (indirect)
 *   0x14088fb67 sub_1408532b0
 *   0x14088fba9 sub_140324820
 *   0x14088fbb6 __security_check_cookie
 * structure: 18 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a68160 g_141a68160 stored
 *   0x141b62628 g_141b62628 stored
 *   0x141b72eb8 g_141b72eb8 stored
 *   0x141cb4310 g_141cb4310 addr|stored
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 * class: class_141b7eaa0 (slot 70, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 263 classes) [likely]
 * vtable slots:
 *   slot 70 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 70 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 70 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 70 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 70 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 70 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 70 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 70 of 0x141b99500 vtable_141b99500 [code]
 *   slot 70 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 70 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 70 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 70 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 70 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 70 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 70 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 70 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: void class_141b7eaa0__vf70(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf94 at 0x140759dae, through class_141b7eaa0::vf70 (vf70_DumpTempAllocsToFile)
 * virtual caller (likely): class_141c1fbb0::vf94 at 0x14075a1bd, through class_141c1fbb0::vf70 (vf70_DumpTempAllocsToFile)
 * virtual caller (likely): class_141c1fbb0::vf94 at 0x14075a300, through class_141c1fbb0::vf70 (vf70_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b7eaa0::vf109 at 0x14075be7f, through class_141b7eaa0::vf70 (vf70_DumpTempAllocsToFile)
 * virtual caller (likely): class_141c20438::vf110 at 0x14075d129, through class_141c20438::vf70 (vf70_DumpTempAllocsToFile)
 * virtual caller (likely): class_141ecd168::vf94 at 0x140f59682, through class_141ecd168::vf70 (vf70_DumpTempAllocsToFile)
 * virtual caller (likely): class_141ecd168::vf94 at 0x140f597d5, through class_141ecd168::vf70 (vf70_DumpTempAllocsToFile)
 * virtual caller (likely): class_141ed9a88::vf109 at 0x140f5ed8f, through class_141ed9a88::vf70 (vf70_DumpTempAllocsToFile)
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x20_64, f0xcb_8, f0xf8_8 */

struct s_14088f8c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64; /* struct s_14088f8c0_33 * */
    uint32_t f0x58_32;
    uint16_t f0x5c_16;
    uint8_t f0x5e_8;
    uint8_t _pad_0x5f[1];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088f8c0_32) == 124, "");

struct s_14088f8c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[308];
    uint8_t f0x134_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088f8c0_33) == 309, "");

// 0x14088f8c0 class_141b7eaa0__vf70 (790 bytes)
// likely: that there is no result (heuristic)
void class_141b7eaa0__vf70(struct class_141b7eaa0 *this, float a2)
{
    struct s_14088f8c0_32 *v1, *v3, *v5, *v10, *v12;
    uint16_t v2;
    uint32_t v4;
    uint64_t v6, v7, v9, v14;
    void *v8;
    int32_t v11, v13;
    uint64_t local_158;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint32_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint32_t local_100;
    uint16_t local_fc;
    uint8_t local_fa;
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint32_t local_e0;
    uint32_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[128];

    local_d8 = as_u32(a2);
    v1 = (struct s_14088f8c0_32 *)this->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x28_64 == 0) {
        return;
    }
    if (this->f0xcb_8 <= 2) {
        if ((*(uint8_t *)(v1->f0x50_64 + 308) & 4) == 0) {
            return;
        }
    }
    if ((this->f0xf8_8 & 0x10) != 0) {
        return;
    }
    if ((this->f0x10_64 & 0x2000000000000000) != 0) {
        return;
    }
    v2 = v1->f0x5c_16;
    if (v2 != 0) {
        ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v2 << 3)))(this, v1, &local_d8) /* likely */;
    }
    v3 = (struct s_14088f8c0_32 *)this->f0x20_64;
    if (v3->f0x5c_16 != 0) {
        return;
    }
    local_158 = (uint64_t)&g_141a68160;
    local_150 = v3->f0x8_32;
    local_14c = v3->f0xc_32;
    local_148 = v3->f0x10_32;
    local_158 = (uint64_t)&g_141b62628;
    local_140 = v3->f0x18_64;
    local_138 = v3->f0x20_64;
    local_130 = v3->f0x28_64;
    local_128 = v3->f0x30_64;
    local_120 = v3->f0x38_32;
    local_118 = v3->f0x40_64;
    local_110 = v3->f0x48_64;
    local_158 = (uint64_t)&g_141b72eb8;
    local_108 = v3->f0x50_64;
    local_100 = v3->f0x58_32;
    local_fc = 0;
    local_fa = v3->f0x5e_8;
    local_d0 = (uint64_t)&local_f8;
    local_f8 = 0;
    *(uint64_u *)local_f0 = 0;
    sub_1408532b0(&local_f8, (void *)v3 + 96);
    local_e8 = v3->f0x70_64;
    local_e0 = v3->f0x78_32;
    local_158 = (uint64_t)&g_141cb4310;
    if ((this->f0xf8_8 & 0x10) == 0) {
        v4 = 0;
        while (local_130 != 0) {
            v5 = (struct s_14088f8c0_32 *)this->f0x20_64;
            if (v5->f0x5c_16 != 0) break;
            if (v5->f0x5e_8 != 0) {
                v5->f0x5e_8 = 0;
            }
            v6 = this->f0x20_64 + 40;
            v7 = *(uint64_u *)v6 + 1;
            *(uint64_u *)v6 = v7;
            v8 = (void *)local_130;
            v9 = *(uint8_t *)v8;
            local_130 = (uint64_t)v8 + 1;
            ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(this, &local_158, local_c8) /* likely */;
            v10 = (struct s_14088f8c0_32 *)this->f0x20_64;
            v11 = *(uint32_u *)local_f0;
            if ((int32_t)v10->f0x68_32 > v11) {
                *(uint64_u *)(v10->f0x60_64 + (int64_t)v11 * 24 + 16) = local_130;
            }
            v12 = (struct s_14088f8c0_32 *)this->f0x20_64;
            if (v12->f0x18_64 == local_140) {
                if (v12->f0x28_64 == v7) {
                    v12->f0x28_64 = local_130;
                    goto continue_b23;
                }
            } else {
                v13 = v4 + 1;
                if (v13 > 4) break;
                v4 = v13;
            }
            local_150 = v12->f0x8_32;
            local_14c = v12->f0xc_32;
            local_148 = v12->f0x10_32;
            local_140 = v12->f0x18_64;
            local_138 = v12->f0x20_64;
            local_130 = v12->f0x28_64;
            local_128 = v12->f0x30_64;
            local_120 = v12->f0x38_32;
            local_118 = v12->f0x40_64;
            local_110 = v12->f0x48_64;
            local_108 = v12->f0x50_64;
            local_100 = v12->f0x58_32;
            local_fc = v12->f0x5c_16;
            local_fa = v12->f0x5e_8;
            sub_1408532b0(&local_f8, (void *)v12 + 96);
            local_e8 = v12->f0x70_64;
            local_e0 = v12->f0x78_32;
        continue_b23:
            if ((this->f0xf8_8 & 0x10) != 0) break;
        }
    }
    local_128 = 0;
    local_158 = (uint64_t)&g_141b72eb8;
    *(uint64_u *)local_f0 = 0;
    v14 = local_f8;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    return;
}
