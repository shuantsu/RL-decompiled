/* class_141d26e00::vf49 @ 0x140a589b0
 * name: class_141d26e00::vf49 (vtable); C name class_141d26e00__vf49
 * 415 bytes, 18 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a589db sub_1403963c0
 *   0x140a589f8 sub_1403963c0
 *   0x140a58a36 sub_1402d86e0
 *   0x140a58a7d sub_1403c4d50
 *   0x140a58aa3 sub_1403c4d50
 *   0x140a58ac9 sub_140398300
 *   0x140a58adc sub_140324820
 *   0x140a58af2 sub_140324820
 *   0x140a58b0e sub_1403963c0
 *   0x140a58b21 sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d24ed0 u"DumpLightIteractions"
 *   0x141d24f00 u"LightsNum: %d"
 *   0x141d24f20 u"LevelName: %s GetLightName: %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141d26e00 (slot 49, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 49 of 0x141d26e00 vtable_141d26e00 [code]
 * interface:
 *   signature: void class_141d26e00__vf49(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141d26e00; /* likely: a class, its layout is in types.h; fields used here: f0x5dc0_32, f0x5de0_32, f0x5dec_32 */

struct s_140a589b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a589b0_32) == 28, "");

struct s_140a589b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a589b0_33) == 432, "");

struct s_140a589b0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a589b0_34) == 12, "");

struct s_140a589b0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a589b0_35) == 12, "");

// 0x140a589b0 class_141d26e00__vf49 (415 bytes)
// likely: that there is no result (heuristic)
void class_141d26e00__vf49(struct class_141d26e00 *this, struct s_1403963c0_0 *a2)
{
    int32_t v1;
    uint64_t v2, v4, v6, v7, v8, v9;
    struct s_140a589b0_34 *v3;
    struct s_140a589b0_35 *v5;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    sub_1403963c0(a2, u"DumpLightIteractions") /* likely */;
    sub_1403963c0(a2, u"LightsNum: %d", this->f0x5dc0_32 - this->f0x5dec_32) /* likely */;
    local_48 = (uint64_t)this + 0x5db8;
    local_40 = 0;
    local_3c = 1;
    local_38 = (uint64_t)this + 0x5dc8;
    local_30 = 0xffffffff;
    local_2c = 0;
    local_28 = 0;
    if (this->f0x5de0_32 == 0) {
        v1 = 0;
    L_b2:
        if (v1 < 0) {
            return;
        }
        if (v1 >= *(int32_u *)(local_38 + 24)) {
            return;
        }
        v2 = (int64_t)v1 * 80 + *(uint64_u *)local_48;
        shadow_0 = *(uint64_u *)(*(uint64_u *)v2 + 424);
        v3 = (struct s_140a589b0_34 *)sub_1403c4d50(&shadow_0, &local_58);
        if (v3->f0x8_32 == 0) {
            v4 = (uint64_t)&g_141a682c0;
        } else {
            v4 = v3->f0x0_64;
        }
        v5 = (struct s_140a589b0_35 *)sub_1403c4d50(*(uint64_u *)v2 + 356, &local_68);
        if (v5->f0x8_32 == 0) {
            v6 = (uint64_t)&g_141a682c0;
        } else {
            v6 = v5->f0x0_64;
        }
        sub_140398300(&local_78, u"LevelName: %s GetLightName: %s", v6, v4) /* likely */;
        local_60 = 0;
        v7 = local_68;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
            local_68 = 0;
        }
        local_50 = 0;
        v8 = local_58;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
            local_58 = 0;
        }
        sub_1403963c0(a2, *(uint32_u *)local_70 != 0 ? local_78 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_70 = 0;
        v9 = local_78;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
            local_78 = 0;
        }
        local_30 = local_30 & ~local_3c;
    }
    sub_1402d86e0(&local_40);
    v1 = local_2c;
    goto L_b2;
}
