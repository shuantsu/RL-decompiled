/* class_141d0cab0::vf79 @ 0x1409d8af0
 * name: class_141d0cab0::vf79 (vtable); C name class_141d0cab0__vf79
 * 1015 bytes, 33 blocks, 236 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409d8b3d sub_1403ada40
 *   0x1409d8b69 sub_1403b9410
 *   0x1409d8b98 sub_14038f5c0
 *   0x1409d8c0b class_141b5e8a8::class_141b5e8a8
 *   0x1409d8c32 sub_1403ad9a0
 *   0x1409d8c3e sub_1403ae6f0
 *   0x1409d8c51 sub_1406cfcc0
 *   0x1409d8c5f sub_14033a060
 *   0x1409d8c6d sub_1403ada40
 *   0x1409d8c9a sub_1403b9410
 *   0x1409d8cd1 sub_140324c10
 *   0x1409d8cf2 memcpy (import)
 *   0x1409d8d1e sub_140324c10
 *   0x1409d8d3f memcpy (import)
 *   0x1409d8d4e sub_1403c4d50
 *   0x1409d8d77 sub_140396550
 *   0x1409d8d92 sub_140324820
 *   0x1409d8dc5 sub_140324c10
 *   0x1409d8de6 memcpy (import)
 *   0x1409d8e12 sub_140324c10
 *   0x1409d8e33 memcpy (import)
 *   0x1409d8e42 sub_1403c4d50
 *   0x1409d8e6b sub_140396550
 *   0x1409d8e82 sub_140324820
 *   0x1409d8eb6 sub_1403a9c70
 * tail calls:
 *   (through a pointer)
 * structure: 17 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141d08422 u"UIDataProvider_Settings"
 *   0x141d08880 u"Failed to create provider context instance for %s"
 *   0x141d088f0 u"Failed to create instance of class %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424fbe88 g_1424fbe88 read 8
 *   0x142500998 g_142500998 read|write 8
 * class: class_141d0cab0 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 79 of 0x141d0cab0 vtable_141d0cab0 [code]
 * interface:
 *   signature: void class_141d0cab0__vf79(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d0cab0; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_32 */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1409d8af0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d8af0_32) == 60, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1409d8af0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d8af0_33) == 60, "");

