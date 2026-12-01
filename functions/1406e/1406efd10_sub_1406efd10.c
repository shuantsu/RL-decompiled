/* sub_1406efd10 @ 0x1406efd10
 * 1008 bytes, 41 blocks, 233 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406efd86 sub_1405ca510
 *   0x1406efda3 (indirect)
 *   0x1406efdbc sub_1406ef870
 *   0x1406efdd0 (indirect)
 *   0x1406efe08 sub_140324c10
 *   0x1406efe5f (indirect)
 *   0x1406efe70 sub_1405c8ff0
 *   0x1406efe9f sub_1403a6150
 *   0x1406efeb2 sub_14086cc00
 *   0x1406efec0 sub_14094d1d0
 *   0x1406efed3 sub_14094d1d0
 *   0x1406efeeb sub_14094d1d0
 *   0x1406eff13 sub_1403a9c70
 *   0x1406eff26 (indirect)
 *   0x1406eff85 sub_1405f1ec0
 *   0x1406eff91 sub_1405f55a0
 *   0x1406effe1 sub_1402d7bd0
 *   0x1406f0005 sub_140324c10
 *   0x1406f0059 (indirect)
 *   0x1406f007e (indirect)
 *   0x1406f0096 sub_1405cb2f0
 *   0x1406f00ad sub_140324820
 * structure: 24 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141c78f08 u"TryToCleanUp"
 * globals:
 *   0x1424fa070 g_1424fa070 read|write 8
 *   0x1424fc548 g_1424fc548 read 8
 *   0x1424fd6e0 g_1424fd6e0 read|arg 8
 *   0x1424fd6e8 g_1424fd6e8 read|write 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_1406efd10(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406efd10_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1406efd10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* pointer */
    uint32_t f0x288_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406efd10_0) == 652, "");

struct s_1406efd10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[120];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[484];
    uint64_t f0x270_64; /* struct s_1406efd10_33 * */
    uint64_t f0x278_64; /* struct s_1406ef870_0 * */
    uint8_t _pad_0x280[72];
    uint64_t f0x2c8_64;
    uint64_t f0x2d0_64;
    uint64_t f0x2d8_64;
    uint64_t f0x2e0_64;
    uint8_t _pad_0x2e8[16];
    uint64_t f0x2f8_64;
    uint32_t f0x300_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406efd10_32) == 772, "");

struct s_1406efd10_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[456];
    uint64_t f0x1d0_64;
    uint8_t _pad_0x1d8[136];
    uint64_t f0x260_64;
    uint32_t f0x268_32;
    uint32_t f0x26c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406efd10_33) == 624, "");

struct s_1406ef870_0; /* likely: accessed elsewhere (types.h) */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1406efd10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1984];
    uint64_t f0x7c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406efd10_34) == 1992, "");

