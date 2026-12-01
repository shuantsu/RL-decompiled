/* sub_140799eb0 @ 0x140799eb0
 * 1724 bytes, 50 blocks, 397 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140799f0c sub_1407a7630
 *   0x140799f2c sub_1407a7630
 *   0x140799f67 sub_1407a7630
 *   0x140799f8a sub_1407a7630
 *   0x140799fce sub_1407d48c0
 *   0x140799fe3 sub_1407d48c0
 *   0x14079a021 class_141c998a8::class_141c998a8 (2)
 *   0x14079a03f sub_1405a7a40
 *   0x14079a078 sub_1407d2e60
 *   0x14079a09b sub_1407d0620
 *   0x14079a0b5 (indirect)
 *   0x14079a0c9 (indirect)
 *   0x14079a0da (indirect)
 *   0x14079a0ea sub_1407d2e60
 *   0x14079a11c sub_1402d7bd0
 *   0x14079a140 sub_140324c10
 *   0x14079a15d class_141ca1128::class_141ca1128
 *   0x14079a21b sub_140762ca0
 *   0x14079a22b sub_14077a4a0
 *   0x14079a311 sub_140324820
 *   0x14079a37b sub_1402d7bd0
 *   0x14079a399 sub_140324c10
 *   0x14079a3b6 sub_1403a7600
 *   0x14079a3c8 (indirect)
 *   0x14079a3d9 (indirect)
 *   0x14079a3df sub_1407fd7e0
 *   0x14079a419 atexit
 *   0x14079a44a sub_140324c10
 *   0x14079a460 sub_14042f240
 *   0x14079a476 sub_1402dcdc0
 *   0x14079a4bc sub_140779460
 *   0x14079a4c8 sub_140521460
 *   0x14079a507 sub_140324820
 * structure: 27 ifs, 0 switches, 3 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141ca1128 g_141ca1128 stored
 *   0x141ca1420 g_141ca1420 stored
 *   0x1424fe1b8 g_1424fe1b8 read 8
 *   0x1424fe9c8 g_1424fe9c8 read|write|arg 8
 *   0x1424fe9d0 g_1424fe9d0 write 4,8
 *   0x1424fe9d4 g_1424fe9d4 read|write 4
 *   0x1424fe9d8 g_1424fe9d8 read|write 4
 * interface:
 *   signature: i32@rax sub_140799eb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i8 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i64 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407a7630_1; /* likely: accessed elsewhere (types.h) */

struct s_140799eb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
    uint32_t f0x90_32;
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140799eb0_0) == 152, "");

struct s_140799eb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140799eb0_34 * */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140799eb0_32) == 16, "");

struct s_1407a7630_0; /* likely: accessed elsewhere (types.h) */

struct s_140799eb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140799eb0_33) == 10, "");

struct s_1407d48c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140799eb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140799eb0_34) == 10, "");

struct s_1407d0620_0; /* likely: accessed elsewhere (types.h) */

struct s_140799eb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140799eb0_35) == 200, "");

struct s_140799eb0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140799eb0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140799eb0_36) == 8, "");

struct s_140799eb0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140799eb0_38 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140799eb0_37) == 16, "");

struct s_140799eb0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140799eb0_38) == 48, "");

struct s_140779460_0; /* likely: accessed elsewhere (types.h) */

