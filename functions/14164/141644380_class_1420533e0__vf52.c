/* class_1420533e0::vf52 @ 0x141644380
 * name: class_1420533e0::vf52 (vtable); C name class_1420533e0__vf52
 * 1134 bytes, 74 blocks, 290 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416443e2 (indirect)
 *   0x141644429 sub_1416383b0
 *   0x141644461 sub_141652840
 *   0x1416444bc sub_141633190
 *   0x1416444dc sub_141639970
 *   0x141644535 sub_141633190
 *   0x141644571 (indirect)
 *   0x141644597 sub_1413c5580
 *   0x1416445ca sub_141543270
 *   0x1416445e9 sub_1415b41e0
 *   0x141644600 sub_14161bd80
 *   0x141644646 (indirect)
 *   0x141644662 sub_141650390
 *   0x14164469b (indirect)
 *   0x1416446d4 (indirect)
 *   0x1416446fa sub_1413c5580
 *   0x141644740 sub_141543270
 *   0x141644753 __security_check_cookie
 *   0x14164476b sub_14170a484
 *   0x141644793 atexit
 *   0x14164479f sub_14170a418
 *   0x1416447b0 sub_14170a484
 *   0x1416447d8 atexit
 *   0x1416447e4 sub_14170a418
 * structure: 38 ifs, 2 switches, 2 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14251f348 g_14251f348 read 8
 *   0x142536028 g_142536028 write|arg 4
 *   0x142536030 g_142536030 write 8
 *   0x142536048 g_142536048 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * class: class_1420533e0 (slot 52, introduced)
 * vtable slots:
 *   slot 52 of 0x1420533e0 vtable_1420533e0 [code]
 * interface:
 *   signature: i8@rax class_1420533e0__vf52(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416383b0_1; /* likely: accessed elsewhere (types.h) */

struct s_14161bd80_2; /* likely: accessed elsewhere (types.h) */

struct class_1420533e0; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0x80_64 */

struct s_141644380_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141644380_32) == 96, "");

struct s_141633190_1; /* likely: accessed elsewhere (types.h) */

struct s_141644380_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141644380_33) == 100, "");

struct s_141644380_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141644380_34) == 32, "");

struct s_141644380_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141644380_35) == 177, "");

struct s_141644380_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141644380_36) == 100, "");

struct s_141644380_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141644380_37) == 28, "");

struct s_141644380_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141644380_38) == 36, "");

struct s_141644380_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141644380_39) == 28, "");

struct s_141644380_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141644380_40) == 36, "");

