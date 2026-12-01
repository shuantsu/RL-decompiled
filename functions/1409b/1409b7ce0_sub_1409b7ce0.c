/* sub_1409b7ce0 @ 0x1409b7ce0
 * 936 bytes, 30 blocks, 205 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409b7d6f sub_1403963c0
 *   0x1409b7d77 sub_1409af190
 *   0x1409b7da4 (indirect)
 *   0x1409b7db4 virtual void AK::WriteBytesCount::SetCount(int)
 *   0x1409b7de8 sub_140324c10
 *   0x1409b7e94 sub_1409b51e0
 *   0x1409b7ea6 sub_140969f20
 *   0x1409b7ec0 sub_14096d9c0
 *   0x1409b7ed4 (indirect)
 *   0x1409b7f88 malloc (import)
 *   0x1409b7fc0 free (import)
 *   0x1409b8005 sub_14096d970
 *   0x1409b8019 (indirect)
 *   0x1409b803c sub_1403963c0
 *   0x1409b8064 free (import)
 * structure: 16 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141cfbb20 u"No Cached BSP Physics Data Found Or Out Of Date - Cooking No..."
 *   0x141cfbba0 u"Couldn't create Novodex BSP actor"
 * globals:
 *   0x141ce8208 g_141ce8208 stored
 *   0x14206ed60 vtable_NxTriangleMeshShapeDesc stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x1424fff10 g_1424fff10 read 8
 *   0x1424fff3c g_1424fff3c read|write 4
 *   0x142500378 g_142500378 read 4
 * interface:
 *   signature: void sub_1409b7ce0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409b7ce0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_1409b7ce0_33 * */
    uint8_t _pad_0xe0[288];
    uint32_t f0x200_32;
    uint8_t _pad_0x204[4];
    uint64_t f0x208_64; /* struct s_14042f1a0_0 * */
    uint64_t f0x210_64; /* struct s_1409b7ce0_38 * */
    uint8_t _pad_0x218[8];
    uint64_t f0x220_64;
    uint32_t f0x228_32;
    uint32_t f0x22c_32;
    uint32_t f0x230_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b7ce0_0) == 564, "");

struct s_1409b7ce0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b7ce0_32) == 528, "");

struct s_1409b7ce0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b7ce0_33) == 116, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14042f1a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409b7ce0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1280];
    uint64_t f0x500_64; /* struct s_1409b51e0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b7ce0_34) == 1288, "");

struct s_1409b51e0_1; /* likely: accessed elsewhere (types.h) */

struct s_1409b7ce0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_1409b51e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b7ce0_35) == 528, "");

struct s_1409b51e0_0; /* likely: accessed elsewhere (types.h) */

struct s_140969f20_0; /* likely: accessed elsewhere (types.h) */

struct s_1409b7ce0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_14096d9c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b7ce0_36) == 528, "");

struct s_14096d9c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409b7ce0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_14096d970_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b7ce0_37) == 528, "");

struct s_14096d970_0; /* likely: accessed elsewhere (types.h) */

struct s_1409b7ce0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b7ce0_38) == 16, "");

struct s_1409b7ce0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_1409b7ce0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b7ce0_39) == 528, "");

struct s_1409b7ce0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b7ce0_40) == 152, "");

