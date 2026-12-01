/* sub_1417d90d0 @ 0x1417d90d0
 * 1067 bytes, 46 blocks, 242 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fd540, unwind sub_1419fd55d
 * calls:
 *   0x1417d9104 sub_14038f5c0
 *   0x1417d9116 class_141cf49f0::class_141cf49f0
 *   0x1417d9149 sub_14038f5c0
 *   0x1417d915b class_141cf4a08::class_141cf4a08
 *   0x1417d9182 sub_14038f5c0
 *   0x1417d9194 NxBoxShapeDesc::NxBoxShapeDesc
 *   0x1417d91a8 sub_14038f5c0
 *   0x1417d91ba class_141cf49d8::class_141cf49d8
 *   0x1417d91fd sub_14038f5c0
 *   0x1417d920f class_14207a300::class_14207a300
 *   0x1417d9320 sub_14038f5c0
 *   0x1417d9332 NxConvexShapeDesc::NxConvexShapeDesc
 *   0x1417d9345 sub_1417d9d00
 *   0x1417d936c sub_14038f5c0
 *   0x1417d937e NxTriangleMeshShapeDesc::NxTriangleMeshShapeDesc
 *   0x1417d9391 sub_1417da040
 *   0x1417d93c8 sub_14038f5c0
 *   0x1417d93dc NxHeightFieldShapeDesc::NxHeightFieldShapeDesc
 *   0x1417d93ee sub_14038f5c0
 *   0x1417d9407 class_14207a418::class_14207a418
 * structure: 18 ifs, 0 switches, 0 loops, 7 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1417d90d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406f8260_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1417d90d0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[32];
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint16_t f0x40_16;
            uint16_t f0x42_16;
            uint8_t _pad_0x44[4];
            uint64_t f0x48_64;
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint8_t _pad_0x70[16];
            uint32_t f0x80_32;
            uint8_t _pad_0x84[4];
            uint32_t f0x88_32;
            uint32_t f0x8c_32;
            uint32_t f0x90_32;
            uint32_t f0x94_32;
            uint32_t f0x98_32;
            uint16_t f0x9c_16;
            uint16_t f0x9e_16;
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[4];
            uint32_t f0xa8_32;
            uint32_t f0xac_32;
            uint32_t f0xb0_32;
            uint32_t f0xb4_32;
            uint32_t f0xb8_32;
            uint8_t _pad_0xbc[12];
            uint32_t f0xc8_32;
            uint32_t f0xcc_32;
            uint32_t f0xd0_32;
            uint32_t f0xd4_32;
            uint32_t f0xd8_32;
            uint8_t _pad_0xdc[4];
            uint32_t f0xe0_32;
            uint32_t f0xe4_32;
            uint32_t f0xe8_32;
            uint32_t f0xec_32;
            uint32_t f0xf0_32;
            uint8_t _pad_0xf4[4];
            uint64_t f0xf8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[136];
            uint64_t f0x88_64; /* struct s_1417d9d00_0 * */
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d90d0_0) == 256, "");

struct class_141cf49f0; /* likely: a class, its layout is in types.h */

struct class_14207a300; /* likely: a class, its layout is in types.h; fields used here: f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x40_16, f0x42_16, f0x48_64, f0x50_32, f0x54_32, f0x58_32, f0x60_64, f0x68_64, f0x80_32, f0x88_32, f0x88_64, … (40 in all) */

struct class_141cf4a08; /* likely: a class, its layout is in types.h */

struct NxBoxShapeDesc; /* likely: a class, its layout is in types.h */

struct class_141cf49d8; /* likely: a class, its layout is in types.h */

struct NxConvexShapeDesc; /* likely: a class, its layout is in types.h */

struct s_1417d9d00_0; /* likely: accessed elsewhere (types.h) */

struct NxTriangleMeshShapeDesc; /* likely: a class, its layout is in types.h */