// 0x140799eb0 sub_140799eb0 (1724 bytes)
// likely: the result (heuristic)
int32_t sub_140799eb0(struct s_140799eb0_0 *a1, struct s_1407a7630_1 *a2, struct s_1407a7630_1 *a3, void *a4, uint32_t a5, uint8_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint64_t a10)
{
    uint16_t v1, v6, v8;
    void *v2, *v9, *v12, *v13, *v14, *v34, *v43, *v44;
    struct s_1407a7630_0 *v3;
    uint64_t v4, v5, v7, v21, v23, v25, v27, v28, v29, v39, v40, v42, v45;
    struct s_1407d0620_0 *v10;
    uint32_t v11, v15, v17, v30, v41;
    int32_t v16, v18, v19, v20, v33, v35, v36, v37, v38;
    struct s_140799eb0_35 *v22, *v24, *v26;
    struct s_140799eb0_36 *v31;
    struct s_140799eb0_38 *v32;
    uint16_t local_308;
    uint16_t local_306;
    uint8_t local_300[8];
    uint64_t local_2f8;
    uint64_t local_2f0;
    uint64_t local_2e8;
    uint64_t local_2d0;
    uint64_t local_2c8;
    uint8_t local_2a4;
    uint16_t local_260;
    uint16_t local_25e;
    uint128_t local_258;
    uint128_t local_248;
    uint64_t local_238;
    uint128_t local_230;
    uint128_t local_220;
    uint64_t local_210;
    uint16_t local_208;
    uint8_t local_200[16];
    uint64_t local_1f0;
    uint32_t local_1e8;
    uint128_t local_1e0;
    uint128_t local_1d0;
    uint128_t local_1c0;
    uint64_t local_1b0;
    uint32_t local_1a8;
    uint64_t local_198;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    local_308 = (uint16_t)sub_1407a7630(a1, a2, 1, -1.0f, 0, 0xbf800000);
    v1 = (uint16_t)sub_1407a7630(a1, a3, 1, -1.0f, 0, 0xbf800000);
    local_306 = v1;
    v2 = *(ptr_u *)(*(uint64_u *)a4 + 8);
    local_2f0 = (uint64_t)v2;
    v3 = *(ptr_u *)v2;
    *(ptr_u *)local_300 = v3;
    v4 = sub_1407a7630(v3, a2, 1, -1.0f, 0, 0xbf800000);
    v5 = sub_1407a7630(v3, a3, 1, -1.0f, 0, 0xbf800000);
    if (local_308 == 0xffff || v1 == 0xffff) {
        *(uint64_u *)a7 = 0;
        return 0;
    }
    if ((uint16_t)v4 == 0xffff) {
        *(uint64_u *)a7 = 0;
        return 0;
    }
    if ((uint16_t)v5 == 0xffff) {
        *(uint64_u *)a7 = 0;
        return 0;
    }
    v6 = *(uint16_u *)(local_2f0 + 8);
    v7 = sub_1407d48c0(*(uint64_u *)local_300);
    v8 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)a4 + 8);
    v9 = (void *)sub_1407d48c0(a1);
    class_141c998a8__ctor_2((struct class_141c998a8 *)&local_2e8, a1, v9, v8, local_308, local_306, v7, v6, (uint16_t)v4, (uint16_t)v5);
    local_2e8 = (uint64_t)&g_141ca1128;
    *(uint64_u *)local_200 = 0;
    sub_1405a7a40(&local_1e0);
    local_1a8 = 0;
    local_2e8 = (uint64_t)&g_141ca1420;
    local_2a4 = 2;
    if (a8 == 0) {
        v10 = *(ptr_u *)*(uint64_u *)shadow_3;
        if ((int32_t)sub_1407d2e60(v10) >= 1) {
            v11 = 0;
            for (;;) {
                v12 = (void *)sub_1407d0620(v10, v11, 0, 0);
                if (v12 == NULL) goto continue_b11;
                if ((uint8_t)VCALL(v12, 22)(v12) /* likely */ != 2) goto continue_b11;
                if ((uint32_t)VCALL(v12, 1)(v12, (uint16_t)v4) /* likely */ == 0) goto continue_b11;
                if ((uint32_t)VCALL(v12, 1)(v12, (uint16_t)v5) /* likely */ == 0) goto continue_b11;
                v13 = (void *)a7;
                if (v13 != NULL) {
                    *(uint64_u *)v13 = 0;
                }
                v14 = (void *)a10;
                if (v14 == NULL) {
                    v15 = 1;
                    goto L_b41;
                }
                *(uint32_u *)v14 = 0xffffffff;
                v15 = 1;
                goto L_b41;
            continue_b11:
                v16 = v11 + 1;
                if (v16 < (int32_t)sub_1407d2e60(v10)) {
                    v11 = v16;
                } else {
                    break;
                }
            }
        }
    }
    v17 = a1->f0x90_32;
    v18 = v17 + 328;
    a1->f0x90_32 = v18;
    v19 = a1->f0x94_32;
    if (v18 > v19) {
        v20 = (uint32_t)sub_1402d7bd0((uint32_t)v18, (uint32_t)v19, 1);
        a1->f0x94_32 = v20;
        v21 = a1->f0x88_64;
        if (v21 != 0 || v20 >= 1) {
            a1->f0x88_64 = sub_140324c10(v21, (uint32_t)v20, 8) /* likely */;
        }
    }
    v22 = (struct s_140799eb0_35 *)(v17 + a1->f0x88_64);
    class_141ca1128__ctor((struct class_141ca1128 *)&local_198);
    local_198 = (uint64_t)&g_141ca1420;
    v23 = (uint64_t)&local_198;
    v24 = v22;
    v25 = 2;
    for (;;) {
        *(uint128_u *)v24 = *(uint128_u *)v23;
        *(uint128_u *)((void *)v24 + 16) = *(uint128_u *)(v23 + 16);
        *(uint128_u *)((void *)v24 + 32) = *(uint128_u *)(v23 + 32);
        *(uint128_u *)((void *)v24 + 48) = *(uint128_u *)(v23 + 48);
        *(uint128_u *)((void *)v24 + 64) = *(uint128_u *)(v23 + 64);
        *(uint128_u *)((void *)v24 + 80) = *(uint128_u *)(v23 + 80);
        *(uint128_u *)((void *)v24 + 96) = *(uint128_u *)(v23 + 96);
        v26 = (void *)v24 + 128;
        *(uint128_u *)((void *)v24 + 112) = *(uint128_u *)(v23 + 112);
        v27 = v23 + 128;
        if (v25 != 1) {
            v23 = v27;
            v24 = v26;
            v25 = v25 - 1;
        } else {
            break;
        }
    }
    *(uint128_u *)v26 = *(uint128_u *)v27;
    *(uint128_u *)((void *)v24 + 144) = *(uint128_u *)(v23 + 144);
    *(uint128_u *)((void *)v24 + 160) = *(uint128_u *)(v23 + 160);
    *(uint128_u *)((void *)v24 + 176) = *(uint128_u *)(v23 + 176);
    v24->f0xc0_64 = *(uint64_u *)(v23 + 192);
    *(uint32_u *)local_300 = v17;
    *(uint16_u *)&local_300[4] = 328;
    local_2f8 = *(uint64_u *)&g_1424fe1b8;
    v28 = sub_140762ca0((void *)a1 + 120, local_300);
    sub_14077a4a0(v22, &local_2e8);
    *(uint16_u *)((void *)v22 + 136) = local_260;
    *(uint16_u *)((void *)v22 + 138) = local_25e;
    *(uint128_u *)((void *)v22 + 144) = local_258;
    *(uint128_u *)((void *)v22 + 160) = local_248;
    *(uint64_u *)((void *)v22 + 176) = local_238;
    *(uint128_u *)((void *)v22 + 184) = local_230;
    *(uint128_u *)((void *)v22 + 200) = local_220;
    *(uint64_u *)((void *)v22 + 216) = local_210;
    *(uint16_u *)((void *)v22 + 224) = local_208;
    *(uint128_u *)((void *)v22 + 232) = *(uint128_u *)local_200;
    *(uint64_u *)((void *)v22 + 248) = local_1f0;
    *(uint32_u *)((void *)v22 + 256) = local_1e8;
    *(uint128_u *)((void *)v22 + 264) = local_1e0;
    *(uint128_u *)((void *)v22 + 280) = local_1d0;
    *(uint128_u *)((void *)v22 + 296) = local_1c0;
    *(uint64_u *)((void *)v22 + 312) = local_1b0;
    *(uint32_u *)((void *)v22 + 320) = local_1a8;
    local_178 = 0;
    v29 = local_180;
    if (v29 != 0) {
        sub_140324820(v29) /* likely */;
        local_180 = 0;
    }
    v30 = a5;
    *(uint32_u *)((void *)v22 + 40) = v30;
    *(uint8_t *)((void *)v22 + 76) = a6;
    v31 = (struct s_140799eb0_36 *)shadow_3;
    v32 = *(ptr_u *)v31->f0x0_64;
    shadow_3 = (uint64_t)v32;
    v33 = v32->f0x28_32;
    if (v33 >= 1) {
        v34 = (void *)v32->f0x20_64;
        v35 = 0;
        do {
            if (*(uint16_u *)v34 == (uint16_t)v28) goto L_b30;
            v36 = v35 + 1;
            v34 = v34 + 2;
            v35 = v36;
        } while (v35 < v33);
    }
    v37 = v33 + 1;
    v32->f0x28_32 = v37;
    v38 = v32->f0x2c_32;
    if (v37 > v38) {
        v39 = sub_1402d7bd0((uint32_t)v37, (uint32_t)v38, 2);
        v32->f0x2c_32 = v39;
        v40 = v32->f0x20_64;
        if (v40 != 0 || (int32_t)v39 >= 1) {
            v32->f0x20_64 = sub_140324c10(v40, (uint32_t)(v39 << 1), 8) /* likely */;
        }
    }
    *(uint16_u *)(v32->f0x20_64 + ((int64_t)v33 << 1)) = v28;
