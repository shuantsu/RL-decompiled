/* class_141b54fb8::vf107 @ 0x1403ca770
 * name: class_141b54fb8::vf107 (vtable); C name class_141b54fb8__vf107
 * 1092 bytes, 44 blocks, 264 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bd7f0
 * calls:
 *   0x1403ca79d (indirect)
 *   0x1403ca7b2 sub_1403479f0
 *   0x1403ca7ec sub_1403475a0
 *   0x1403ca81f sub_140347370
 *   0x1403ca867 sub_14038f5c0
 *   0x1403ca8e9 class_141b5e8a8::class_141b5e8a8
 *   0x1403ca90c sub_140339300
 *   0x1403ca918 sub_14033a430
 *   0x1403ca92b sub_140347620
 *   0x1403ca939 sub_14033a060
 *   0x1403ca977 sub_1403ab3f0
 *   0x1403ca9be sub_140324c10
 *   0x1403ca9e1 memcpy (import)
 *   0x1403ca9f0 sub_1403ab3f0
 *   0x1403caa15 sub_1403963c0
 *   0x1403caa2a sub_140324820
 *   0x1403caa43 sub_140324820
 *   0x1403caa61 sub_1403ca700
 *   0x1403caa73 sub_1403ca5d0
 *   0x1403caa7b sub_1403cafb0
 *   0x1403caa8b sub_1403ca700
 *   0x1403caac8 sub_1403ca700
 *   0x1403caada sub_1403ca5d0
 *   0x1403caae2 sub_1403cafb0
 *   0x1403cab03 sub_1403ca700
 *   0x1403cab20 sub_1403ca700
 *   0x1403cab32 sub_1403ca5d0
 *   0x1403cab3a sub_1403cafb0
 *   0x1403cab59 (indirect)
 * structure: 25 ifs, 0 switches, 4 loops, 5 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141a8a6d0 u"None"
 *   0x141b733ba u"DelegateProperty"
 *   0x141b75ac0 u"Encountered unknown property containing object or name refer..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423de400 g_1423de400 read|write 8
 *   0x1424f20d0 g_1424f20d0 read|write 8
 * class: class_141b54fb8 (slot 107, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 107 of 0x141b54fb8 vtable_141b54fb8 [code]
 * interface:
 *   signature: void class_141b54fb8__vf107(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ca770_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ca770_1) == 12, "");

struct class_141b54fb8; /* likely: a class, its layout is in types.h; fields used here: f0x98_32, f0xc8_64 */

struct s_1403ca770_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1403ca770_33 * */
    uint8_t _pad_0x58[28];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ca770_32) == 120, "");

