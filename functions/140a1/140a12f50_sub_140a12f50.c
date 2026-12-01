/* sub_140a12f50 @ 0x140a12f50
 * 1930 bytes, 56 blocks, 453 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d6df0, unwind sub_1419d6e10, unwind sub_1419d6e20, unwind sub_1419d6e30, unwind sub_1419d6e50, unwind sub_1419d6e60
 * calls:
 *   0x140a12f9a sub_140a8b760
 *   0x140a13060 sub_140550340
 *   0x140a1306d atexit
 *   0x140a13093 (indirect)
 *   0x140a130ea sub_140550340
 *   0x140a130f7 atexit
 *   0x140a13119 (indirect)
 *   0x140a13121 sub_140a21220
 *   0x140a1313d (indirect)
 *   0x140a13140 sub_14041a790
 *   0x140a1315c (indirect)
 *   0x140a1315f sub_140450250
 *   0x140a1317b (indirect)
 *   0x140a1318d (indirect)
 *   0x140a13193 sub_1404503d0
 *   0x140a131af (indirect)
 *   0x140a131fb (indirect)
 *   0x140a13207 sub_140498d70
 *   0x140a1327f sub_140498d70
 *   0x140a1332e sub_14057d9c0
 *   0x140a13363 sub_140a3db50
 *   0x140a133fe sub_14057d9c0
 *   0x140a13434 sub_140a3db50
 *   0x140a134ce sub_14057d9c0
 *   0x140a13503 sub_140a3db50
 *   0x140a1359e sub_14057d9c0
 *   0x140a135d4 sub_140a3db50
 *   0x140a135df sub_140a417b0
 *   0x140a13662 sub_140a74970
 *   0x140a13676 (indirect)
 *   0x140a136b0 sub_140a8f450
 * structure: 31 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x141d24510 g_141d24510 stored
 *   0x141d24560 g_141d24560 stored
 *   0x1422b1520 g_1422b1520 read 16
 *   0x1422b1540 g_1422b1540 read 16
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422def70 g_1422def70 addr
 *   0x1422e06a0 g_1422e06a0 addr
 *   0x1422e07a0 g_1422e07a0 addr
 *   0x1422e08a0 g_1422e08a0 addr
 *   0x1422e09a0 g_1422e09a0 addr
 *   0x1422f6950 g_1422f6950 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142500c70 g_142500c70 arg
 *   0x142500cb8 g_142500cb8 arg
 *   0x142500d00 g_142500d00 arg
 *   0x142500d48 g_142500d48 arg
 *   (13 more)
 * interface:
 *   signature: void sub_140a12f50(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a12f50_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a12f50_2) == 20, "");

struct s_140a12f50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140a12f50_32 * */
    uint8_t _pad_0x18[104];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a12f50_1) == 144, "");

struct s_140a12f50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a12f50_32) == 48, "");

struct s_140a12f50_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a12f50_33) == 76, "");

struct s_14057d9c0_2; /* likely: accessed elsewhere (types.h) */

struct s_140a12f50_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a12f50_34) == 76, "");

struct s_14057d9c0_3; /* likely: accessed elsewhere (types.h) */