struct s_1406efd10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1984];
    uint64_t f0x7c0_64; /* struct s_1406efd10_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406efd10_35) == 1992, "");

struct s_1406efd10_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406efd10_36) == 8, "");

struct s_1406efd10_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1406efd10_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406efd10_37) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1406efd10_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1406efd10_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406efd10_38) == 136, "");

// 0x1406efd10 sub_1406efd10 (1008 bytes)
// likely: the result (heuristic)
uint64_t sub_1406efd10(struct s_1406efd10_0 *a1)
{
    uint64_t v1, v9, v12, v15, v22, v24, v26;
    int32_t v2, v17, v21, v23, v28;
    struct s_1406efd10_32 *v3;
    uint32_t v4, v10, v13, v16;
    struct s_1406efd10_33 *v5, *v7, *v8;
    struct s_1406ef870_0 *v6;
    struct s_1406efd10_36 *v11;
    void *v14, *v19, *v25, *v27;
    struct s_1406efd10_37 *v18;
    struct s_1406efd10_38 *v20;
    uint64_t local_78;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    shadow_1 = 0;
    if ((int32_t)a1->f0x288_32 < 1) {
        return (uint64_t)a1;
    }
    shadow_3 = 0;
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + a1->f0x280_64);
        if (v3 == NULL) goto continue_b39;
        v4 = v3->f0x300_32;
        if (((uint8_t)v4 & 1) != 0) goto continue_b39;
        v3->f0x300_32 = (v4 & 0xfffffffb) | 1;
        sub_1405ca510(v3, 1);
        v5 = (struct s_1406efd10_33 *)v3->f0x270_64;
        if (v5 != NULL) {
            VCALL(v5, 155)(v5, 1) /* likely */;
            v6 = (struct s_1406ef870_0 *)v3->f0x278_64;
            if (v6 != NULL) {
                sub_1406ef870(v6, v3->f0x270_64);
            }
            v7 = (struct s_1406efd10_33 *)v3->f0x270_64;
            VCALL(v7, 171)(v7, 0, 0) /* likely */;
            v8 = (struct s_1406efd10_33 *)v3->f0x270_64;
            v8->f0x268_32 = 0;
            if (v8->f0x26c_32 != 0) {
                v8->f0x26c_32 = 0;
                v9 = v8->f0x260_64;
                if (v9 != 0) {
                    v8->f0x260_64 = sub_140324c10(v9, 0, 8) /* likely */;
                }
            }
            *(uint64_u *)(v3->f0x270_64 + 464) = 0;
        }
        v3->f0x2c8_64 = 0;
        v3->f0x2d0_64 = 0;
        v3->f0x2d8_64 = 0;
        v3->f0x2e0_64 = 0;
        local_68 = 0;
        local_60 = 0x3f800000;
        VCALL(v3, 120)(v3, 0, 0, &local_68) /* likely */;
        sub_1405c8ff0(v3, 0, 0, 0);
        v10 = *(uint32_u *)&g_1424fd6e8;
        if (((uint8_t)v10 & 1) == 0) {
            *(uint32_u *)&g_1424fd6e8 = v10 | 1;
            sub_1403a6150(&g_1424fd6e0, u"TryToCleanUp", 1);
        }
        sub_14086cc00(v3, *(uint64_u *)&g_1424fd6e0, 0);
        if (sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) != 0) {
            if (*(uint64_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1984) != 0) {
                v11 = *(ptr_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1984);
                local_78 = (uint64_t)v3;
                v12 = *(uint64_u *)(v11->f0x0_64 + 536);
                ((fn_t)v12)(v11, sub_1403a9c70(v11, *(uint64_u *)&g_1424fc548, 0), &local_78, 0) /* likely */;
            }
        }
        v3->f0x278_64 = 0;
        v3->f0x2f8_64 = 0;
        local_58 = 0;
        *(uint64_u *)local_50 = 0;
        if ((int32_t)v3->f0x88_32 < 1) {
            v13 = 0;
            v14 = NULL;
        } else {
            v15 = 0;
            v13 = 0;
            v16 = 0;
            v14 = NULL;
            v17 = 0;
            do {
                v18 = *(ptr_u *)(v15 + v3->f0x80_64);
                if (v18 == NULL) goto continue_b32;
                if (*(uint64_u *)&g_1424fa070 == 0) {
                    *(uint64_u *)&g_1424fa070 = sub_1405f1ec0(u"Engine");
                    sub_1405f55a0();
                }
                v19 = *(ptr_u *)&g_1424fa070;
                if (v19 != NULL) {
                    v20 = (struct s_1406efd10_38 *)v18->f0x50_64;
                    if (v20 == NULL) goto continue_b32;
                    while (v20 != v19) {
                        v20 = (struct s_1406efd10_38 *)v20->f0x80_64;
                        if (v20 == NULL) goto continue_b32;
                    }
                }
                v21 = v13 + 1;
                *(uint32_u *)local_50 = v21;
                if (v21 > (int32_t)v16) {
                    v22 = sub_1402d7bd0((uint32_t)v21, v16, 8);
                    v16 = v22;
                    *(uint32_u *)&local_50[4] = v22;
                    if (v14 != NULL || (int32_t)v22 >= 1) {
                        v14 = (void *)sub_140324c10(v14, (uint32_t)(v22 << 3), 8) /* likely */;
                        local_58 = (uint64_t)v14;
                    }
                }
                *(ptr_u *)(v14 + ((int64_t)(int32_t)v13 << 3)) = v18;
                v13 = v21;
            continue_b32:
                v23 = v17 + 1;
                v15 = v15 + 8;
                v17 = v23;
            } while (v17 < (int32_t)v3->f0x88_32);
        }
        if ((int32_t)v13 >= 1) {
            shadow_2 = 1205;
            v24 = shadow_2;
            v25 = v14;
            v26 = v13;
            do {
                v27 = *(ptr_u *)v25;
                VCALL(v27, 93)(v27) /* likely */;
                local_78 = (uint64_t)v27;
                VCALL(v27, 69)(v27, v24, v27 + 728, &local_78, 0) /* likely */;
                v25 = v25 + 8;
                v26 = v26 - 1;
            } while (v26 != 0);
        }
        sub_1405cb2f0(v3, 1);
        *(uint64_u *)local_50 = 0;
        if (v14 != NULL) {
            sub_140324820(v14) /* likely */;
            local_58 = 0;
        }
        v2 = shadow_1;
        v1 = shadow_3;
    continue_b39:
        v28 = v2 + 1;
        shadow_1 = v28;
        v1 = v1 + 8;
        shadow_3 = v1;
        a1 = (struct s_1406efd10_0 *)shadow_0;
        v2 = v28;
    } while (v2 < (int32_t)a1->f0x288_32);
    return (uint64_t)a1;
}
