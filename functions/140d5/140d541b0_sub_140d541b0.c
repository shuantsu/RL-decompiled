/* sub_140d541b0 @ 0x140d541b0
 * 783 bytes, 35 blocks, 191 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d541e6 SteamGameServer_GetSteamID (import)
 *   0x140d541fb sub_140398300
 *   0x140d54209 sub_140d3fbc0
 *   0x140d54219 (indirect)
 *   0x140d5422c (indirect)
 *   0x140d54250 sub_1405b0530
 *   0x140d54283 sub_1406b8c00
 *   0x140d5428f sub_1406bc870
 *   0x140d542df sub_140d42c70
 *   0x140d54312 (indirect)
 *   0x140d54327 (indirect)
 *   0x140d54358 sub_1402d7bd0
 *   0x140d5437f sub_140324c10
 *   0x140d543ca sub_140324c10
 *   0x140d543ed memcpy (import)
 *   0x140d5440d class_141d66400::class_141d66400
 *   0x140d5442b (indirect)
 *   0x140d54438 sub_14038f7b0
 *   0x140d54452 (indirect)
 *   0x140d54466 sub_140324820
 *   0x140d54477 (indirect)
 *   0x140d5448a (indirect)
 *   0x140d544a0 sub_140324820
 * structure: 22 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141e127e0 u"%I64u"
 *   0x141e127f0 u"Steam redirect succeeded"
 *   0x141e12830 u"Server failed to redirect to Steam sockets URL"
 *   0x141e12950 u"Steam redirect failed"
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fb838 g_1424fb838 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x14250dd20 g_14250dd20 read 4
 *   0x14250dd58 g_14250dd58 read 8
 * interface:
 *   signature: void sub_140d541b0(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rsi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d3fbc0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d541b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4288];
    uint64_t f0x10c8_64; /* struct s_140d541b0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d541b0_0) == 4304, "");

struct s_1405b0530_0; /* likely: accessed elsewhere (types.h) */

struct s_140d541b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140d541b0_36 * */
    uint8_t _pad_0x58[720];
    uint64_t f0x328_64; /* pointer */
    uint32_t f0x330_32;
    uint32_t f0x334_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d541b0_32) == 824, "");

