/* class_141cb68b8::vf18 @ 0x14088c7c0
 * name: class_141cb68b8::vf18 (vtable); C name class_141cb68b8__vf18
 * 1023 bytes, 48 blocks, 248 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14088c7e1 sub_140853020
 *   0x14088c81f sub_1403a6150
 *   0x14088c83f sub_1403a6150
 *   0x14088c867 sub_1403a6150
 *   0x14088c88a sub_1403a6150
 *   0x14088c952 sub_14086d930
 *   0x14088c973 sub_140591aa0
 *   0x14088c9ab sub_14094d1d0
 *   0x14088c9b8 sub_14073baa0
 *   0x14088c9f3 sub_1403a6150
 *   0x14088ca14 sub_1403a6150
 *   0x14088ca47 sub_14038f5c0
 *   0x14088cabb class_141b5e8a8::class_141b5e8a8
 *   0x14088cadd sub_1403ad9a0
 *   0x14088cae9 sub_1403ae6f0
 *   0x14088cafc sub_1406c0ec0
 *   0x14088cb0a sub_14033a060
 *   0x14088cb5c sub_1403a6150
 *   0x14088cb7d sub_1403a6150
 *   0x14088cb9b (indirect)
 * tail calls:
 *   sub_1405c0cc0
 * structure: 25 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cae982 u"PortalTeleporter"
 *   0x141caf758 u"TextureResolutionX"
 *   0x141caf780 u"TextureResolutionY"
 *   0x141caf9e0 u"ViewDestination"
 *   0x141cafa78 u"SisterPortal"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424ff3e0 g_1424ff3e0 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cb68b8 (slot 18, overrides class_141cb4780::vf18) [likely]
 * vtable slots:
 *   slot 18 of 0x141cb68b8 vtable_141cb68b8 [code]
 * interface:
 *   signature: void class_141cb68b8__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cb68b8; /* likely: a class, its layout is in types.h; fields used here: f0xfc_32, f0x268_64, f0x280_64, f0x288_32, f0x28c_32, f0x298_32 */

struct s_140853020_0; /* likely: accessed elsewhere (types.h) */

struct s_14088c7c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* struct s_14088c7c0_36 * */
    uint8_t _pad_0x108[8];
    uint64_t f0x110_64; /* struct s_14088c7c0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088c7c0_32) == 280, "");

struct s_14088c7c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088c7c0_33) == 60, "");

struct s_14088c7c0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088c7c0_34) == 8, "");

struct s_14088c7c0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088c7c0_35) == 8, "");

struct s_14088c7c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint8_t f0x160_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088c7c0_36) == 353, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14073baa0_0; /* likely: accessed elsewhere (types.h) */

struct s_14088c7c0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088c7c0_37) == 8, "");

struct s_14088c7c0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088c7c0_38) == 8, "");

struct s_14088c7c0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14088c7c0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088c7c0_39) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14088c7c0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14088c7c0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088c7c0_40) == 136, "");

struct s_14088c7c0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088c7c0_41) == 8, "");