struct s_1403ca770_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1403ca770_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ca770_33) == 136, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403ca770_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ca770_34) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403ca770 class_141b54fb8__vf107 (1092 bytes)
// likely: that there is no result (heuristic)
void class_141b54fb8__vf107(struct class_141b54fb8 *this, struct s_1403ca770_1 *a2, uint32_t a3)
{
    struct s_1403ca770_32 *v1, *v2, *v5, *v8, *v11, *v19, *v32;
    uint64_t v3, v6, v9, v15, v18, v21, v23, v24, v25, v26, v27, v29, v33;
    struct s_1403ca770_33 *v4, *v7, *v10, *v16;
    void *v12, *v31;
    struct class_141b5e8a8 *v13;
    struct class_141b5e8a8 *v14;
    struct s_1403ca770_34 *v17;
    uint32_t v20, v28, v30, v34;
    int32_t v22;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_1403ca770_32 *)this->f0xc8_64;
    if ((uint32_t)VCALL(v1, 104)(v1) /* likely */ == 0) {
        return;
    }
    v2 = (struct s_1403ca770_32 *)this->f0xc8_64;
    v3 = sub_1403479f0();
    if (v3 != 0) {
        v4 = (struct s_1403ca770_33 *)v2->f0x50_64;
        while (v4 != NULL) {
            if ((uint64_t)v4 == v3) goto L_1403cab0d;
            v4 = (struct s_1403ca770_33 *)v4->f0x80_64;
        }
        v5 = (struct s_1403ca770_32 *)this->f0xc8_64;
        v6 = sub_1403475a0();
        if (v6 == 0) {
            sub_1403ca700(a2, ((this->f0x98_32 + a3) << 12) | 0x300);
            return;
        }
        v7 = (struct s_1403ca770_33 *)v5->f0x50_64;
        while (v7 != NULL) {
            if ((uint64_t)v7 == v6) {
                sub_1403ca700(a2, ((this->f0x98_32 + a3) << 12) | 0x300);
                return;
            }
            v7 = (struct s_1403ca770_33 *)v7->f0x80_64;
        }
        v8 = (struct s_1403ca770_32 *)this->f0xc8_64;
        v9 = sub_140347370();
        if (v9 != 0) {
            v10 = (struct s_1403ca770_33 *)v8->f0x50_64;
            while (v10 != NULL) {
                if ((uint64_t)v10 == v9) goto L_1403caab5;
                v10 = (struct s_1403ca770_33 *)v10->f0x80_64;
            }
            v11 = (struct s_1403ca770_32 *)this->f0xc8_64;
            v12 = *(ptr_u *)&g_1424f20d0;
            if (v12 == NULL) {
                v13 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                shadow_3 = (uint64_t)v13;
                if (v13 == NULL) {
                    v14 = NULL;
                } else {
                    v14 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v13, 0, 216, 0x10000000, 0x800000, u"DelegateProperty", u"Core", u"Engine", 0x408408400004000, class_141b788b8__ctor, sub_1403dcdb0, AK__TempAlloc__DumpTempAllocsToFile);
                }
                *(ptr_u *)&g_1424f20d0 = v14;
                v15 = *(uint64_u *)&g_1423de400;
                if (v15 == 0) {
                    *(uint64_u *)&g_1423de400 = sub_140339300(u"Core");
                    sub_14033a430();
                    v15 = *(uint64_u *)&g_1423de400;
                    v14 = *(ptr_u *)&g_1424f20d0;
                }
                sub_14033a060(sub_140347620(), v14, v15);
                v12 = *(ptr_u *)&g_1424f20d0;
                if (v12 == NULL) goto L_b37;
            }
            v16 = (struct s_1403ca770_33 *)v11->f0x50_64;
            while (v16 != NULL) {
                if (v16 == v12) goto L_b37;
                v16 = (struct s_1403ca770_33 *)v16->f0x80_64;
            }
            v17 = (struct s_1403ca770_34 *)sub_1403ab3f0(this, &local_48, 0);
            if (v17->f0x8_32 == 0) {
                v18 = (uint64_t)&g_141a682c0;
            } else {
                v18 = v17->f0x0_64;
            }
            v19 = (struct s_1403ca770_32 *)this->f0xc8_64;
            if (v19 != NULL) {
                sub_1403ab3f0(v19, &local_58, 0);
                v20 = *(uint32_u *)local_50;
            } else {
                local_58 = 0;
                *(uint32_u *)local_50 = 5;
                *(uint32_u *)&local_50[4] = 5;
                v21 = sub_140324c10(v19, 10, 8) /* likely */;
                local_58 = v21;
                v22 = *(uint32_u *)local_50;
                if (v22 == 0) {
                    v20 = v22;
                } else {
                    memcpy(v21, u"None", (int64_t)v22 << 1) /* likely */;
                    v20 = *(uint32_u *)local_50;
                }
            }
            sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Encountered unknown property containing object or name reference: %s in %s", v20 != 0 ? local_58 : (uint64_t)&g_141a682c0, v18) /* likely */;
            *(uint64_u *)local_50 = 0;
            v23 = local_58;
            if (v23 != 0) {
                sub_140324820(v23) /* likely */;
                local_58 = 0;
            }
            local_40 = 0;
            v24 = local_48;
            if (v24 != 0) {
                sub_140324820(v24) /* likely */;
            }
            return;
        L_b37:
            sub_1403ca700(a2, ((this->f0x98_32 + a3) << 12) | 0x400);
            sub_1403ca5d0(a2, *(uint32_u *)(this->f0xc8_64 + 116));
            v25 = sub_1403cafb0(a2);
            v26 = 1792;
            goto L_b38;
        }
    L_1403caab5:
        sub_1403ca700(a2, ((this->f0x98_32 + a3) << 12) | 0x400);
        sub_1403ca5d0(a2, *(uint32_u *)(this->f0xc8_64 + 116));
        v25 = sub_1403cafb0(a2);
        v26 = 256;
    L_b38:
        sub_1403ca700(a2, v26);
        v27 = a2->f0x0_64 + ((int64_t)(int32_t)a2->f0x8_32 << 2) - 4;
        v28 = *(uint32_u *)v27;
        *(uint32_u *)v27 = (uint8_t)((v28 + 1) ^ v28) ^ v28;
        v29 = (int32_t)v25;
        v30 = a2->f0x8_32;
        v31 = (void *)a2->f0x0_64;
        *(uint32_u *)(v31 + (v29 << 2)) = (uint8_t)(*(uint32_u *)(v31 + ((int64_t)(int32_t)(v30 - 1) << 2)) - 1) | ((v30 - (uint32_t)v29) << 8);
        return;
    }
L_1403cab0d:
    sub_1403ca700(a2, ((this->f0x98_32 + a3) << 12) | 0x400);
    sub_1403ca5d0(a2, *(uint32_u *)(this->f0xc8_64 + 116));
    v29 = (int32_t)sub_1403cafb0(a2);
    v32 = (struct s_1403ca770_32 *)this->f0xc8_64;
    VCALL(v32, 107)(v32, a2, 0) /* likely */;
    v33 = a2->f0x0_64 + ((int64_t)(int32_t)a2->f0x8_32 << 2) - 4;
    v34 = *(uint32_u *)v33;
    *(uint32_u *)v33 = (uint8_t)((v34 + 1) ^ v34) ^ v34;
    v30 = a2->f0x8_32;
    v31 = (void *)a2->f0x0_64;
    *(uint32_u *)(v31 + (v29 << 2)) = (uint8_t)(*(uint32_u *)(v31 + ((int64_t)(int32_t)(v30 - 1) << 2)) - 1) | ((v30 - (uint32_t)v29) << 8);
    return;
}
