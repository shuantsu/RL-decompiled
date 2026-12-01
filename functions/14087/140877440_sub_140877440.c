/* sub_140877440 @ 0x140877440
 * 1644 bytes, 75 blocks, 388 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cf250
 * calls:
 *   0x1408774cd sub_140324c10
 *   0x1408774ee memcpy (import)
 *   0x1408774fd sub_1403c4d50
 *   0x14087752a sub_1403ab3f0
 *   0x14087755d sub_140396550
 *   0x140877574 sub_140324820
 *   0x14087758e sub_140324820
 *   0x1408775d6 sub_1402d7bd0
 *   0x140877606 sub_140324c10
 *   0x14087761d (indirect)
 *   0x140877663 (indirect)
 *   0x1408776a0 memmove (import)
 *   0x1408776bd sub_1402d7bd0
 *   0x1408776ed sub_140324c10
 *   0x140877740 sub_140396550
 *   0x14087776e sub_14061dce0
 *   0x1408777a9 sub_140324c10
 *   0x1408777ca memcpy (import)
 *   0x1408777df sub_1403ad960
 *   0x140877812 sub_1403963c0
 *   0x140877829 sub_140324820
 *   0x140877877 sub_140625dd0
 *   0x140877899 memmove (import)
 *   0x1408778b6 sub_1402d7bd0
 *   0x1408778e6 sub_140324c10
 *   0x140877913 sub_14060f550
 *   0x140877956 (indirect)
 *   0x1408779a7 sub_1403a9c70
 *   0x1408779b9 (indirect)
 *   0x140877a0b sub_1408669f0
 *   0x140877a30 sub_1402d7bd0
 *   0x140877a58 sub_140324c10
 * structure: 38 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141cb1ff0 u"GetPooledAudioComponent: MaxConcurrentPlayCount AudioCompone..."
 *   0x141cb2110 u"Exceeded max concurrent active HearSound() sounds! Sound lis..."
 *   0x141cb2190 u"%s  Vol: %f  IsPlaying: %d "
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fc010 g_1424fc010 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_140877440(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140877440_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[1012];
    uint32_t f0x490_32;
    uint8_t _pad_0x494[648];
    uint32_t f0x71c_32;
    uint64_t f0x720_64; /* pointer */
    uint32_t f0x728_32;
    uint32_t f0x72c_32;
    uint64_t f0x730_64; /* pointer */
    uint32_t f0x738_32;
    uint32_t f0x73c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140877440_0) == 1856, "");

struct s_140877440_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[196];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140877440_1) == 264, "");

struct s_140877440_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140877440_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140877440_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[152];
    uint64_t f0xa0_64; /* struct s_140877440_1 * */
    uint8_t _pad_0xa8[24];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[228];
    uint64_t f0x1a8_64;
    uint32_t f0x1b0_32;
    uint8_t _pad_0x1b4[292];
    uint64_t f0x2d8_64; /* struct s_140877440_0 * */
    uint64_t f0x2e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140877440_33) == 744, "");

struct s_140877440_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* struct s_1403ad810_0 * */
    uint8_t _pad_0xa8[404];
    uint32_t f0x23c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140877440_34) == 576, "");

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140877440_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140877440_35) == 120, "");

struct s_140877440_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140877440_36) == 12, "");

struct s_140877440_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140877440_37) == 12, "");