L_b30:
    sub_1403a7600((void *)v22 + 24, &shadow_3);
    VCALL(v22, 14)(v22, *(uint64_u *)v31->f0x0_64) /* likely */;
    VCALL(v22, 15)(v22, *(uint64_u *)(v31->f0x0_64 + 8)) /* likely */;
    sub_1407fd7e0(v22);
    if (a9 != 0) {
        v41 = *(uint32_u *)&g_1424fe9d8;
        if (((uint8_t)v41 & 1) == 0) {
            *(uint32_u *)&g_1424fe9d8 = v41 | 1;
            *(uint64_u *)&g_1424fe9c8 = 0;
            *(uint64_u *)&g_1424fe9d0 = 0;
            atexit(sub_141a11120);
        }
        *(uint32_u *)&g_1424fe9d0 = 0;
        if (*(int32_u *)&g_1424fe9d4 <= 1) {
            *(uint32_u *)&g_1424fe9d4 = 2;
            *(uint64_u *)&g_1424fe9c8 = sub_140324c10(*(uint64_u *)&g_1424fe9c8, 16, 8) /* likely */;
        }
        sub_14042f240(&g_1424fe9c8, v31);
        v42 = *(uint64_u *)&g_1424fe9c8;
        sub_1402dcdc0(v42, v42 + 8, 8);
        sub_140779460(*(uint64_u *)*(uint64_u *)*(uint64_u *)&g_1424fe9c8, shadow_1, shadow_2, &g_1424fe9c8, v30, 255, 0, 0, 0, 0);
        v22 = (struct s_140799eb0_35 *)sub_140521460(a1, (uint16_t)v28);
    }
    v43 = (void *)a7;
    if (v43 != NULL) {
        *(ptr_u *)v43 = v22;
    }
    v44 = (void *)a10;
    if (v44 != NULL) {
        *(uint32_u *)v44 = (uint16_t)v28;
    }
    v15 = v22 != NULL;
L_b41:
    local_2c8 = 0;
    v45 = local_2d0;
    if (v45 != 0) {
        sub_140324820(v45) /* likely */;
    }
    return v15;
}