// 0x141644380 class_1420533e0__vf52 (1134 bytes)
// likely: the result (heuristic)
int8_t class_1420533e0__vf52(struct class_1420533e0 *this, void *a2, struct s_14161bd80_2 *a3, struct s_1416383b0_1 *a4, uint32_t a5)
{
    struct s_141644380_32 *gs_base; // = gs_base at entry
    uint32_t v1, v11, v12, v13, v15, v18, v24, v26, v29, v30, v31, v33, v35, v36, v38, v40;
    bool v2, v5, v21;
    uint64_t v3, v6, v7, v8, v23;
    void *v4, *v17, *v19, *v25, *v27, *v28, *v37, *v39;
    struct s_141633190_1 *v9;
    struct s_141644380_34 *v10, *v22;
    struct s_141644380_37 *v14;
    struct s_141644380_38 *v16;
    struct s_141644380_35 *v20;
    struct s_141644380_39 *v32;
    struct s_141644380_40 *v34;
    uint64_t local_2d8;
    uint32_t local_2d0;
    uint64_t local_2c8;
    uint64_t local_2c0;
    uint64_t local_2b8;
    uint32_t local_2b0;
    uint64_t local_2a8;
    uint8_t local_2a0[8];
    uint8_t local_298[8];
    uint8_t local_288[560];

    v1 = a5;
    v2 = v1 < 11;
    if (v2) {
        v3 = (uint64_t)local_288;
    } else {
        v4 = *(ptr_u *)&g_14251f348;
        v3 = VCALL(v4, 14)(v4, this, (uint64_t)v1 << 5, 0) /* likely */;
    }
    local_2d8 = v3;
    v5 = v1 == 0;
    if (!v5) {
        v6 = v1;
        do {
            if (v3 == 0) {
                v7 = 0;
            } else {
                *(uint32_u *)v3 = 0;
                *(uint64_u *)(v3 + 8) = 0;
                v7 = v3;
            }
            sub_1416383b0(this, a4, v7);
            v3 = v3 + 32;
            a4 = (void *)a4 + 48;
            v6 = v6 - 1;
        } while (v6 != 0);
    }
    v8 = this->f0x80_64;
    local_2d0 = 0;
    local_2c8 = 0;
    if (v8 != 0) {
        v9 = (struct s_141633190_1 *)sub_141652840(this, a2);
        if (v9 != NULL) {
            if (*(int32_u *)&g_142536048 > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
                sub_14170a484(&g_142536048);
                if (*(uint32_u *)&g_142536048 == -1) {
                    *(uint32_u *)&g_142536028 = 0;
                    *(uint64_u *)&g_142536030 = 0;
                    atexit(sub_141a4aaf0);
                    sub_14170a418(&g_142536048);
                }
            }
            v10 = (struct s_141644380_34 *)local_2d8;
            sub_141633190(this->f0x48_64, v9, &g_142536028, &local_2d0, v1, v10, 0);
            goto L_b34;
        }
    }
    local_2b0 = 0;
    local_2a8 = 0;
    if ((uint8_t)sub_141639970(this, &local_2b0, a2) == 0) {
        a2 = (void *)(((uint64_t)a2 & 0xffffffffffffff00) | 0);
        v10 = (struct s_141644380_34 *)local_2d8;
    } else {
        if (*(int32_u *)&g_142536048 > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
            sub_14170a484(&g_142536048);
            if (*(uint32_u *)&g_142536048 == -1) {
                *(uint32_u *)&g_142536028 = 0;
                *(uint64_u *)&g_142536030 = 0;
                atexit(sub_141a4aaf0);
                sub_14170a418(&g_142536048);
            }
        }
        v10 = (struct s_141644380_34 *)local_2d8;
        sub_141633190(this->f0x48_64, &local_2b0, &g_142536028, &local_2d0, v1, v10, 0);
        a2 = (void *)(((uint64_t)a2 & 0xffffffffffffff00) | 1);
    }
    v11 = local_2b0;
    v12 = v11 & 0x1f;
    if (v12 >= 10) {
        if (((uint8_t)(v11 >> 9) & 1) == 0) {
            v13 = v12 - 10;
            if (v13 <= 7) {
                switch ((int64_t)(int32_t)v13) {
                case 0:
                    v14 = *(ptr_u *)local_2a0;
                    v15 = v14->f0x18_32;
                    v14->f0x18_32 = v15 - 1;
                    if (v15 == 1) {
                        sub_1413c5580(v14);
                    }
                    break;
                case 1: case 2: case 3: case 4: case 5:
                    if ((*(uint8_t *)local_2a0 & 1) == 0) {
                        v16 = *(ptr_u *)local_2a0;
                        goto L_b30;
                    }
                    break;
                case 6: case 7:
                    if ((*(uint8_t *)local_298 & 1) == 0) {
                        v16 = *(ptr_u *)local_298;
                        goto L_b30;
                    }
                    break;
                default:
                    __unreachable();
                }
            }
        } else {
            v17 = (void *)local_2a8;
            v18 = *(uint32_u *)v17;
            *(uint32_u *)v17 = v18 - 1;
            if (v18 == 1) {
                v19 = *(ptr_u *)&g_14251f348;
                VCALL(v19, 12)(v19, v17) /* likely */;
            }
        }
    }
L_b33:
    if ((uint8_t)(uint64_t)a2 != 0) {
    L_b34:
        v20 = (struct s_141644380_35 *)this->f0x48_64;
        v21 = v20->f0xb0_8 == 0;
        a2 = (void *)(((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)v21);
        if (v21) {
            if (a3 != NULL) {
                sub_14161bd80(this, &local_2d0, a3);
            }
        } else {
            sub_1415b41e0(v20);
        }
    }
    if (!v5) {
        v22 = v10;
        v23 = v1;
        do {
            v24 = v22->f0x0_32;
            if ((uint8_t)(v24 & 0x1f) < 10) goto continue_b46;
            if (((uint8_t)(v24 >> 9) & 1) == 0) {
                sub_141650390(v22);
            } else {
                v25 = (void *)v22->f0x8_64;
                v26 = *(uint32_u *)v25;
                *(uint32_u *)v25 = v26 - 1;
                if (v26 == 1) {
                    v27 = *(ptr_u *)&g_14251f348;
                    VCALL(v27, 12)(v27, v25) /* likely */;
                }
                v22->f0x0_32 = v22->f0x0_32 & 0xfffffde0;
                v22->f0x8_64 = 0;
                v22->f0x10_64 = 0;
                v22->f0x18_64 = 0;
            }
        continue_b46:
            v22 = (void *)v22 + 32;
            v23 = v23 - 1;
        } while (v23 != 0);
    }
    if (!v2) {
        v28 = *(ptr_u *)&g_14251f348;
        VCALL(v28, 12)(v28, v10) /* likely */;
    }
    v29 = local_2d0;
    v30 = v29 & 0x1f;
    if (v30 < 10) {
        return (uint64_t)a2;
    }
    if (((uint8_t)(v29 >> 9) & 1) == 0) {
        v31 = v30 - 10;
        if (v31 > 7) {
            return (uint64_t)a2;
        }
        switch ((int64_t)(int32_t)v31) {
        case 0:
            v32 = (struct s_141644380_39 *)local_2c0;
            v33 = v32->f0x18_32;
            v32->f0x18_32 = v33 - 1;
            if (v33 == 1) {
                sub_1413c5580(v32);
            }
            break;
        case 1: case 2: case 3: case 4: case 5:
            v34 = (struct s_141644380_40 *)local_2c0;
            if (((uint8_t)(uint64_t)v34 & 1) == 0 && v34 != NULL) {
                v35 = v34->f0x20_32;
                if ((v35 & 0x3fffff) != 0) {
                    v34->f0x20_32 = v35 - 1;
                    sub_141543270(v34);
                }
            }
            break;
        case 6: case 7:
            v34 = (struct s_141644380_40 *)local_2b8;
            if (((uint8_t)(uint64_t)v34 & 1) == 0 && v34 != NULL) {
                v36 = v34->f0x20_32;
                if ((v36 & 0x3fffff) != 0) {
                    v34->f0x20_32 = v36 - 1;
                    sub_141543270(v34);
                }
            }
            break;
        default:
            __unreachable();
        }
    } else {
        v37 = (void *)local_2c8;
        v38 = *(uint32_u *)v37;
        *(uint32_u *)v37 = v38 - 1;
        if (v38 == 1) {
            v39 = *(ptr_u *)&g_14251f348;
            VCALL(v39, 12)(v39, v37) /* likely */;
        }
    }
    return (uint64_t)a2;
L_b30:
    if (v16 == NULL) goto L_b33;
    v40 = v16->f0x20_32;
    if ((v40 & 0x3fffff) == 0) goto L_b33;
    v16->f0x20_32 = v40 - 1;
    sub_141543270(v16);
    goto L_b33;
}