// 0x140877440 sub_140877440 (1644 bytes)
// likely: the result (heuristic)
uint64_t sub_140877440(struct s_140877440_0 *a1, struct s_140877440_1 *a2, struct s_140877440_0 *a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    int32_t v1, v2, v5, v11, v16, v17, v18, v22, v26, v27, v29, v36, v38, v50, v51, v52;
    uint32_t v3, v12, v32, v34, v39, v43, v47, v49;
    uint64_t v4, v6, v8, v9, v10, v14, v15, v19, v20, v23, v24, v25, v28, v31, v35, v37, v40, v41, v42,
        v46, v53, v54;
    struct s_140877440_32 *v7;
    struct s_140877440_33 *v13;
    void *v21;
    struct s_140877440_34 *v30;
    struct s_1403ad810_0 *v33;
    bool v44;
    struct s_140877440_36 *v45;
    struct s_140877440_37 *v48;
    uint32_t local_78;
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint64_t local_58;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    local_78 = 0;
    if (a2 != NULL) {
        v1 = a2->f0x100_32;
        if (v1 != 0) {
            v2 = a2->f0x104_32;
            if (v2 >= v1) {
                if (a2->f0x38_32 != -1) {
                    sub_1403c4d50((void *)a2 + 72, &local_70);
                    v3 = *(uint32_u *)local_68;
                } else {
                    local_70 = 0;
                    *(uint32_u *)local_68 = 16;
                    *(uint32_u *)&local_68[4] = 16;
                    v4 = sub_140324c10(0, 32, 8) /* likely */;
                    local_70 = v4;
                    v5 = *(uint32_u *)local_68;
                    if (v5 == 0) {
                        v3 = v5;
                    } else {
                        memcpy(v4, u"<uninitialized>", (int64_t)v5 << 1) /* likely */;
                        v3 = *(uint32_u *)local_68;
                    }
                }
                local_78 = 13;
                v6 = v3 != 0 ? local_70 : (uint64_t)&g_141a682c0;
                v7 = (struct s_140877440_32 *)sub_1403ab3f0(a1, &local_60, 0);
                if (v7->f0x8_32 == 0) {
                    v8 = (uint64_t)&g_141a682c0;
                } else {
                    v8 = v7->f0x0_64;
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 775, u"GetPooledAudioComponent: MaxConcurrentPlayCount AudioComponent : '%s' with Sound Cue: '%s' Max: %d   Curr: %d ", v8, v6, v1, v2) /* likely */;
                local_58 = 0;
                v9 = local_60;
                if (v9 != 0) {
                    sub_140324820(v9) /* likely */;
                    local_60 = 0;
                }
                *(uint64_u *)local_68 = 0;
                v10 = local_70;
                if (v10 != 0) {
                    sub_140324820(v10) /* likely */;
                }
                return 0;
            }
        }
    }
    v11 = a1->f0x738_32;
    if (v11 >= 1) {
        v12 = v11;
        do {
            v13 = *(ptr_u *)(a1->f0x730_64 + ((uint64_t)v12 << 3) - 8);
            a1->f0x738_32 = a1->f0x738_32 - 1;
            v14 = sub_1402d7bd0(a1->f0x738_32, a1->f0x73c_32, 8);
            if ((uint32_t)v14 != a1->f0x73c_32) {
                a1->f0x73c_32 = v14;
                v15 = a1->f0x730_64;
                if (v15 != 0 || (int32_t)v14 >= 1) {
                    a1->f0x730_64 = sub_140324c10(v15, (uint32_t)(v14 << 3), 8) /* likely */;
                }
            }
            if (v13 == NULL) goto continue_b23;
            if ((uint32_t)VCALL(v13, 14)(v13) /* likely */ == 0) goto L_b60;
        continue_b23:
            v16 = a1->f0x738_32;
            v12 = v16;
        } while ((int32_t)v12 > 0);
    }
    v17 = a1->f0x728_32;
    if (v17 < 1) {
        v18 = v17;
    } else {
        v19 = 0;
        v20 = 0;
        do {
            v21 = *(ptr_u *)(v19 + a1->f0x720_64);
            if (v21 != NULL) {
                if ((uint32_t)VCALL(v21, 14)(v21) /* likely */ == 0) {
                    v20 = (uint32_t)v20 + 1;
                    v19 = v19 + 8;
                    goto continue_b35;
                }
            }
            v22 = ~(uint32_t)v20 + a1->f0x728_32;
            if (v22 != 0) {
                v23 = a1->f0x720_64;
                memmove(v23 + ((int64_t)(int32_t)v20 << 3), v23 + ((int64_t)(int32_t)(v20 + 1) << 3), (int64_t)v22 << 3, v23) /* likely */;
            }
            a1->f0x728_32 = a1->f0x728_32 - 1;
            v24 = sub_1402d7bd0(a1->f0x728_32, a1->f0x72c_32, 8);
            if ((uint32_t)v24 == a1->f0x72c_32) goto continue_b35;
            a1->f0x72c_32 = v24;
            v25 = a1->f0x720_64;
            if (v25 != 0 || (int32_t)v24 >= 1) {
                a1->f0x720_64 = sub_140324c10(v25, (uint32_t)(v24 << 3), 8) /* likely */;
            }
        continue_b35:
            v26 = a1->f0x728_32;
        } while ((int32_t)v20 < v26);
        v18 = v26;
    }
    v27 = a1->f0x71c_32;
    if (v27 < 1 || v18 < v27) {
        v13 = (struct s_140877440_33 *)sub_14060f550(a2, *(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 112), 0, 0, 0, 0);
        if (v13 == NULL) {
            return (uint64_t)v13;
        }
    } else {
        if ((a1->f0x490_32 & 0x40000000) != 0) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"Exceeded max concurrent active HearSound() sounds! Sound list:") /* likely */;
            if ((int32_t)a1->f0x71c_32 >= 1) {
                v28 = 0;
                v29 = 0;
                do {
                    v30 = *(ptr_u *)(v28 + a1->f0x720_64);
                    v31 = sub_14061dce0(v30);
                    v32 = v30->f0x23c_32;
                    v33 = (struct s_1403ad810_0 *)v30->f0xa0_64;
                    if (v33 != NULL) {
                        sub_1403ad960(v33, &local_70, 0);
                        v34 = *(uint32_u *)local_68;
                    } else {
                        local_70 = 0;
                        *(uint32_u *)local_68 = 5;
                        *(uint32_u *)&local_68[4] = 5;
                        v35 = sub_140324c10(v33, 10, 8) /* likely */;
                        local_70 = v35;
                        v36 = *(uint32_u *)local_68;
                        if (v36 == 0) {
                            v34 = v36;
                        } else {
                            memcpy(v35, u"None", (int64_t)v36 << 1) /* likely */;
                            v34 = *(uint32_u *)local_68;
                        }
                    }
                    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"%s  Vol: %f  IsPlaying: %d ", v34 != 0 ? local_70 : (uint64_t)&g_141a682c0, (uint64_t)v_fconvert32to64x2((uint64_t)v32), (uint32_t)v31) /* likely */;
                    *(uint64_u *)local_68 = 0;
                    v37 = local_70;
                    if (v37 != 0) {
                        sub_140324820(v37) /* likely */;
                        local_70 = 0;
                    }
                    v38 = v29 + 1;
                    v28 = v28 + 8;
                    v29 = v38;
                } while (v29 < (int32_t)a1->f0x71c_32);
                a2 = (struct s_140877440_1 *)shadow_1;
                a3 = (struct s_140877440_0 *)shadow_2;
            }
        }
        v13 = *(ptr_u *)a1->f0x720_64;
        v13->f0x2d8_64 = 0;
        shadow_1 = 0;
        v13->f0x2e0_64 = shadow_1;
        sub_140625dd0(v13);
        v39 = a1->f0x728_32;
        if (v39 != 1) {
            v40 = a1->f0x720_64;
            memmove(v40, v40 + 8, (int64_t)(int32_t)(v39 - 1) << 3) /* likely */;
        }
        a1->f0x728_32 = a1->f0x728_32 - 1;
        v41 = sub_1402d7bd0(a1->f0x728_32, a1->f0x72c_32, 8);
        if ((uint32_t)v41 != a1->f0x72c_32) {
            a1->f0x72c_32 = v41;
            v42 = a1->f0x720_64;
            if (v42 != 0 || (int32_t)v41 >= 1) {
                a1->f0x720_64 = sub_140324c10(v42, (uint32_t)(v41 << 3), 8) /* likely */;
            }
        }
    }
