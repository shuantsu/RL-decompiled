/* class_141b7eaa0::vf23 @ 0x14088ef20
 * name: class_141b7eaa0::vf23 (vtable); C name class_141b7eaa0__vf23
 * 505 bytes, 31 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14088ef4f sub_14094d270
 *   0x14088ef65 sub_14094bd70
 *   0x14088ef84 sub_14094bd70
 *   0x14088ef8c sub_1406ce580
 *   0x14088efa1 sub_140872ac0
 *   0x14088efda sub_1406ce580
 *   0x14088f046 sub_140324c10
 *   0x14088f067 memcpy (import)
 *   0x14088f076 sub_1403c4d50
 *   0x14088f09a sub_140398300
 *   0x14088f0a8 sub_1402d3fe0
 *   0x14088f0bb sub_140324820
 *   0x14088f0d1 sub_140324820
 *   0x14088f0fa sub_140324820
 * structure: 17 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cb3f80 u"%s %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141b7eaa0 (slot 23, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 263 classes) [likely]
 * vtable slots:
 *   slot 23 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 23 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 23 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 23 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 23 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 23 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 23 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 23 of 0x141b99500 vtable_141b99500 [code]
 *   slot 23 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 23 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 23 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 23 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 23 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 23 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 23 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 23 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: void class_141b7eaa0__vf23(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0x38_32 */

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_14094bd70_0; /* likely: accessed elsewhere (types.h) */

struct s_140872ac0_0; /* likely: accessed elsewhere (types.h) */

struct s_14088ef20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_14088ef20_33 * */
    uint8_t _pad_0x60[240];
    uint64_t f0x150_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088ef20_32) == 344, "");

struct s_14088ef20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14088ef20_34 * */
    uint8_t _pad_0x58[32];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088ef20_33) == 132, "");

struct s_14088ef20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14088ef20_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088ef20_34) == 136, "");

// 0x14088ef20 class_141b7eaa0__vf23 (505 bytes)
// likely: that there is no result (heuristic)
void class_141b7eaa0__vf23(struct class_141b7eaa0 *this)
{
    struct s_14094d270_0 *v1;
    struct s_140872ac0_0 *v2;
    int32_t v3, v6, v7, v16, v19;
    void *v4;
    uint64_t v5, v11, v13, v15, v17, v18;
    struct s_14088ef20_32 *v8;
    struct s_14088ef20_33 *v9, *v10;
    struct s_14088ef20_34 *v12;
    uint32_t v14;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;

    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 == NULL) {
        return;
    }
    if ((uint32_t)sub_14094d270(v1) != 0) {
        return;
    }
    if (sub_14094bd70(*(uint64_u *)&g_1424ffc98, 0) == 0) {
        return;
    }
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    v2 = (struct s_140872ac0_0 *)sub_14094bd70(*(uint64_u *)&g_1424ffc98, 0);
    sub_140872ac0(v2, sub_1406ce580(), &local_48, 1);
    v3 = *(uint32_u *)local_40;
    v4 = (void *)local_48;
    if (v3 >= 1) {
        v5 = 0;
        v6 = 0;
        v7 = v3;
        do {
            v8 = *(ptr_u *)(v4 + v5);
            if (v8->f0x150_64 != (uint64_t)this) goto continue_b27;
            v9 = (struct s_14088ef20_33 *)v8->f0x58_64;
            if (v9 == NULL) {
                v10 = NULL;
            } else {
                v11 = sub_1406ce580();
                if (v11 == 0) {
                    v10 = (struct s_14088ef20_33 *)v8->f0x58_64;
                } else {
                    v12 = (struct s_14088ef20_34 *)v9->f0x50_64;
                    if (v12 == NULL) {
                        v10 = NULL;
                    } else {
                        while ((uint64_t)v12 != v11) {
                            v12 = (struct s_14088ef20_34 *)v12->f0x80_64;
                            if (v12 == NULL) {
                                v10 = NULL;
                                goto L_b13;
                            }
                        }
                        v10 = (struct s_14088ef20_33 *)v8->f0x58_64;
                    }
                }
            }
        L_b13:
            if (v10->f0x80_32 == 0) {
                v13 = (uint64_t)&g_141a682c0;
            } else {
                v13 = v10->f0x78_64;
            }
            if (this->f0x38_32 != -1) {
                sub_1403c4d50((void *)this + 72, &local_58);
                v14 = *(uint32_u *)local_50;
            } else {
                local_58 = 0;
                *(uint32_u *)local_50 = 16;
                *(uint32_u *)&local_50[4] = 16;
                v15 = sub_140324c10(0, 32, 8) /* likely */;
                local_58 = v15;
                v16 = *(uint32_u *)local_50;
                if (v16 == 0) {
                    v14 = v16;
                } else {
                    memcpy(v15, u"<uninitialized>", (int64_t)v16 << 1) /* likely */;
                    v14 = *(uint32_u *)local_50;
                }
            }
            sub_140398300(&local_38, u"%s %s", v14 != 0 ? local_58 : (uint64_t)&g_141a682c0, v13) /* likely */;
            sub_1402d3fe0((void *)v8 + 120, &local_38);
            local_30 = 0;
            v17 = local_38;
            if (v17 != 0) {
                sub_140324820(v17) /* likely */;
                local_38 = 0;
            }
            *(uint64_u *)local_50 = 0;
            v18 = local_58;
            if (v18 != 0) {
                sub_140324820(v18) /* likely */;
                local_58 = 0;
            }
            v7 = *(uint32_u *)local_40;
            v4 = (void *)local_48;
        continue_b27:
            v19 = v6 + 1;
            v5 = v5 + 8;
            v6 = v19;
        } while (v6 < v7);
    }
    *(uint64_u *)local_40 = 0;
    if (v4 != NULL) {
        sub_140324820(v4) /* likely */;
    }
    return;
}
