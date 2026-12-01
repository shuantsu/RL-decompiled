/* class_141d39d58::vf100 @ 0x140ada670
 * name: class_141d39d58::vf100 (vtable); C name class_141d39d58__vf100
 * 477 bytes, 26 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ada6dc sub_140324c10
 *   0x140ada6fd memcpy (import)
 *   0x140ada70b sub_1403ad960
 *   0x140ada742 sub_1403c4d50
 *   0x140ada768 sub_140398300
 *   0x140ada78c sub_1402d7bd0
 *   0x140ada7ac sub_140324c10
 *   0x140ada7e5 sub_140324820
 *   0x140ada7fb sub_140324820
 *   0x140ada81c sub_140324820
 * structure: 12 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6d0 u"None"
 *   0x141d37a68 u"None"
 *   0x141d37a80 u"MaterialParam: %s, Default = %s\n"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141d39d58 (slot 100, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 100 of 0x141d39d58 vtable_141d39d58 [code]
 * interface:
 *   signature: void class_141d39d58__vf100(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ada670_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ada670_1) == 16, "");

struct class_141d39d58; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32, f0x80_64, f0x88_32 */

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct s_140ada670_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ada670_32) == 12, "");

// 0x140ada670 class_141d39d58__vf100 (477 bytes)
// likely: that there is no result (heuristic)
void class_141d39d58__vf100(struct class_141d39d58 *this, struct s_140ada670_1 *a2)
{
    int32_t v1, v7, v13, v14, v15, v16, v23;
    uint64_t v2, v4, v6, v11, v17, v18, v19, v20, v22;
    uint32_t v3, v8, v9, v12, v21;
    struct s_1403ad810_0 *v5;
    struct s_140ada670_32 *v10;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    if ((int32_t)this->f0x78_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    do {
        if ((int32_t)this->f0x88_32 >= v1) {
            v4 = (uint64_t)u"None";
        } else {
            v5 = *(ptr_u *)(v2 + this->f0x80_64);
            if (v5 != NULL) {
                sub_1403ad960(v5, &local_68, 0);
            } else {
                local_68 = 0;
                *(uint32_u *)local_60 = 5;
                *(uint32_u *)&local_60[4] = 5;
                v6 = sub_140324c10(v5, 10, 8) /* likely */;
                local_68 = v6;
                v7 = *(uint32_u *)local_60;
                if (v7 == 0) {
                    v8 = v7;
                    goto L_b8;
                }
                memcpy(v6, u"None", (int64_t)v7 << 1) /* likely */;
            }
            v8 = *(uint32_u *)local_60;
        L_b8:
            v9 = v3 | 3;
            shadow_0 = v9;
            v4 = v8 != 0 ? local_68 : (uint64_t)&g_141a682c0;
            v3 = v9;
        }
        v10 = (struct s_140ada670_32 *)sub_1403c4d50(this->f0x70_64 + ((int64_t)v1 << 3), &local_48);
        if (v10->f0x8_32 == 0) {
            v11 = (uint64_t)&g_141a682c0;
        } else {
            v11 = v10->f0x0_64;
        }
        sub_140398300(&local_58, u"MaterialParam: %s, Default = %s\n", v11, v4) /* likely */;
        v12 = v3 | 4;
        shadow_0 = v12;
        v13 = a2->f0x8_32;
        v14 = v13 + 1;
        a2->f0x8_32 = v14;
        v15 = a2->f0xc_32;
        if (v14 > v15) {
            v16 = (uint32_t)sub_1402d7bd0((uint32_t)v14, (uint32_t)v15, 16);
            a2->f0xc_32 = v16;
            v17 = a2->f0x0_64;
            if (v17 != 0 || v16 >= 1) {
                a2->f0x0_64 = sub_140324c10(v17, (uint32_t)(v16 << 4), 8) /* likely */;
            }
        }
        v18 = ((int64_t)v13 << 4) + a2->f0x0_64;
        *(uint64_u *)v18 = 0;
        *(uint64_u *)v18 = local_58;
        local_58 = 0;
        *(uint32_u *)(v18 + 8) = *(uint32_u *)local_50;
        *(uint32_u *)(v18 + 12) = *(uint32_u *)&local_50[4];
        *(uint64_u *)local_50 = 0;
        v19 = local_58;
        if (v19 != 0) {
            sub_140324820(v19) /* likely */;
            local_58 = 0;
        }
        local_40 = 0;
        v20 = local_48;
        if (v20 != 0) {
            sub_140324820(v20) /* likely */;
            local_48 = 0;
        }
        if (((uint8_t)v12 & 1) == 0) {
            v3 = v12;
            goto continue_b24;
        }
        v21 = v12 & 0xfffffffe;
        shadow_0 = v21;
        *(uint64_u *)local_60 = 0;
        v22 = local_68;
        if (v22 == 0) {
            v3 = v21;
        } else {
            sub_140324820(v22) /* likely */;
            local_68 = 0;
            v3 = v21;
        }
    continue_b24:
        v23 = v1 + 1;
        v1 = v23;
        v2 = v2 + 8;
    } while (v1 < (int32_t)this->f0x78_32);
    return;
}
