/* class_141c076c0::vf87 @ 0x140591520
 * name: class_141c076c0::vf87 (vtable); C name class_141c076c0__vf87
 * 730 bytes, 32 blocks, 184 instructions; found by UnwindHint (High confidence); state ok
 * funclets: catch sub_1419c69e0
 * calls:
 *   0x14059155a sub_140324c10
 *   0x14059158c sub_140337730
 *   0x1405915d1 sub_140337730
 *   0x1405915e0 sub_14033cb60
 *   0x140591603 sub_140847770
 *   0x14059160e sub_140847570
 *   0x140591619 sub_1403ec2b0
 *   0x140591640 sub_1403488b0
 *   0x14059166e sub_1403ad960
 *   0x140591695 sub_140398300
 *   0x1405916ae sub_140324820
 *   0x1405916da sub_1403e43f0
 *   0x1405916fb sub_140396550
 *   0x140591714 sub_140324820
 *   0x14059172d sub_140324820
 *   0x14059174a sub_140324820
 *   0x140591764 sub_1402d5360
 *   0x140591771 sub_14033cb60
 *   0x14059177f memcpy (import)
 *   0x1405917ae sub_1402d7bd0
 *   0x1405917ca sub_140324c10
 *   0x1405917e1 sub_14033cb60
 *   0x1405917ef memcpy (import)
 *   0x1405917fe sub_1403488b0
 * structure: 14 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c06dc0 u"The saved source art for %s was corrupted when originally im..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e18 g_1423b8e18 read 4
 *   0x1423b8e70 g_1423b8e70 read 8
 * class: class_141c076c0 (slot 87, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 87 of 0x141c076c0 vtable_141c076c0 [code]
 *   slot 87 of 0x141c079d0 vtable_141c079d0 [code]
 *   slot 87 of 0x141d5eb78 vtable_141d5eb78 [code]
 * interface:
 *   signature: void class_141c076c0__vf87(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c076c0::vf86 at 0x14058b0e7, through class_141c076c0::vf87 (vf87_DumpTempAllocsToFile)
 * virtual caller (likely): class_141c076c0::vf93 at 0x14058e1a2, through class_141c076c0::vf87 (vf87_DumpTempAllocsToFile)
 */
struct class_141c076c0; /* likely: a class, its layout is in types.h; fields used here: f0x60_8, f0x150_64, f0x1f8_32, f0x1fc_32 */

struct s_140591520_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140591520_1) == 16, "");

struct s_140337730_0; /* likely: accessed elsewhere (types.h) */

struct s_1403ec2b0_1; /* likely: accessed elsewhere (types.h) */

struct s_140591520_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140591520_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140591520 class_141c076c0__vf87 (730 bytes)
// likely: that there is no result (heuristic)
void class_141c076c0__vf87(struct class_141c076c0 *this, struct s_140591520_1 *a2)
{
    uint64_t v1, v7, v8, v11, v12, v14, v15, v16, v17, v18, v20;
    struct s_140337730_0 *v2;
    int32_t v3, v4, v5, v6, v19;
    uint32_t v9, v10;
    struct s_140591520_32 *v13;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_4c;
    uint32_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)this;
    a2->f0x8_32 = 0;
    if (a2->f0xc_32 != 0) {
        a2->f0xc_32 = 0;
        v1 = a2->f0x0_64;
        if (v1 != 0) {
            a2->f0x0_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    v2 = (void *)this + 136;
    shadow_3 = (uint64_t)v2;
    local_a8 = (uint64_t)&this->f0x1f8_32;
    local_98 = (uint64_t)&this->f0x1fc_32;
    if ((uint32_t)sub_140337730(v2) == 0) {
        v3 = (this->f0x1fc_32 * this->f0x1f8_32) << 2;
        v4 = a2->f0x8_32 + v3;
        a2->f0x8_32 = v4;
        v5 = a2->f0xc_32;
        if (v4 > v5) {
            v6 = (uint32_t)sub_1402d7bd0((uint32_t)v4, (uint32_t)v5, 1);
            a2->f0xc_32 = v6;
            v7 = a2->f0x0_64;
            if (v7 != 0 || v6 >= 1) {
                a2->f0x0_64 = sub_140324c10(v7, (uint32_t)v6, 8) /* likely */;
            }
        }
        v8 = sub_14033cb60(*(uint64_u *)this->f0x150_64, 1);
        memcpy(a2->f0x0_64, v8, (int64_t)v3) /* likely */;
        v2 = *(ptr_u *)this->f0x150_64;
    } else {
        v9 = this->f0x1fc_32;
        shadow_1 = v9;
        v10 = this->f0x1f8_32;
        shadow_2 = v10;
        if ((this->f0x60_8 & 4) == 0) {
            local_78 = 0;
            local_70 = 0;
            local_68 = 0;
            local_60 = 0;
            v11 = sub_140337730(v2);
            v12 = sub_14033cb60(v2, 2);
            sub_140847770(&local_78, v12, (uint32_t)v11, shadow_2, shadow_1);
            sub_1403ec2b0(a2, sub_140847570(&local_78));
            sub_1403488b0(v2);
            if (local_4c == this->f0x1f8_32) {
                if (local_48 == this->f0x1fc_32) goto L_b18;
            }
            v13 = (struct s_140591520_32 *)sub_1403ad960(this, &local_a8, 0);
            if (v13->f0x8_32 == 0) {
                v14 = (uint64_t)&g_141a682c0;
            } else {
                v14 = v13->f0x0_64;
            }
            sub_140398300(&local_98, u"The saved source art for %s was corrupted when originally imported. Please reimport this texture from source.", v14) /* likely */;
            local_a0 = 0;
            v15 = local_a8;
            if (v15 != 0) {
                sub_140324820(v15) /* likely */;
                local_a8 = 0;
            }
            if (*(uint32_u *)&g_1423b8e00 == 0 || *(uint32_u *)&g_1423b8e18 != 0) {
                sub_140396550(*(uint64_u *)&g_1423b8e70, 789, *(uint32_u *)local_90 != 0 ? local_98 : (uint64_t)&g_141a682c0) /* likely */;
            } else {
                sub_1403e43f0(0, *(uint32_u *)local_90 != 0 ? local_98 : (uint64_t)&g_141a682c0) /* likely */;
            }
            *(uint64_u *)local_90 = 0;
            v16 = local_98;
            if (v16 != 0) {
                sub_140324820(v16) /* likely */;
            }
        L_b18:
            local_60 = 0;
            v17 = local_68;
            if (v17 != 0) {
                sub_140324820(v17) /* likely */;
                local_68 = 0;
            }
            local_70 = 0;
            v18 = local_78;
            if (v18 != 0) {
                sub_140324820(v18) /* likely */;
            }
            return;
        }
        v19 = (v10 * v9) << 2;
        sub_1402d5360(a2, (uint32_t)v19);
        v20 = sub_14033cb60(v2, 1);
        memcpy(a2->f0x0_64, v20, (int64_t)v19) /* likely */;
    }
    sub_1403488b0(v2);
    return;
}
