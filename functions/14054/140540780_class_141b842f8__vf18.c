/* class_141b842f8::vf18 @ 0x140540780
 * name: class_141b842f8::vf18 (vtable); C name class_141b842f8__vf18
 * 617 bytes, 37 blocks, 150 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405407ce sub_1403a6150
 *   0x1405407e7 sub_1403a7030
 *   0x1405407fc sub_1403a7030
 *   0x14054080b (indirect)
 *   0x140540825 sub_1404b6050
 *   0x140540837 sub_1404ba270
 *   0x140540848 sub_1403a7030
 *   0x14054085d sub_1403a7030
 *   0x14054089a sub_140324c10
 *   0x1405408bb memcpy (import)
 *   0x1405408cb sub_1403c4d50
 *   0x1405408ec _wcsicmp (import)
 *   0x140540903 sub_140324820
 *   0x140540915 sub_1405cf810
 *   0x14054091f sub_1405d09a0
 *   0x14054093d sub_1405fa040
 *   0x1405409c8 sub_1405cf810
 *   0x1405409d2 sub_1405d09a0
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141be3d70 u"bAcceptsLights"
 *   0x141be3d90 u"bUsePrecomputedShadows"
 *   0x141be3dc0 u"MaxDrawDistance"
 *   0x141be3de0 u"bAllowCullDistanceVolume"
 *   0x141be3e18 u"MinDrawDistance"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141b842f8 (slot 18, overrides sub_1405fa040; also inherited by 34 classes) [likely]
 * vtable slots:
 *   slot 18 of 0x141b842f8 vtable_141b842f8 [code]
 *   slot 18 of 0x141b84838 vtable_141b84838 [code]
 *   slot 18 of 0x141b86320 vtable_141b86320 [code]
 *   slot 18 of 0x141b98540 vtable_141b98540 [code]
 *   slot 18 of 0x141b98a80 vtable_141b98a80 [code]
 *   slot 18 of 0x141b98fc0 vtable_141b98fc0 [code]
 *   slot 18 of 0x141b9a230 vtable_141b9a230 [code]
 *   slot 18 of 0x141ba6390 vtable_141ba6390 [code]
 *   slot 18 of 0x141bac5f0 vtable_141bac5f0 [code]
 *   slot 18 of 0x141baf820 vtable_141baf820 [code]
 *   slot 18 of 0x141be0240 vtable_141be0240 [code]
 *   slot 18 of 0x141be0780 vtable_141be0780 [code]
 *   slot 18 of 0x141be4be8 vtable_141be4be8 [code]
 *   slot 18 of 0x141be5128 vtable_141be5128 [code]
 *   slot 18 of 0x141be5668 vtable_141be5668 [code]
 *   slot 18 of 0x141be5ba8 vtable_141be5ba8 [code]
 * interface:
 *   signature: void class_141b842f8__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b842f8; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x158_64, f0x170_32, f0x174_32, f0x18c_8, f0x18c_32, f0x190_32, f0x1c0_32 */

struct s_140540780_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140540780_32) == 60, "");

struct s_140540780_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140540780_33) == 8, "");

struct s_1404b6050_0; /* likely: accessed elsewhere (types.h) */

struct s_140540780_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[264];
    uint64_t f0x208_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140540780_34) == 528, "");

// 0x140540780 class_141b842f8__vf18 (617 bytes)
// likely: that there is no result (heuristic)
void class_141b842f8__vf18(struct class_141b842f8 *this, void *a2)
{
    float v1, v12, v13, v14, v15;
    struct s_140540780_32 *v2;
    struct s_140540780_33 *v3;
    struct s_1404b6050_0 *v4;
    uint64_t v5, v6, v8, v9;
    int32_t v7;
    struct s_140540780_34 *v10;
    uint32_t v11;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = this->f0x174_f32;
    v2 = *(ptr_u *)a2;
    if (v2 != NULL) {
        if (v2->f0x38_32 == -1) {
            v3 = (struct s_140540780_33 *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
        } else {
            v3 = (void *)v2 + 72;
        }
        shadow_0 = v3->f0x0_64;
        if ((uint32_t)sub_1403a7030(&shadow_0, u"bAcceptsLights") != 0) {
            this->vt->vf87_DumpTempAllocsToFile(this) /* likely */;
        } else if ((uint32_t)sub_1403a7030(&shadow_0, u"bUsePrecomputedShadows") != 0) {
            this->vt->vf87_DumpTempAllocsToFile(this) /* likely */;
        }
        if ((int32_t)this->f0x18c_32 <= -1) {
            v4 = (struct s_1404b6050_0 *)this->f0x158_64;
            if (v4 != NULL) {
                if ((uint32_t)sub_1404b6050(v4) != 0) {
                    sub_1404ba270(this->f0x158_64, 0);
                }
            }
        }
        if ((uint32_t)sub_1403a7030(&shadow_0, u"MaxDrawDistance") != 0) {
            this->f0x174_32 = this->f0x170_32;
        } else if ((uint32_t)sub_1403a7030(&shadow_0, u"bAllowCullDistanceVolume") != 0) {
            this->f0x174_32 = this->f0x170_32;
        }
        if (v2->f0x38_32 != -1) {
            sub_1403c4d50((void *)v2 + 72, &local_38);
            v5 = *(uint32_u *)local_30;
        } else {
            local_38 = 0;
            *(uint32_u *)local_30 = 16;
            *(uint32_u *)&local_30[4] = 16;
            v6 = sub_140324c10(0, 32, 8) /* likely */;
            local_38 = v6;
            v7 = *(uint32_u *)local_30;
            if (v7 == 0) {
                v5 = v7;
            } else {
                memcpy(v6, u"<uninitialized>", (int64_t)v7 << 1) /* likely */;
                v5 = *(uint32_u *)local_30;
            }
        }
        v8 = _wcsicmp((uint32_t)v5 != 0 ? local_38 : (uint64_t)&g_141a682c0, u"MinDrawDistance", v5) /* likely */;
        *(uint64_u *)local_30 = 0;
        v9 = local_38;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
        }
        if ((uint32_t)v8 == 0) {
            sub_1405cf810(&local_38, this);
            sub_1405d09a0(&local_38);
        }
    }
    if ((int32_t)this->f0x18c_32 >= 0) {
        this->f0x1c0_32 = this->f0x1c0_32 & 0xffffffe9;
    }
    sub_1405fa040(this);
    v10 = (struct s_140540780_34 *)this->f0x90_64;
    if (v10 != NULL && v10->f0x208_64 == (uint64_t)this) {
        v11 = v10->f0xfc_32;
        v10->f0xfc_32 = (((this->f0x190_32 << 16) ^ v11) & 0x1000000) ^ v11;
    }
    v12 = this->f0x170_f32;
    v13 = this->f0x174_f32;
    if (!(v12 > 0.0f)) {
        v14 = v13;
    } else {
        v15 = f32_min_x86(v12, v13);
        this->f0x174_f32 = v15;
        v14 = v15;
    }
    if ((this->f0x18c_8 & 4) == 0) {
        this->f0x174_f32 = v12;
        v14 = v12;
    }
    if (f32_unordered(v14, v1) || f32_lessgreater(v14, v1)) {
        sub_1405cf810(&local_38, this);
        sub_1405d09a0(&local_38);
    }
    return;
}
