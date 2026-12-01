/* sub_1412729e0 @ 0x1412729e0
 * source (likely, from 2 reporter calls): crypto\ec\ec_curve.c:3376-3437
 * 782 bytes, 31 blocks, 197 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412729ef __chkstk
 *   0x141272a35 class_1420813d8::~class_1420813d8 (deleting)
 *   0x141272a41 sub_1411f30b0
 *   0x141272a4d sub_1405e2a20
 *   0x141272a58 sub_1405eced0
 *   0x141272a65 sub_1402790a0
 *   0x141272a72 sub_14126f3c0
 *   0x141272a7b sub_141214820
 *   0x141272a91 sub_141214820
 *   0x141272acf sub_1411e16d0
 *   0x141272ae7 sub_14126f0e0
 *   0x141272b1a sub_141224b30
 *   0x141272b2a sub_14028ee20
 *   0x141272b53 EC_POINT_get_affine_coordinates
 *   0x141272b6e sub_141224bf0
 *   0x141272b9b sub_141213e10
 *   0x141272c1b sub_1404e7ad0
 *   0x141272c2c sub_141214450
 *   0x141272c52 memcmp (import)
 *   0x141272c68 memcmp (import)
 *   0x141272cbd sub_1411e1720
 *   0x141272cc5 sub_14126efa0
 *   0x141272cd8 __security_check_cookie
 * structure: 18 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f9b558 "crypto\\ec\\ec_curve.c"
 * globals:
 *   0x141f9a1a0 g_141f9a1a0 addr
 * interface:
 *   signature: i32@rax sub_1412729e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, r14, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14044f400_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412729e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141214820_0 * */
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64; /* struct s_141214820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412729e0_0) == 72, "");

struct s_141214820_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f0e0_16; /* likely: accessed elsewhere (types.h) */

struct s_141226110_1; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214cb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214450_0; /* likely: accessed elsewhere (types.h) */