// 0x14088c7c0 class_141cb68b8__vf18 (1023 bytes)
// likely: that there is no result (heuristic)
void class_141cb68b8__vf18(struct class_141cb68b8 *this, void *a2)
{
    struct s_14088c7c0_32 *v1;
    struct s_14088c7c0_33 *v2;
    bool v3;
    struct s_14088c7c0_34 *v4, *v5;
    uint64_t v6, v8, v14, v22, v27, v29;
    struct s_14088c7c0_35 *v7;
    int32_t v9, v13;
    uint32_t v10, v11, v12, v15, v16, v18, v19;
    struct s_14088c7c0_36 *v17;
    struct s_14088c7c0_37 *v20, *v21;
    struct s_14088c7c0_39 *v23;
    void *v24;
    struct class_141b5e8a8 *v25;
    struct class_141b5e8a8 *v26;
    struct s_14088c7c0_40 *v28;
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[16];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = (struct s_14088c7c0_32 *)sub_140853020(this->f0x268_64);
    v2 = *(ptr_u *)a2;
    v3 = v2 == NULL;
    if (!v3) {
        v4 = (void *)v2 + 72;
        if (v2->f0x38_32 == -1) {
            v5 = (struct s_14088c7c0_34 *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
        } else {
            v5 = v4;
        }
        v6 = v5->f0x0_64;
        v7 = (struct s_14088c7c0_35 *)sub_1403a6150(shadow_1, u"TextureResolutionX", 1);
        if (v6 != v7->f0x0_64) {
            if (v2->f0x38_32 == -1) {
                v4 = (struct s_14088c7c0_34 *)sub_1403a6150(shadow_2, u"<uninitialized>", 1);
            }
            v8 = v4->f0x0_64;
            v7 = (struct s_14088c7c0_35 *)sub_1403a6150(shadow_3, u"TextureResolutionY", 1);
            if (v8 != v7->f0x0_64) goto L_b23;
        }
        v9 = this->f0x288_32;
        if (v9 > 2) {
            v10 = (uint32_t)(v9 == 0 ? (uint64_t)v7 : (uint64_t)(31 - clz32((uint32_t)v9))) << 26;
            if (v9 != 1) {
                v7 = (struct s_14088c7c0_35 *)(v9 == 1 ? (uint64_t)v10 : (uint64_t)(31 - clz32((uint32_t)(v9 - 1))));
                v11 = 31 - (uint32_t)(uint64_t)v7;
            } else {
                v11 = 32;
                v7 = (struct s_14088c7c0_35 *)(uint64_t)v10;
            }
            v12 = (uint32_t)1 << ((uint8_t)((32 - v11) & ~((int32_t)(0x7c000000 - v10) >> 31)) & 0x1f);
        } else {
            v12 = 2;
        }
        this->f0x288_32 = v12;
        v13 = this->f0x28c_32;
        if (v13 < 3) {
            v14 = 2;
        } else {
            v15 = (uint32_t)(v13 == 0 ? (uint64_t)v7 : (uint64_t)(31 - clz32((uint32_t)v13))) << 26;
            if (v13 != 1) {
                v16 = 31 - (uint32_t)(v13 == 1 ? (uint64_t)v15 : (uint64_t)(31 - clz32((uint32_t)(v13 - 1))));
            } else {
                v16 = 32;
            }
            v14 = (uint32_t)1 << ((uint8_t)((32 - v16) & ~((int32_t)(0x7c000000 - v15) >> 31)) & 0x1f);
        }
        this->f0x28c_32 = v14;
        if (v1 != NULL) {
            v17 = (struct s_14088c7c0_36 *)v1->f0x100_64;
            if (v17 != NULL) {
                sub_140591aa0(v17, v12, v14, v17->f0x160_8, 0, 0);
            } else {
                v1->f0x100_64 = sub_14086d930(this);
            }
        }
    }
L_b23:
    v18 = this->f0xfc_32;
    v19 = this->f0x298_32;
    if (((uint8_t)((v18 >> 18) ^ v19) & 1) != 0) {
        this->f0xfc_32 = (((v19 << 18) ^ v18) & 0x40000) ^ v18;
        sub_14073baa0(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0), 1);
    }
    if (v1 == NULL || v3) {
        this->vt->vf211_DumpTempAllocsToFile(this) /* likely */;
        sub_1405c0cc0((struct class_141b7eaa0 *)this, a2); return;
    }
    if (v2->f0x38_32 == -1) {
        v20 = (struct s_14088c7c0_37 *)sub_1403a6150(local_68, u"<uninitialized>", 1);
        v21 = (void *)v2 + 72;
    } else {
        v20 = (void *)v2 + 72;
        v21 = v20;
    }
    v22 = v20->f0x0_64;
    if (v22 == *(uint64_u *)sub_1403a6150(local_60, u"ViewDestination", 1)) {
        v23 = (struct s_14088c7c0_39 *)v1->f0x110_64;
        if (v23 != NULL) {
            v24 = *(ptr_u *)&g_1424ff3e0;
            if (v24 == NULL) {
                v25 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                local_58 = (uint64_t)v25;
                if (v25 == NULL) {
                    v26 = NULL;
                } else {
                    v26 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v25, 0, 672, 1, 0, u"PortalTeleporter", u"Engine", u"Engine", 0x408408400004000, class_141cb68b8__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                }
                *(ptr_u *)&g_1424ff3e0 = v26;
                v27 = *(uint64_u *)&g_142471e78;
                if (v27 == 0) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v27 = *(uint64_u *)&g_142471e78;
                    v26 = *(ptr_u *)&g_1424ff3e0;
                }
                sub_14033a060(sub_1406c0ec0(), v26, v27);
                v24 = *(ptr_u *)&g_1424ff3e0;
                if (v24 == NULL) goto L_b42;
            }
            v28 = (struct s_14088c7c0_40 *)v23->f0x50_64;
            while (v28 != NULL) {
                if (v28 == v24) goto L_b42;
                v28 = (struct s_14088c7c0_40 *)v28->f0x80_64;
            }
        }
        v23 = NULL;
    L_b42:
        this->f0x280_64 = (uint64_t)v23;
    }
    if (v2->f0x38_32 == -1) {
        v21 = (struct s_14088c7c0_37 *)sub_1403a6150(&local_58, u"<uninitialized>", 1);
    }
    v29 = v21->f0x0_64;
    if (v29 == *(uint64_u *)sub_1403a6150(local_50, u"SisterPortal", 1)) {
        v1->f0x110_64 = this->f0x280_64;
    }
    this->vt->vf211_DumpTempAllocsToFile(this) /* likely */;
    sub_1405c0cc0((struct class_141b7eaa0 *)this, a2); return;
}