// 0x1409d8af0 class_141d0cab0__vf79 (1015 bytes)
// likely: that there is no result (heuristic)
void class_141d0cab0__vf79(struct class_141d0cab0 *this)
{
    uint64_t v1, v2, v4, v7, v10, v12, v14, v18, v20, v23, v25, v27;
    int32_t v3, v11, v13, v24, v26, v28;
    struct s_1403b9410_0 *v5;
    struct s_1403b9410_1 *v6;
    struct s_1409d8af0_33 *v8;
    uint32_t v9, v22;
    struct s_1403b9410_0 *v15;
    struct class_141b5e8a8 *v16;
    struct class_141b5e8a8 *v17;
    struct s_1403b9410_1 *v19;
    struct s_1409d8af0_32 *v21;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if ((int32_t)this->f0xd0_32 < 1) {
        v1 = (uint64_t)this->vt->vf67;
        ((fn_t)v1)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fbe88, 0), 0, 0) /* likely */; return;
    }
    shadow_0 = 0;
    v2 = 0;
    v3 = 0;
    do {
        v4 = this->f0xc8_64 + v2;
        v5 = *(ptr_u *)v4;
        v6 = (struct s_1403b9410_1 *)sub_1403ada40();
        v7 = sub_1403b9410(v5, v6, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        *(uint64_u *)(v4 + 32) = v7;
        if (v7 == 0) {
            v8 = *(ptr_u *)v4;
            if (v8 != NULL) {
                if (v8->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v8 + 72, &local_48);
                    v9 = *(uint32_u *)local_40;
                } else {
                    local_48 = 0;
                    *(uint32_u *)local_40 = 16;
                    *(uint32_u *)&local_40[4] = 16;
                    v10 = sub_140324c10(0, 32, 8) /* likely */;
                    local_48 = v10;
                    v11 = *(uint32_u *)local_40;
                    if (v11 == 0) {
                        v9 = v11;
                    } else {
                        memcpy(v10, u"<uninitialized>", (int64_t)v11 << 1) /* likely */;
                        v9 = *(uint32_u *)local_40;
                    }
                }
            } else {
                local_48 = 0;
                *(uint32_u *)local_40 = 5;
                *(uint32_u *)&local_40[4] = 5;
                v12 = sub_140324c10(v8, 10, 8) /* likely */;
                local_48 = v12;
                v13 = *(uint32_u *)local_40;
                if (v13 == 0) {
                    v9 = v13;
                } else {
                    memcpy(v12, u"None", (int64_t)v13 << 1) /* likely */;
                    v9 = *(uint32_u *)local_40;
                }
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Failed to create instance of class %s", v9 != 0 ? local_48 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)local_40 = 0;
            v14 = local_48;
            if (v14 != 0) {
                sub_140324820(v14) /* likely */;
                local_48 = 0;
            }
        } else {
            shadow_0 = 0;
            v15 = *(ptr_u *)&g_142500998;
            if (v15 == NULL) {
                v16 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                shadow_1 = (uint64_t)v16;
                if (v16 == NULL) {
                    v17 = NULL;
                } else {
                    v17 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v16, 0, 176, 12, 0, u"UIDataProvider_Settings", u"Engine", u"Engine", 0x408408400004000, class_141d0df50__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                }
                *(ptr_u *)&g_142500998 = v17;
                v18 = *(uint64_u *)&g_142471e78;
                if (v18 == 0) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v18 = *(uint64_u *)&g_142471e78;
                    v17 = *(ptr_u *)&g_142500998;
                }
                sub_14033a060(sub_1406cfcc0(), v17, v18);
                v15 = *(ptr_u *)&g_142500998;
            }
            v19 = (struct s_1403b9410_1 *)sub_1403ada40();
            v20 = sub_1403b9410(v15, v19, shadow_0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
            *(uint64_u *)(v4 + 24) = v20;
            if (v20 != 0) goto continue_b31;
            v21 = *(ptr_u *)v4;
            if (v21 != NULL) {
                if (v21->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v21 + 72, &local_58);
                    v22 = *(uint32_u *)local_50;
                } else {
                    local_58 = 0;
                    *(uint32_u *)local_50 = 16;
                    *(uint32_u *)&local_50[4] = 16;
                    v23 = sub_140324c10(0, 32, 8) /* likely */;
                    local_58 = v23;
                    v24 = *(uint32_u *)local_50;
                    if (v24 == 0) {
                        v22 = v24;
                    } else {
                        memcpy(v23, u"<uninitialized>", (int64_t)v24 << 1) /* likely */;
                        v22 = *(uint32_u *)local_50;
                    }
                }
            } else {
                local_58 = 0;
                *(uint32_u *)local_50 = 5;
                *(uint32_u *)&local_50[4] = 5;
                v25 = sub_140324c10(v21, 10, 8) /* likely */;
                local_58 = v25;
                v26 = *(uint32_u *)local_50;
                if (v26 == 0) {
                    v22 = v26;
                } else {
                    memcpy(v25, u"None", (int64_t)v26 << 1) /* likely */;
                    v22 = *(uint32_u *)local_50;
                }
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Failed to create provider context instance for %s", v22 != 0 ? local_58 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)local_50 = 0;
            v27 = local_58;
            if (v27 != 0) {
                sub_140324820(v27) /* likely */;
                local_58 = 0;
            }
        }
    continue_b31:
        v28 = v3 + 1;
        v2 = v2 + 48;
        v3 = v28;
    } while (v3 < (int32_t)this->f0xd0_32);
    v1 = (uint64_t)this->vt->vf67;
    ((fn_t)v1)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fbe88, 0), 0, 0) /* likely */; return;
}
