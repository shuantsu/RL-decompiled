/* sub_140992880 @ 0x140992880
 * 744 bytes, 36 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409928f7 sub_1408db2a0
 *   0x140992903 sub_1408ddd90
 *   0x140992988 sub_1408de020
 *   0x14099299c sub_1408da9c0
 *   0x1409929ad sub_14040a3c0
 *   0x1409929d6 sub_1403c4d50
 *   0x1409929fc sub_1403963c0
 *   0x140992a30 sub_140324c10
 *   0x140992a51 memcpy (import)
 *   0x140992a60 sub_1403c4d50
 *   0x140992a84 sub_1403963c0
 *   0x140992ab8 sub_140324c10
 *   0x140992ad9 memcpy (import)
 *   0x140992ae8 sub_1403c4d50
 *   0x140992b0c sub_1403963c0
 *   0x140992b1f sub_140324820
 * structure: 17 ifs, 0 switches, 1 loops, 8 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cf5900 u"FindBodyMatrix : Could not find bone '%s'"
 *   0x141cf5960 u"FindBodyMatrix : Connecting to SkeletalMesh of Actor '%s', b..."
 *   0x141cf5a10 u"FindBodyMatrix : No CollisionComponent for Actor '%s'."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b4bf0 g_1422b4bf0 read 16
 *   0x1422b4c00 g_1422b4c00 read 16
 *   0x1422b4c10 g_1422b4c10 read 16
 *   0x1422b4c20 g_1422b4c20 read 16
 *   0x1424ff820 g_1424ff820 read|write 8
 * interface:
 *   signature: i64@rax sub_140992880(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140992880_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[460];
    uint64_t f0x208_64; /* struct s_140992880_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140992880_1) == 528, "");

struct s_140992880_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140992880_33 * */
    uint8_t _pad_0x58[1148];
    uint32_t f0x4d4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140992880_32) == 1240, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140992880_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140992880_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140992880_33) == 136, "");

struct s_140992880_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140992880_34) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140992880 sub_140992880 (744 bytes)
// likely: the result (heuristic)
void *sub_140992880(void *a1, struct s_140992880_1 *a2, uint64_t a3)
{
    struct s_140992880_32 *v1, *v10;
    void *v2;
    struct s_140992880_33 *v3;
    uint64_t v4, v6, v8, v12, v16;
    struct s_140992880_34 *v5;
    uint32_t v7, v11;
    int32_t v9, v13;
    uint128_t v14, v15;
    uint64_t local_68;
    uint8_t local_60[8];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    if (a2 != NULL) {
        v1 = (struct s_140992880_32 *)a2->f0x208_64;
        if (v1 != NULL) {
            v2 = *(ptr_u *)&g_1424ff820;
            if (v2 == NULL) {
                *(uint64_u *)&g_1424ff820 = sub_1408db2a0(u"Engine");
                sub_1408ddd90();
                a3 = shadow_2;
                v2 = *(ptr_u *)&g_1424ff820;
                if (v2 == NULL) goto L_b10;
            }
            v3 = (struct s_140992880_33 *)v1->f0x50_64;
            if (v3 == NULL) goto L_b8;
            while (v3 != v2) {
                v3 = (struct s_140992880_33 *)v3->f0x80_64;
                if (v3 == NULL) goto L_b8;
            }
        L_b10:
            if (v1->f0x4d4_32 == 0) {
                if (a3 != 0) {
                    v4 = sub_1408de020(v1, a3);
                    if ((uint32_t)v4 != -1) {
                        sub_1408da9c0(v1, &local_58, (uint32_t)v4);
                        goto L_1409929a1;
                    }
                    v5 = (struct s_140992880_34 *)sub_1403c4d50(&shadow_2, &local_68);
                    if (v5->f0x8_32 == 0) {
                        v6 = (uint64_t)&g_141a682c0;
                    } else {
                        v6 = v5->f0x0_64;
                    }
                    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"FindBodyMatrix : Could not find bone '%s'", v6) /* likely */;
                    *(uint64_u *)local_60 = 0;
                    goto L_b31;
                }
                if (a2->f0x38_32 != -1) {
                    sub_1403c4d50((void *)a2 + 72, &local_68);
                    v7 = *(uint32_u *)local_60;
                } else {
                    local_68 = 0;
                    *(uint32_u *)local_60 = 16;
                    *(uint32_u *)&local_60[4] = 16;
                    v8 = sub_140324c10(0, 32, 8) /* likely */;
                    local_68 = v8;
                    v9 = *(uint32_u *)local_60;
                    if (v9 == 0) {
                        v7 = v9;
                    } else {
                        memcpy(v8, u"<uninitialized>", (int64_t)v9 << 1) /* likely */;
                        v7 = *(uint32_u *)local_60;
                    }
                }
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"FindBodyMatrix : Connecting to SkeletalMesh of Actor '%s', but no BoneName specified", v7 != 0 ? local_68 : (uint64_t)&g_141a682c0) /* likely */;
                *(uint64_u *)local_60 = 0;
                goto L_b31;
            }
        }
    L_b8:
        v10 = (struct s_140992880_32 *)a2->f0x208_64;
        if (v10 == NULL) {
            if (a2->f0x38_32 != -1) {
                sub_1403c4d50((void *)a2 + 72, &local_68);
                v11 = *(uint32_u *)local_60;
            } else {
                local_68 = 0;
                *(uint32_u *)local_60 = 16;
                *(uint32_u *)&local_60[4] = 16;
                v12 = sub_140324c10(0, 32, 8) /* likely */;
                local_68 = v12;
                v13 = *(uint32_u *)local_60;
                if (v13 == 0) {
                    v11 = v13;
                } else {
                    memcpy(v12, u"<uninitialized>", (int64_t)v13 << 1) /* likely */;
                    v11 = *(uint32_u *)local_60;
                }
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"FindBodyMatrix : No CollisionComponent for Actor '%s'.", v11 != 0 ? local_68 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)local_60 = 0;
            goto L_b31;
        }
        local_58 = *(uint128_u *)((void *)v10 + 208);
        local_48 = *(uint128_u *)((void *)v10 + 224);
        local_38 = *(uint128_u *)((void *)v10 + 240);
        local_28 = *(uint128_u *)((void *)v10 + 256);
    L_1409929a1:
        sub_14040a3c0(&local_58, 1e-8f);
        *(uint128_u *)a1 = local_58;
        *(uint128_u *)(a1 + 16) = local_48;
        v14 = local_38;
        v15 = local_28;
        goto L_b34;
    L_b31:
        v16 = local_68;
        if (v16 != 0) {
            sub_140324820(v16) /* likely */;
        }
        *(uint128_u *)a1 = *(uint128_u *)&g_1422b4bf0;
        *(uint128_u *)(a1 + 16) = *(uint128_u *)&g_1422b4c00;
        v14 = *(uint128_u *)&g_1422b4c10;
        v15 = *(uint128_u *)&g_1422b4c20;
    L_b34:
        *(uint128_u *)(a1 + 32) = v14;
        *(uint128_u *)(a1 + 48) = v15;
    } else {
        *(uint128_u *)a1 = *(uint128_u *)&g_1422b4bf0;
        *(uint128_u *)(a1 + 16) = *(uint128_u *)&g_1422b4c00;
        *(uint128_u *)(a1 + 32) = *(uint128_u *)&g_1422b4c10;
        *(uint128_u *)(a1 + 48) = *(uint128_u *)&g_1422b4c20;
    }
    return a1;
}
