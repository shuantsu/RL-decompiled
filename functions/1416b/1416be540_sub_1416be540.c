/* sub_1416be540 @ 0x1416be540
 * 1195 bytes, 52 blocks, 288 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416be589 ordinal_150 (import)
 *   0x1416be5b2 CoCreateInstance (import)
 *   0x1416be5d7 (indirect)
 *   0x1416be624 (indirect)
 *   0x1416be666 (indirect)
 *   0x1416be689 (indirect)
 *   0x1416be6a4 GetLocaleInfoW (import)
 *   0x1416be6b8 sub_1416b2de0
 *   0x1416be6c6 sub_141374170
 *   0x1416be6e2 (indirect)
 *   0x1416be701 (indirect)
 *   0x1416be709 ordinal_7 (import)
 *   0x1416be72b sub_141374040
 *   0x1416be73a sub_1416b4e80
 *   0x1416be794 sub_141374170
 *   0x1416be7a1 sub_1416b4e80
 *   0x1416be8b4 sub_141374040
 *   0x1416be8c3 sub_1416b4e80
 *   0x1416be8cd ordinal_7 (import)
 *   0x1416be8dc ordinal_6 (import)
 *   0x1416be8ef (indirect)
 *   0x1416be913 (indirect)
 *   0x1416be935 __security_check_cookie
 *   0x1416be968 sub_1416b2ec0
 *   0x1416be98a sub_141373e20
 *   0x1416be99c sub_1416b4e80
 *   0x1416be9c6 sub_141373e20
 *   0x1416be9d1 sub_1416b4e80
 *   0x1416be9e0 (indirect)
 * structure: 23 ifs, 0 switches, 4 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14205be78 "Not Supported"
 * globals:
 *   0x141f45ceb g_141f45ceb arg
 *   0x14205ca60 g_14205ca60 arg
 *   0x14205cda0 g_14205cda0 arg
 *   0x1420707b8 g_1420707b8 arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i32@rax sub_1416be540(i64 a0@rcx, i32 a1@rdx, i16 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416be540_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416be540_3) == 16, "");

struct s_1416be540_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416be540_32) == 16, "");

struct s_1416be540_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416be540_33) == 8, "");

struct s_141374170_0; /* likely: accessed elsewhere (types.h) */

struct s_1416b4e80_0; /* likely: accessed elsewhere (types.h) */

struct s_1416be540_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416be540_34) == 16, "");

struct s_1416be540_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416be540_36 * */
    uint64_t f0x8_64; /* struct s_1416be540_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416be540_35) == 16, "");

struct s_1416be540_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416be540_36) == 88, "");

// 0x1416be540 sub_1416be540 (1195 bytes)
// likely: the result (heuristic)
int32_t sub_1416be540(void *a1, uint32_t a2, uint16_t a3, struct s_1416be540_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v5, v10, v22, v23, v31, v33, v34, v42, v46;
    struct s_1416be540_32 *v2;
    void *v3, *v4, *v7, *v8, *v9, *v11, *v12, *v14, *v16, *v17, *v20, *v21, *v26, *v27, *v28, *v29, *v35,
        *v45, *v49, *v50, *v51, *v53;
    uint16_t v6;
    struct s_1416be540_33 *v13, *v43, *v47;
    uint32_t v15, v18, v19, v24, v32, v44, v48, v52;
    struct s_141374170_0 *v25;
    struct s_1416be540_34 *v30;
    struct s_1416be540_35 *v36;
    struct s_1416be540_36 *v37;
    uint128_t v38, v39, v40, v41;
    uint16_t local_388;
    uint64_t local_380;
    uint64_t local_378;
    uint64_t local_370;
    uint64_t local_368;
    uint64_t local_360;
    uint8_t local_358[8];
    uint8_t local_350[8];
    uint8_t local_348[8];
    uint8_t local_340[8];
    uint8_t local_338[16];
    uint8_t local_328[16];
    uint8_t local_318[16];
    uint8_t local_308[16];
    uint8_t local_2f8[16];
    uint64_t local_2e8;
    uint8_t local_2d8[24];
    uint64_t local_2c0;
    uint64_t local_2b8;
    uint64_t local_2b0;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint32_t local_290;
    uint64_t local_278;
    uint64_t local_270;
    uint8_t local_268[528];

    v1 = a7;
    v2 = (struct s_1416be540_32 *)a6;
    local_388 = a3;
    local_380 = ((fn_t)*(uint64_u *)&g_141a4b970)(0, 0) /* likely */;
    if ((int32_t)CoCreateInstance(&g_1420707b8, 0, 1, &g_14205ca60, &local_378) /* likely */ <= -1) {
        return 0;
    }
    v3 = (void *)local_378;
    if ((int32_t)VCALL(v3, 0)(v3, &g_14205cda0, &local_370) /* likely */ < 0) {
        return 0;
    }
    v4 = (void *)local_370;
    v5 = a2 != 1 ? v1 : 0;
    v6 = local_388;
    VCALL(v4, 5)(v4, a2, v6, a4, v2, v5, local_2d8) /* likely */;
    local_278 = 0;
    local_270 = 0;
    if (local_2c0 == 0 && local_2b8 == 0 && local_2b0 == 0 && local_2a8 == 0 && local_290 == 0) {
        return 1;
    }
    v7 = (void *)local_370;
    if (v7 != NULL) {
        VCALL(v7, 2)(v7, 0) /* likely */;
    }
    if (local_378 == 0) {
        return 1;
    }
    v8 = a1 - 400;
    v9 = *(ptr_u *)v8;
    local_360 = (uint64_t)v8;
    v10 = VTCALL(v9, 4)(v8, v6) /* likely */;
    v11 = a1 - 268;
    *(uint32_u *)v11 = v10;
    GetLocaleInfoW(v6, 2, local_268, 260) /* likely */;
    v12 = a1 - 280;
    sub_1416b2de0(*(uint64_u *)v12, *(uint32_u *)v11);
    sub_141374170(&local_368, local_268);
    v13 = *(ptr_u *)v12;
    VCALL(v13, 15)(v13, (local_368 & 0xfffffffffffffffc) + 12) /* likely */;
    v14 = (void *)local_378;
    VCALL(v14, 12)(v14, a4, v6, v2, &local_380) /* likely */;
    if ((uint32_t)((fn_t)*(uint64_u *)&g_141a4b978)(local_380) /* likely */ == 0) {
        v15 = *(uint32_u *)(a1 - 48);
        v16 = a1 - 16;
        *(uint64_u *)v16 = v5;
        sub_1416b4e80(v8, sub_141374040(local_358, &g_141f45ceb));
        if (*(uint64_u *)v16 != 0x4120412) {
            if (v15 != 0) {
                v17 = *(ptr_u *)(a1 - 56);
                v18 = *(uint32_u *)v16;
                v19 = 0;
                do {
                    v20 = v17 + (uint64_t)v19 * 24;
                    if (v18 != *(uint32_u *)(v20 + 16)) goto continue_1416be785;
                    v21 = *(ptr_u *)v20;
                    v22 = 0xffffffffffffffff;
                    for (;;) {
                        v23 = v22 + 1;
                        if (*(uint8_t *)(v21 + v23) != 0) {
                            v22 = v23;
                        } else {
                            break;
                        }
                    }
                    if (v22 != -1) goto L_b21;
                continue_1416be785:
                    v24 = v19 + 1;
                    v19 = v24;
                } while (v19 < v15);
            }
            v25 = (struct s_141374170_0 *)sub_141374170(local_350, local_268);
            sub_1416b4e80(local_360, v25);
            goto L_b39;
        }
    }