struct NxHeightFieldShapeDesc; /* likely: a class, its layout is in types.h */

struct class_14207a418; /* likely: a class, its layout is in types.h */

// 0x1417d90d0 sub_1417d90d0 (1067 bytes)
// likely: the result (heuristic)
uint64_t sub_1417d90d0(struct s_1417d90d0_0 *a1)
{
    struct class_14207a300 *v1;
    uint32_t v2;
    struct class_141cf4a08 *v3;
    struct class_14207a300 *v4;
    struct NxConvexShapeDesc *v5;
    struct NxTriangleMeshShapeDesc *v6;
    struct NxHeightFieldShapeDesc *v7;
    struct class_14207a418 *v8;
    struct class_14207a418 *v9;
    struct class_141cf49d8 *v10;
    struct NxBoxShapeDesc *v11;
    struct class_141cf49f0 *v12;
    uint64_t local_18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct class_14207a300 *)shadow_0;
    local_18 = 0xfffffffffffffffe;
    if (a1 != NULL) {
        v2 = a1->f0x8_32;
        if (v2 != 0) {
            if (v2 == 1) {
                v3 = (struct class_141cf4a08 *)sub_14038f5c0(144) /* likely */;
                if (v3 == NULL) {
                    v1 = NULL;
                } else {
                    v1 = (struct class_14207a300 *)class_141cf4a08__ctor(v3);
                }
                v1->f0x88_32 = a1->f0x88_32;
                goto L_b44;
            }
            if (v2 != 2) {
                if (v2 != 3) {
                    if (v2 == 4) {
                        v4 = (struct class_14207a300 *)sub_14038f5c0(256) /* likely */;
                        if (v4 == NULL) {
                            v1 = NULL;
                        } else {
                            v1 = (struct class_14207a300 *)class_14207a300__ctor(v4);
                        }
                        v1->f0x88_32 = a1->f0x88_32;
                        v1->f0x8c_32 = a1->f0x8c_32;
                        v1->f0x90_64 = a1->f0x90_64;
                        v1->f0x98_32 = a1->f0x98_32;
                        v1->f0xa8_32 = a1->f0xa8_32;
                        v1->f0xac_32 = a1->f0xac_32;
                        v1->f0xb0_32 = a1->f0xb0_32;
                        v1->f0xb4_32 = a1->f0xb4_32;
                        v1->f0xb8_32 = a1->f0xb8_32;
                        v1->f0xc8_32 = a1->f0xc8_32;
                        v1->f0xcc_32 = a1->f0xcc_32;
                        v1->f0xd0_32 = a1->f0xd0_32;
                        v1->f0xd4_32 = a1->f0xd4_32;
                        v1->f0xd8_32 = a1->f0xd8_32;
                        v1->f0xe0_32 = a1->f0xe0_32;
                        v1->f0xe4_32 = a1->f0xe4_32;
                        v1->f0xe8_32 = a1->f0xe8_32;
                        v1->f0xec_32 = a1->f0xec_32;
                        v1->f0xf0_32 = a1->f0xf0_32;
                        v1->f0xf8_64 = a1->f0xf8_64;
                        goto L_b44;
                    }
                    if (v2 == 5) {
                        v5 = (struct NxConvexShapeDesc *)sub_14038f5c0(152) /* likely */;
                        if (v5 == NULL) {
                            v1 = NULL;
                        } else {
                            v1 = (struct class_14207a300 *)NxConvexShapeDesc__ctor(v5);
                        }
                        v1->f0x88_64 = sub_1417d9d00(a1->f0x88_64);
                        v1->f0x90_32 = a1->f0x90_32;
                        goto L_b44;
                    }
                    if (v2 == 6) {
                        v6 = (struct NxTriangleMeshShapeDesc *)sub_14038f5c0(152) /* likely */;
                        if (v6 == NULL) {
                            v1 = NULL;
                        } else {
                            v1 = (struct class_14207a300 *)NxTriangleMeshShapeDesc__ctor(v6);
                        }
                        v1->f0x88_64 = sub_1417da040(a1->f0x88_64, __noarg, __noarg, __noarg) /* likely */;
                        goto L_b35;
                    }
                    if (v2 != 7) goto L_b44;
                    v7 = (struct NxHeightFieldShapeDesc *)sub_14038f5c0(168) /* likely */;
                    if (v7 == NULL) {
                        v1 = NULL;
                    } else {
                        v1 = (struct class_14207a300 *)NxHeightFieldShapeDesc__ctor(v7);
                    }
                    v8 = (struct class_14207a418 *)sub_14038f5c0(48) /* likely */;
                    if (v8 == NULL) {
                        v9 = NULL;
                    } else {
                        v9 = (struct class_14207a418 *)class_14207a418__ctor(v8, a1->f0x88_64);
                    }
                    v1->f0x88_64 = (uint64_t)v9;
                    v1->f0x90_32 = a1->f0x90_32;
                    v1->f0x94_32 = a1->f0x94_32;
                    v1->f0x98_32 = a1->f0x98_32;
                    v1->f0x9c_16 = a1->f0x9c_16;
                    v1->f0x9e_16 = a1->f0x9e_16;
                    v1->f0xa0_32 = a1->f0xa0_32;
                    goto L_b44;
                }
                v10 = (struct class_141cf49d8 *)sub_14038f5c0(152) /* likely */;
                if (v10 == NULL) {
                    v1 = NULL;
                } else {
                    v1 = (struct class_14207a300 *)class_141cf49d8__ctor(v10);
                }
            } else {
                v11 = (struct NxBoxShapeDesc *)sub_14038f5c0(152) /* likely */;
                if (v11 == NULL) {
                    v1 = NULL;
                } else {
                    v1 = (struct class_14207a300 *)NxBoxShapeDesc__ctor(v11);
                }
            }
            v1->f0x88_32 = a1->f0x88_32;
            v1->f0x8c_32 = a1->f0x8c_32;
            v1->f0x90_32 = a1->f0x90_32;
            goto L_b44;
        }
        v12 = (struct class_141cf49f0 *)sub_14038f5c0(152) /* likely */;
        if (v12 == NULL) {
            v1 = NULL;
        } else {
            v1 = (struct class_14207a300 *)class_141cf49f0__ctor(v12);
        }
        v1->f0x88_32 = a1->f0x88_32;
        v1->f0x8c_32 = a1->f0x8c_32;
    L_b35:
        v1->f0x90_32 = a1->f0x90_32;
        v1->f0x94_32 = a1->f0x94_32;
    L_b44:
        *(uint128_u *)((void *)v1 + 12) = *(uint128_u *)((void *)a1 + 12);
        *(uint128_u *)((void *)v1 + 28) = *(uint128_u *)((void *)a1 + 28);
        v1->f0x2c_32 = a1->f0x2c_32;
        v1->f0x30_32 = a1->f0x30_32;
        v1->f0x34_32 = a1->f0x34_32;
        v1->f0x38_32 = a1->f0x38_32;
        v1->f0x3c_32 = a1->f0x3c_32;
        v1->f0x40_16 = a1->f0x40_16;
        v1->f0x42_16 = a1->f0x42_16;
        v1->f0x48_64 = a1->f0x48_64;
        v1->f0x50_32 = a1->f0x50_32;
        v1->f0x54_32 = a1->f0x54_32;
        v1->f0x58_32 = a1->f0x58_32;
        v1->f0x60_64 = a1->f0x60_64;
        v1->f0x68_64 = a1->f0x68_64;
        *(uint128_u *)((void *)v1 + 112) = *(uint128_u *)((void *)a1 + 112);
        v1->f0x80_32 = a1->f0x80_32;
    } else {
        v1 = NULL;
    }
    return (uint64_t)v1;
}