// 0x140a12f50 sub_140a12f50 (1930 bytes)
// likely: that there is no result (heuristic)
void sub_140a12f50(uint64_t a1, struct s_140a12f50_1 *a2, struct s_140a12f50_2 *a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint128_t v1, v3, v4;
    struct s_140a12f50_32 *v2;
    uint64_t v5, v8, v14, v16, v19, v28, v37, v44, v51, v58;
    uint32_t v6, v10, v12, v21, v22, v23, v29, v32, v38, v41, v45, v48, v52, v55, v59, v62, v64, v65,
        v67;
    bool v7;
    void *v9, *v11, *v13, *v15, *v17, *v18, *v20, *v24, *v27, *v30, *v36, *v39, *v43, *v46, *v50, *v53,
        *v57, *v60, *v66;
    struct s_140a12f50_33 *v25;
    int32_t v26, v31, v35, v40, v47, v54, v61;
    struct s_14057d9c0_2 *v33;
    struct s_140a12f50_34 *v34;
    struct s_14057d9c0_3 *v42;
    struct s_14057d9c0_3 *v49;
    struct s_14057d9c0_3 *v56;
    struct s_14057d9c0_3 *v63;
    uint32_t local_c8;
    uint8_t local_78[16];
    uint128_t local_68;

    v1 = *(uint128_u *)a6;
    local_c8 = 0;
    sub_140a8b760(&g_142505eb0, 0, 0, 0) /* likely */;
    v2 = (struct s_140a12f50_32 *)a2->f0x10_64;
    *(uint64_u *)local_78 = v2->f0x20_64 & 0x80000000000000;
    *(uint64_u *)&local_78[8] = 0;
    v3 = *(uint128_u *)local_78;
    *(uint64_u *)local_78 = 0;
    *(uint64_u *)&local_78[8] = v2->f0x28_64 & 0x200000000000;
    v4 = *(uint128_u *)local_78;
    v5 = v4 | v_shuffle8x16(v4, v4, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    v6 = a5;
    v7 = ((uint64_t)v3 | (uint64_t)v_shuffle8x16(v3, v3, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0;
    if (!v7) {
        if (v5 == 0) {
            if (v6 != 0) {
                v8 = sub_140a21220();
                v9 = *(ptr_u *)&g_1424f43b0;
                VCALL(v9, 151)(v9, v8) /* likely */;
            } else {
                v10 = *(uint32_u *)&g_1425017d0;
                if (((uint8_t)v10 & 1) == 0) {
                    *(uint32_u *)&g_1425017d0 = v10 | 1;
                    *(uint128_u *)&g_1425017b0 = 0;
                    *(uint32_u *)&g_1425017c0 = *(uint32_u *)&g_1425017c0 & 0xfffffffe;
                    *(ptr_u *)&g_1425017a0 = (void *)&g_141d24510;
                    *(uint64_u *)&g_1425017c8 = 0;
                    sub_140550340(&g_1425017a0);
                    atexit(sub_141a1b7a0);
                }
                if ((*(uint8_t *)&g_1425017c0 & 1) == 0) {
                    for (;;) {
                    }
                }
                v11 = *(ptr_u *)&g_1424f43b0;
                VCALL(v11, 151)(v11, *(uint64_u *)&g_1425017c8) /* likely */;
            }
        } else {
            v12 = *(uint32_u *)&g_142501808;
            if (((uint8_t)v12 & 1) == 0) {
                *(uint32_u *)&g_142501808 = v12 | 1;
                *(uint128_u *)&g_1425017e8 = 0;
                *(uint32_u *)&g_1425017f8 = *(uint32_u *)&g_1425017f8 & 0xfffffffe;
                *(ptr_u *)&g_1425017d8 = (void *)&g_141d24560;
                *(uint64_u *)&g_142501800 = 0;
                sub_140550340(&g_1425017d8);
                atexit(sub_141a1b750);
            }
            if ((*(uint8_t *)&g_1425017f8 & 1) == 0) {
                for (;;) {
                }
            }
            v13 = *(ptr_u *)&g_1424f43b0;
            VCALL(v13, 151)(v13, *(uint64_u *)&g_142501800) /* likely */;
            v1 = *(uint128_u *)&g_1422b1520;
        }
    }
    v14 = sub_14041a790();
    v15 = *(ptr_u *)&g_1424f43b0;
    VCALL(v15, 91)(v15, v14) /* likely */;
    v16 = sub_140450250();
    v17 = *(ptr_u *)&g_1424f43b0;
    VCALL(v17, 149)(v17, v16) /* likely */;
    v18 = *(ptr_u *)&g_1424f43b0;
    VCALL(v18, 156)(v18, 7) /* likely */;
    v19 = sub_1404503d0();
    v20 = *(ptr_u *)&g_1424f43b0;
    VCALL(v20, 150)(v20, v19) /* likely */;
    v21 = a2->f0x84_32;
    v22 = a2->f0x80_32;
    v23 = a2->f0x88_32 + v22;
    v24 = *(ptr_u *)&g_1424f43b0;
    VCALL(v24, 93)(v24, v22, v21, v23, v23, a2->f0x8c_32 + v21, 0x3f800000) /* likely */;
    v25 = (struct s_140a12f50_33 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v26 = v25->f0x48_32;
    if (v26 == 0) {
        v27 = NULL;
    } else {
        v28 = v25->f0x40_64;
        v29 = *(uint32_u *)(((v28 == 0 ? (uint64_t)v25 + 56 : 0) | v28) + (((uint64_t)((int64_t)v26 - 1) & 0x422def70) << 2));
        if (v29 == -1) {
            v27 = NULL;
        } else {
            v30 = (void *)v25->f0x0_64;
            v31 = v29;
            for (;;) {
                v27 = v30 + (int64_t)v31 * 24;
                if (*(uint64_u *)v27 == (uint64_t)&g_1422def70) break;
                v32 = *(uint32_u *)(v27 + 16);
                if (v32 == -1) {
                    v27 = NULL;
                    break;
                }
                v31 = v32;
            }
        }
    }
    v33 = *(ptr_u *)(v27 == NULL ? 0 : (uint64_t)v27 + 8);
    v34 = (struct s_140a12f50_34 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v35 = v34->f0x48_32;
    if (a4 == 0) {
        if (v6 == 0) {
            if (v35 == 0) {
                v36 = NULL;
            } else {
                v37 = v34->f0x40_64;
                v38 = *(uint32_u *)(((v37 == 0 ? (uint64_t)v34 + 56 : 0) | v37) + (((uint64_t)((int64_t)v35 - 1) & 0x422e06a0) << 2));
                if (v38 == -1) {
                    v36 = NULL;
                } else {
                    v39 = (void *)v34->f0x0_64;
                    v40 = v38;
                    for (;;) {
                        v36 = v39 + (int64_t)v40 * 24;
                        if (*(uint64_u *)v36 == (uint64_t)&g_1422e06a0) break;
                        v41 = *(uint32_u *)(v36 + 16);
                        if (v41 == -1) {
                            v36 = NULL;
                            break;
                        }
                        v40 = v41;
                    }
                }
            }
            v42 = *(ptr_u *)(v36 == NULL ? 0 : (uint64_t)v36 + 8);
            sub_14057d9c0(&g_142500c70, *(uint64_u *)&g_1422f6950, v33, v42, 32, 0, 0);
            local_68 = *(uint128_u *)&g_1422b1540;
            *(uint128_u *)local_78 = v1;
            sub_140a3db50(v42, a2, a3, local_78, &local_68);
        } else {
            if (v35 == 0) {
                v43 = NULL;
            } else {
                v44 = v34->f0x40_64;
                v45 = *(uint32_u *)(((v44 == 0 ? (uint64_t)v34 + 56 : 0) | v44) + (((uint64_t)((int64_t)v35 - 1) & 0x422e08a0) << 2));
                if (v45 == -1) {
                    v43 = NULL;
                } else {
                    v46 = (void *)v34->f0x0_64;
                    v47 = v45;
                    for (;;) {
                        v43 = v46 + (int64_t)v47 * 24;
                        if (*(uint64_u *)v43 == (uint64_t)&g_1422e08a0) break;
                        v48 = *(uint32_u *)(v43 + 16);
                        if (v48 == -1) {
                            v43 = NULL;
                            break;
                        }
                        v47 = v48;
                    }
                }
            }
            v49 = *(ptr_u *)(v43 == NULL ? 0 : (uint64_t)v43 + 8);
            sub_14057d9c0(&g_142500d00, *(uint64_u *)&g_1422f6950, v33, v49, 32, 0, 0);
            local_68 = *(uint128_u *)((void *)a2 + 4704);
            *(uint128_u *)local_78 = v1;
            sub_140a3db50(v49, a2, a3, local_78, &local_68);
        }
    } else if (v6 == 0) {
        if (v35 == 0) {
            v50 = NULL;
        } else {
            v51 = v34->f0x40_64;
            v52 = *(uint32_u *)(((v51 == 0 ? (uint64_t)v34 + 56 : 0) | v51) + (((uint64_t)((int64_t)v35 - 1) & 0x422e07a0) << 2));
            if (v52 == -1) {
                v50 = NULL;
            } else {
                v53 = (void *)v34->f0x0_64;
                v54 = v52;
                for (;;) {
                    v50 = v53 + (int64_t)v54 * 24;
                    if (*(uint64_u *)v50 == (uint64_t)&g_1422e07a0) break;
                    v55 = *(uint32_u *)(v50 + 16);
                    if (v55 == -1) {
                        v50 = NULL;
                        break;
                    }
                    v54 = v55;
                }
            }
        }
        v56 = *(ptr_u *)(v50 == NULL ? 0 : (uint64_t)v50 + 8);
        sub_14057d9c0(&g_142500cb8, *(uint64_u *)&g_1422f6950, v33, v56, 32, 0, 0);
        local_68 = *(uint128_u *)&g_1422b1540;
        *(uint128_u *)local_78 = v1;
        sub_140a3db50(v56, a2, a3, local_78, &local_68);
    } else {
        if (v35 == 0) {
            v57 = NULL;
        } else {
            v58 = v34->f0x40_64;
            v59 = *(uint32_u *)(((v58 == 0 ? (uint64_t)v34 + 56 : 0) | v58) + (((uint64_t)((int64_t)v35 - 1) & 0x422e09a0) << 2));
            if (v59 == -1) {
                v57 = NULL;
            } else {
                v60 = (void *)v34->f0x0_64;
                v61 = v59;
                for (;;) {
                    v57 = v60 + (int64_t)v61 * 24;
                    if (*(uint64_u *)v57 == (uint64_t)&g_1422e09a0) break;
                    v62 = *(uint32_u *)(v57 + 16);
                    if (v62 == -1) {
                        v57 = NULL;
                        break;
                    }
                    v61 = v62;
                }
            }
        }
        v63 = *(ptr_u *)(v57 == NULL ? 0 : (uint64_t)v57 + 8);
        sub_14057d9c0(&g_142500d48, *(uint64_u *)&g_1422f6950, v33, v63, 32, 0, 0);
        *(uint128_u *)local_78 = *(uint128_u *)((void *)a2 + 4704);
        local_68 = v1;
        sub_140a3db50(v63, a2, a3, &local_68, local_78);
    }
    sub_140a417b0(v33, a2);
    v64 = a2->f0x8c_32;
    v65 = a2->f0x88_32;
    sub_140a74970(0.0f, 0.0f, v_sitof32x4((uint128_t)v65), v_sitof32x4((uint128_t)v64), (uint32_t)v_sitof32x4((uint128_t)a3->f0x4_32), (uint32_t)v_sitof32x4((uint128_t)a3->f0x8_32), (uint32_t)v_sitof32x4((uint128_t)a3->f0xc_32), (uint32_t)v_sitof32x4((uint128_t)a3->f0x10_32), v65, v64, *(uint32_u *)&g_142506034, *(uint32_u *)&g_142506038, 0);
    v66 = *(ptr_u *)&g_1424f43b0;
    VCALL(v66, 156)(v66, 15) /* likely */;
    local_68 = u128(0xffffffffffffffff, 0xffffffffffffffff);
    if (v7 || v5 != 0) {
        v67 = 1;
    } else {
        v67 = 0;
    }
    sub_140a8f450(&g_142505eb0, v67, 0, &local_68);
    return;
}