L_b21:
    v26 = a1 - 264;
    *(uint32_u *)v26 = 0x1000000;
    v27 = a1 - 192;
    if (*(uint32_u *)v27 != 0) {
        v28 = a1 - 216;
        v29 = *(ptr_u *)v28;
        v30 = (struct s_1416be540_34 *)a5;
        v31 = local_2a0;
        v32 = 0;
        do {
            v33 = v32;
            v34 = v33 * 48;
            v35 = v29 + v34;
            v36 = *(ptr_u *)(v35 + 40);
            if (v36 == NULL) goto continue_b35;
            do {
                v37 = (struct s_1416be540_36 *)v36->f0x0_64;
                v38 = *(uint128_u *)((void *)v37 + 32);
                v39 = *(uint128_u *)v37;
                *(uint128_u *)local_328 = *(uint128_u *)((void *)v37 + 16);
                v40 = *(uint128_u *)((void *)v37 + 48);
                *(uint128_u *)local_318 = v38;
                v41 = *(uint128_u *)((void *)v37 + 64);
                *(uint128_u *)local_308 = v40;
                v42 = v37->f0x50_64;
                *(uint128_u *)local_338 = v39;
                *(uint128_u *)local_2f8 = v41;
                local_2e8 = v42;
                if ((uint16_t)(v39 >> 32) != v6 || *(uint64_u *)&local_338[8] != a4->f0x0_64) goto continue_1416be88c;
                if (*(uint64_u *)local_328 != a4->f0x8_64 || *(uint64_u *)&local_318[8] != v30->f0x0_64 || *(uint64_u *)local_308 != v30->f0x8_64 || *(uint64_u *)&local_2f8[8] != v5 || *(uint64_u *)&local_328[8] != v2->f0x0_64 || *(uint64_u *)local_318 != v2->f0x8_64 || *(uint64_u *)&local_308[8] != v31) goto continue_1416be88c;
                v43 = *(ptr_u *)v12;
                v44 = *(uint32_u *)(v35 + 32);
                *(uint32_u *)v26 = v44;
                sub_1416b2ec0(v43, v44);
                v45 = a1 - 24;
                v46 = v33 << 2;
                if (*(uint32_u *)(*(uint64_u *)v45 + v46) == 2) {
                    sub_1416b4e80(v8, sub_141373e20(&local_360, *(uint64_u *)v28 + 24 + v34));
                }
                if (*(uint32_u *)(*(uint64_u *)v45 + v46) == 1) {
                    sub_1416b4e80(v8, sub_141373e20(local_348, *(uint64_u *)v28 + 16 + v34));
                }
                v47 = *(ptr_u *)v12;
                VCALL(v47, 19)(v47) /* likely */;
                goto L_b37;
            continue_1416be88c:
                v36 = (struct s_1416be540_35 *)v36->f0x8_64;
            } while (v36 != NULL);
        continue_b35:
            v48 = v32 + 1;
            v32 = v48;
        } while (v32 < *(uint32_u *)v27);
    }
    sub_1416b4e80(v8, sub_141374040(local_340, "Not Supported"));
L_b37:
    if ((uint32_t)((fn_t)*(uint64_u *)&g_141a4b978)(local_380) /* likely */ != 0) {
        ((fn_t)*(uint64_u *)&g_141a4b990)(local_380) /* likely */;
    }
L_b39:
    v49 = (void *)local_378;
    if (v49 != NULL) {
        VCALL(v49, 2)(v49) /* likely */;
    }
    v50 = (void *)(local_368 & 0xfffffffffffffffc);
    v51 = v50 + 8;
    v52 = *(uint32_u *)v51;
    *(uint32_u *)v51 = v52 - 1;
    if (v52 == 1) {
        v53 = *(ptr_u *)&g_14251f348;
        VCALL(v53, 12)(v53, v50) /* likely */;
    }
    return 1;
}