// 0x1412729e0 sub_1412729e0 (782 bytes)
// likely: the result (heuristic)
int32_t sub_1412729e0(struct s_1412729e0_0 *a1, struct s_14126efa0_0 *a2)
{
    uint64_t v1, v5, v6, v8, v10, v11, v12, v14, v20, v22;
    int32_t v2, v3, v4, v27;
    uint32_t v7, v17, v19, v26;
    struct s_14126f0e0_16 *v9;
    struct s_141226110_1 *v13;
    void *v15, *v18, *v23, *v24, *v25;
    int64_t v16;
    uint128_t v21;
    uint8_t local_d8[32];
    uint64_t local_b8;
    uint32_t local_a8;
    uint32_t local_a4;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[16];
    uint8_t local_60[16];
    uint8_t local_50[16];

    __chkstk();
    local_88 = (uint64_t)a2;
    *(uint128_u *)local_70 = 0;
    *(uint128_u *)local_60 = 0;
    *(uint128_u *)local_50 = 0;
    local_a8 = (uint32_t)class_1420813d8__deleting_dtor(a1);
    local_a4 = (uint32_t)sub_1411f30b0(a1);
    v1 = sub_1405e2a20(a1);
    local_80 = sub_1405eced0(a1);
    local_90 = sub_1402790a0(a1);
    sub_14126f3c0(a2);
    v2 = (int32_t)((uint32_t)sub_141214820(a1->f0x10_64) + 7) / 8;
    v3 = (int32_t)((uint32_t)sub_141214820(a1->f0x40_64) + 7) / 8;
    v4 = v3 <= v2 ? v2 : v3;
    v5 = v4 * 6;
    local_78 = v5;
    v6 = sub_1411e16d0(v5);
    local_98 = v6;
    if (v6 == 0) {
        v7 = 0xffffffff;
    } else {
        v8 = 0;
        for (;;) {
            v9 = (struct s_14126f0e0_16 *)sub_14126f0e0(a2);
            *(ptr_u *)(local_d8 + (v8 << 3) + 104) = v9;
            if (v9 == NULL) {
                v7 = 0xffffffff;
                break;
            }
            v8 = v8 + 1;
            if (v8 >= 6) {
                v10 = *(uint64_u *)local_60;
                v11 = *(uint64_u *)&local_70[8];
                v12 = *(uint64_u *)local_70;
                local_b8 = (uint64_t)a2;
                if ((uint32_t)sub_141224b30(a1, v12, v11, v10) /* likely */ == 0) {
                    v7 = 0xffffffff;
                    break;
                }
                v13 = (struct s_141226110_1 *)sub_14028ee20(a1);
                if (v13 == NULL) {
                    v7 = 0xffffffff;
                    break;
                }
                if ((uint32_t)EC_POINT_get_affine_coordinates(a1, v13, *(uint64_u *)&local_60[8], *(uint64_u *)local_50, a2) /* likely */ == 0) {
                    v7 = 0xffffffff;
                    break;
                }
                if ((uint32_t)sub_141224bf0(a1, *(uint64_u *)&local_50[8], a2) /* likely */ == 0) {
                    v7 = 0xffffffff;
                    break;
                }
                v14 = 0;
                v15 = (void *)local_98;
                for (;;) {
                    if ((int32_t)sub_141213e10(*(uint64_u *)(local_d8 + (v14 << 3) + 104), v15, (uint32_t)v4) < 1) {
                        v7 = 0xffffffff;
                        break;
                    }
                    v14 = v14 + 1;
                    if (v14 >= 6) {
                        v16 = (int32_t)local_a8;
                        v17 = local_a4;
                        local_a0 = v16;
                        v18 = (void *)&g_141f9a1a0;
                        v19 = v16;
                        v20 = 0;
                        for (;;) {
                            v21 = *(uint128_u *)v18;
                            *(uint128_u *)local_70 = v21;
                            v22 = v_shuffle8x16(v21, v21, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                            v23 = (void *)(v22 + 4);
                            v24 = (void *)(v22 + 16);
                            v25 = v24 + *(int32_u *)v23;
                            if (*(uint32_u *)v22 != v17 || (uint32_t)v4 != *(uint32_u *)(v22 + 8)) goto continue_b24;
                            v26 = *(uint32_u *)local_70;
                            if (v16 >= 1 && v19 != v26) goto continue_b24;
                            if ((uint32_t)sub_1404e7ad0(local_90) == 0) {
                                if ((uint32_t)sub_141214450(local_90, *(uint32_u *)(v22 + 12)) == 0) {
                                    v17 = local_a4;
                                    v16 = local_a0;
                                    v19 = local_a8;
                                    goto continue_b24;
                                }
                            }
                            v27 = *(uint32_u *)v23;
                            if (v27 != 0 && v1 != 0) {
                                if ((uint64_t)v27 != v1) {
                                    v17 = local_a4;
                                    v16 = local_a0;
                                    v19 = local_a8;
                                    goto continue_b24;
                                }
                                if ((uint32_t)memcmp(v24, local_80, v1) /* likely */ != 0) {
                                    v17 = local_a4;
                                    v16 = local_a0;
                                    v19 = local_a8;
                                    goto continue_b24;
                                }
                            }
                            if ((uint32_t)memcmp(local_98, v25, local_78) /* likely */ == 0) {
                                v7 = v26;
                                break;
                            }
                            v17 = local_a4;
                            v16 = local_a0;
                            v19 = local_a8;
                        continue_b24:
                            v20 = v20 + 32;
                            if (v20 >= 2624) {
                                v7 = 0;
                                break;
                            }
                            v18 = v18 + 32;
                        }
                        a2 = (struct s_14126efa0_0 *)local_88;
                        break;
                    }
                    v15 = v15 + v4;
                }
                break;
            }
        }
    }
    sub_1411e1720();
    sub_14126efa0(a2);
    return v7;
}