// 0x1409b7ce0 sub_1409b7ce0 (936 bytes)
// likely: that there is no result (heuristic)
void sub_1409b7ce0(struct s_1409b7ce0_0 *a1)
{
    void *v1, *v5, *v7, *v8, *v9, *v10, *v11, *v12;
    struct s_14042f1a0_0 *v2;
    uint64_t v3, v4, v6, v14;
    struct s_1409b7ce0_38 *v13;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint128_t local_108;
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint64_t local_c8;
    uint64_t local_c0;
    uint32_t local_b8;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint32_t local_78;
    uint64_t local_74;
    uint8_t local_6c[8];
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint128_t local_48;
    uint8_t local_38[16];
    uint32_t local_28;
    uint64_t local_20;
    uint8_t local_18[8];

    if (a1->f0x210_64 != 0) {
        return;
    }
    if (a1->f0x208_64 == 0) {
        if (*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 520) != 0) {
            if (*(int32_u *)(a1->f0xd8_64 + 112) >= 1) {
                if (a1->f0x228_32 == 0 || a1->f0x230_32 != *(uint32_u *)&g_142500378) {
                    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"No Cached BSP Physics Data Found Or Out Of Date - Cooking Now.") /* likely */;
                    sub_1409af190(a1);
                }
                if ((int32_t)a1->f0x228_32 >= 1) {
                    local_c8 = (uint64_t)&g_141ce8208;
                    local_b8 = 0;
                    local_c0 = (uint64_t)&a1->f0x220_64;
                    v1 = *(ptr_u *)&g_1424fff10;
                    v2 = (struct s_14042f1a0_0 *)VCALL(v1, 8)(v1, &local_c8) /* likely */;
                    a1->f0x208_64 = (uint64_t)v2;
                    AK__WriteBytesCount__SetCount(v2, 2);
                    *(uint32_u *)&g_1424fff3c = *(uint32_u *)&g_1424fff3c + 1;
                }
            }
        }
        a1->f0x228_32 = 0;
        if (a1->f0x22c_32 != 0) {
            a1->f0x22c_32 = 0;
            v3 = a1->f0x220_64;
            if (v3 != 0) {
                a1->f0x220_64 = sub_140324c10(v3, 0, 8) /* likely */;
            }
        }
    }
    v4 = a1->f0x208_64;
    if (v4 == 0) {
        return;
    }
    local_a0 = 6;
    local_a8 = (uint64_t)&vtable_NxTriangleMeshShapeDesc;
    local_9c = 0x3f800000;
    local_98 = u128(0x3f80000000000000, 0x0);
    local_88 = u128(0x3f80000000000000, 0x0);
    local_74 = 0;
    local_78 = 0;
    *(uint64_u *)local_6c = 0x120008;
    local_60 = 0;
    local_50 = 0xbf800000;
    local_58 = 0x3f800000;
    local_54 = 0xbf800000;
    local_48 = 0;
    *(uint64_u *)local_38 = 0;
    *(uint64_u *)&local_38[8] = 0;
    local_28 = 0;
    *(uint64_u *)local_18 = 0;
    local_20 = v4;
    *(uint16_u *)&local_6c[6] = (uint16_t)sub_1409b51e0(*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 520), *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 1280));
    *(uint128_u *)local_38 = *(uint128_u *)sub_140969f20(&local_c8, 0, 0);
    v5 = (void *)sub_14096d9c0(*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 520));
    if (v5 != NULL) {
        v6 = VCALL(v5, 1)(v5) /* likely */;
        *(uint32_u *)&local_18[4] = (uint32_t)v6 != -65536 ? 2 : *(uint32_u *)&local_18[4];
    }
    *(uint128_u *)local_138 = 0;
    *(uint128_u *)local_128 = 0;
    *(uint128_u *)local_118 = 0;
    *(uint128_u *)local_f8 = 0;
    *(uint128_u *)local_e8 = 0;
    *(uint128_u *)local_d8 = 0;
    *(uint64_u *)local_128 = 0;
    *(uint64_u *)&local_128[8] = 0;
    local_158 = 0x3f800000;
    local_148 = 0x3f800000;
    *(uint64_u *)local_138 = 0x3f800000;
    *(uint64_u *)&local_138[8] = 0;
    local_108 = 0;
    *(uint64_u *)local_118 = 0;
    *(uint16_u *)&local_118[8] = 0;
    *(uint64_u *)local_f8 = 0;
    *(uint64_u *)local_d8 = 0;
    *(uint32_u *)&local_f8[8] = 1;
    *(ptr_u *)local_e8 = &local_e8[8];
    if (*(uint64_u *)&local_d8[8] != 0) {
        v7 = NULL;
    } else {
        v8 = (void *)malloc(16, 0.0) /* likely */;
        v9 = *(ptr_u *)local_d8;
        v10 = *(ptr_u *)&local_e8[8];
        if (v10 == v9) {
            v11 = v8;
        } else {
            v11 = v8;
            do {
                *(uint64_u *)v11 = *(uint64_u *)v10;
                v11 = v11 + 8;
                v10 = v10 + 8;
            } while (v10 != v9);
            v10 = *(ptr_u *)&local_e8[8];
        }
        if (v10 != NULL) {
            free(v10, v10, v11, v9) /* likely */;
            v10 = *(ptr_u *)&local_e8[8];
        }
        *(ptr_u *)&local_d8[8] = v8 + 16;
        v7 = v8 + ((uint64_t)(uint32_t)((*(uint64_u *)local_d8 - (uint64_t)v10) >> 3) << 3);
        *(ptr_u *)local_d8 = v7;
        *(ptr_u *)&local_e8[8] = v8;
    }
    *(ptr_u *)v7 = &local_a8;
    *(uint64_u *)local_d8 = *(uint64_u *)local_d8 + 8;
    v12 = (void *)sub_14096d970(*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 520));
    v13 = (struct s_1409b7ce0_38 *)VCALL(v12, 7)(v12, &local_158) /* likely */;
    a1->f0x210_64 = (uint64_t)v13;
    if (v13 == NULL) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Couldn't create Novodex BSP actor") /* likely */;
    } else {
        v13->f0x8_64 = 0;
    }
    a1->f0x200_32 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 520) + 148);
    v14 = *(uint64_u *)&local_e8[8];
    if (v14 != 0) {
        free(v14) /* likely */;
    }
    return;
}