L_b60:
    v13->f0xa0_64 = (uint64_t)a2;
    v43 = v13->f0xc0_32;
    v13->f0xc0_32 = (((shadow_3 << 3) ^ v43) & 8) ^ v43;
    v44 = a3 == NULL;
    if (!v44) {
        if ((uint32_t)VCALL(a3, 14)(a3) /* likely */ == 0) {
            v13->f0xc0_32 = v13->f0xc0_32 & 0xfffffffe;
            v13->f0xc0_32 = v13->f0xc0_32 | (a5 == 0);
            v45 = (struct s_140877440_36 *)a6;
            v13->f0x1a8_64 = v45->f0x0_64;
            v13->f0x1b0_32 = v45->f0x8_32;
            shadow_1 = (uint64_t)v13;
            v46 = *(uint64_u *)(a3->f0x0_64 + 536);
            ((fn_t)v46)(a3, sub_1403a9c70(a3, *(uint64_u *)&g_1424fc010, 0), &shadow_1, 0) /* likely */;
            goto L_b69;
        }
    }
    v13->f0xc0_32 = v13->f0xc0_32 & 0xfffffffe;
    if (a5 == 0) {
        if (!v44) {
            v13->f0x1a8_64 = a3->f0x90_64;
            v47 = a3->f0x98_32;
            v13->f0x1b0_32 = v47;
        }
        a3 = a1;
    } else {
        v48 = (struct s_140877440_37 *)a6;
        v13->f0x1a8_64 = v48->f0x0_64;
        v49 = v48->f0x8_32;
        v13->f0x1b0_32 = v49;
        a3 = a1;
    }
L_b69:
    sub_1408669f0(a3, v13);
    v50 = a1->f0x728_32;
    v51 = v50 + 1;
    a1->f0x728_32 = v51;
    v52 = a1->f0x72c_32;
    if (v51 > v52) {
        v53 = sub_1402d7bd0((uint32_t)v51, (uint32_t)v52, 8);
        a1->f0x72c_32 = v53;
        v54 = a1->f0x720_64;
        if (v54 != 0 || (int32_t)v53 >= 1) {
            a1->f0x720_64 = sub_140324c10(v54, (uint32_t)(v53 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a1->f0x720_64 + ((int64_t)v50 << 3)) = v13;
    shadow_1 = 1082;
    v13->f0x2e0_64 = shadow_1;
    v13->f0x2d8_64 = (uint64_t)a1;
    return (uint64_t)v13;
}