struct s_140d541b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140d541b0_34 * */
    uint8_t _pad_0x58[2312];
    uint64_t f0x960_64; /* struct s_140d541b0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d541b0_33) == 2408, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140d541b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d541b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d541b0_34) == 136, "");

struct s_140d541b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_140d541b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d541b0_35) == 232, "");

struct s_140d541b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d541b0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d541b0_36) == 136, "");

struct s_140d541b0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d541b0_37) == 105, "");

// 0x140d541b0 sub_140d541b0 (783 bytes)
// likely: that there is no result (heuristic)
void sub_140d541b0(struct s_140d541b0_0 *a1)
{
    uint64_t v1, v5, v13, v15, v19, v20, v21, v22;
    int32_t v2, v16, v17, v18;
    struct s_140d541b0_37 *v3, *v4;
    struct s_1405b0530_0 *v6;
    struct s_140d541b0_32 *v7;
    struct s_140d541b0_33 *v8, *v10;
    void *v9;
    struct s_140d541b0_34 *v11;
    struct s_140d541b0_35 *v12;
    struct s_140d541b0_36 *v14;
    uint8_t local_108[16];
    uint64_t local_e8;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if (*(uint64_u *)&g_14250dd58 == 0) {
        *(uint64_u *)local_108 = 0;
        *(uint32_u *)&local_108[8] = 47;
        *(uint32_u *)&local_108[12] = 47;
        v1 = sub_140324c10(0, 94, 8) /* likely */;
        *(uint64_u *)local_108 = v1;
        v2 = *(uint32_u *)&local_108[8];
        if (v2 != 0) {
            memcpy(v1, u"Server failed to redirect to Steam sockets URL", (int64_t)v2 << 1) /* likely */;
        }
        v3 = (struct s_140d541b0_37 *)a1->f0x10c8_64;
        if (v3 != NULL && (v3->f0x68_8 & 2) == 0) {
            class_141d66400__ctor((struct class_141d66400 *)&local_e8, v3, 0);
            *(uint8_t *)shadow_1 = 6;
            VCALL(&local_e8, 1)(&local_e8, shadow_1, 1) /* likely */;
            sub_14038f7b0(&local_e8, local_108);
            v4 = (struct s_140d541b0_37 *)a1->f0x10c8_64;
            VCALL(v4, 85)(v4, &local_e8, 1) /* likely */;
            local_50 = 0;
            v5 = local_58;
            if (v5 != 0) {
                sub_140324820(v5) /* likely */;
            }
        }
        VCALL(a1, 85)(a1, 0, 0) /* likely */;
        VCALL(a1, 93)(a1, u"Steam redirect failed") /* likely */;
        *(uint64_u *)&local_108[8] = 0;
    } else {
        if (*(uint32_u *)&g_14250dd20 == 0) {
            v6 = *(ptr_u *)&g_1424ffc98;
            if (v6 == NULL) {
                v7 = NULL;
            } else {
                *(uint64_u *)shadow_1 = 0;
                v7 = (struct s_140d541b0_32 *)sub_1405b0530(v6, 0);
                if (v7 != NULL) goto L_b14;
            }
            v8 = *(ptr_u *)&g_1424fb810;
            if (v8 == NULL) {
                return;
            }
            v9 = *(ptr_u *)&g_1424fb838;
            if (v9 != NULL) {
                v10 = v8;
            } else {
                *(uint64_u *)&g_1424fb838 = sub_1406b8c00(u"Engine");
                sub_1406bc870();
                v10 = *(ptr_u *)&g_1424fb810;
                v9 = *(ptr_u *)&g_1424fb838;
                if (v9 == NULL) goto L_b12;
            }
            v11 = (struct s_140d541b0_34 *)v8->f0x50_64;
            if (v11 != NULL) {
                while (v11 != v9) {
                    v11 = (struct s_140d541b0_34 *)v11->f0x80_64;
                    if (v11 == NULL) goto L_b14;
                }
            L_b12:
                v12 = (struct s_140d541b0_35 *)v10->f0x960_64;
                if (v12 != NULL) {
                    v7 = (struct s_140d541b0_32 *)v12->f0xe0_64;
                }
            }
        L_b14:
            if (v7 == NULL) {
                return;
            }
            v13 = sub_140d42c70();
            if (v13 != 0) {
                v14 = (struct s_140d541b0_36 *)v7->f0x50_64;
                if (v14 == NULL) {
                    return;
                }
                while ((uint64_t)v14 != v13) {
                    v14 = (struct s_140d541b0_36 *)v14->f0x80_64;
                    if (v14 == NULL) {
                        return;
                    }
                }
            }
            v15 = VCALL(a1, 92)(a1) /* likely */;
            *(uint32_u *)&local_108[12] = (uint32_t)VCALL(a1, 90)(a1) /* likely */;
            *(uint64_u *)local_108 = 0;
            *(uint32_u *)&local_108[8] = 0;
            v16 = v7->f0x330_32;
            v17 = v16 + 1;
            v7->f0x330_32 = v17;
            v18 = v7->f0x334_32;
            if (v17 > v18) {
                v19 = sub_1402d7bd0((uint32_t)v17, (uint32_t)v18, 20);
                v7->f0x334_32 = v19;
                v20 = v7->f0x328_64;
                if (v20 != 0 || (int32_t)v19 >= 1) {
                    v7->f0x328_64 = sub_140324c10(v20, (uint32_t)(v19 * 5) << 2, 8) /* likely */;
                }
            }
            v21 = v7->f0x328_64 + (int64_t)v16 * 20;
            *(uint128_u *)v21 = *(uint128_u *)local_108;
            *(uint32_u *)(v21 + 16) = v15;
            return;
        }
        sub_140398300(local_108, u"%I64u", SteamGameServer_GetSteamID() /* likely */) /* likely */;
        sub_140d3fbc0(a1, local_108);
        VCALL(a1, 85)(a1, 0, 0) /* likely */;
        VCALL(a1, 93)(a1, u"Steam redirect succeeded") /* likely */;
        *(uint64_u *)&local_108[8] = 0;
    }
    v22 = *(uint64_u *)local_108;
    if (v22 == 0) {
        return;
    }
    sub_140324820(v22) /* likely */;
    return;
}
