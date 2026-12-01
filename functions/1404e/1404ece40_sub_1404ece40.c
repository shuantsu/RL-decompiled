/* sub_1404ece40 @ 0x1404ece40
 * 1753 bytes, 74 blocks, 421 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c3270, unwind sub_1419c3290, unwind sub_1419c32b0, unwind sub_1419c32d0, unwind sub_1419c32f0, unwind sub_1419c3300, unwind sub_1419c3310, unwind sub_1419c3320
 * calls:
 *   0x1404ece6e sub_140498d70
 *   0x1404ecf13 sub_140498d70
 *   0x1404ecfa3 class_141bff430::class_141bff430
 *   0x1404ecfb7 sub_140550b60
 *   0x1404ecfce (indirect)
 *   0x1404ecfd3 sub_14054abe0
 *   0x1404ecfe0 atexit
 *   0x1404ed00c sub_14057d9c0
 *   0x1404ed02a sub_1404ee7a0
 *   0x1404ed03a sub_140498d70
 *   0x1404ed0c3 class_141bff430::class_141bff430
 *   0x1404ed0d7 sub_140550b60
 *   0x1404ed0ee (indirect)
 *   0x1404ed0f3 sub_14054abe0
 *   0x1404ed100 atexit
 *   0x1404ed12c sub_14057d9c0
 *   0x1404ed14a sub_1404ee530
 *   0x1404ed15a sub_140498d70
 *   0x1404ed1e3 class_141bff430::class_141bff430
 *   0x1404ed1f7 sub_140550b60
 *   0x1404ed20e (indirect)
 *   0x1404ed213 sub_14054abe0
 *   0x1404ed220 atexit
 *   0x1404ed24c sub_14057d9c0
 *   0x1404ed27c sub_1405778a0
 *   0x1404ed2ee (indirect)
 *   0x1404ed307 sub_140498d70
 *   0x1404ed393 class_141bff430::class_141bff430
 *   0x1404ed3a7 sub_140550b60
 *   0x1404ed3be (indirect)
 *   0x1404ed3c3 sub_14054abe0
 *   0x1404ed3d0 atexit
 *   0x1404ed3fc sub_14057d9c0
 *   0x1404ed430 sub_1405778a0
 *   0x1404ed47e (indirect)
 *   0x1404ed48f (indirect)
 *   0x1404ed4de sub_1404ec9b0
 *   0x1404ed4f5 sub_1404ec6d0
 * structure: 39 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x141b85978 g_141b85978 stored
 *   0x1422bde00 g_1422bde00 addr
 *   0x1422bdf00 g_1422bdf00 addr
 *   0x1422be000 g_1422be000 addr
 *   0x1422be100 g_1422be100 addr
 *   0x1422be200 g_1422be200 addr
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422f6950 g_1422f6950 read 8
 *   0x1423c17cc g_1423c17cc read 4
 *   0x1423c17d8 g_1423c17d8 read 4
 *   0x1423d18b8 g_1423d18b8 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f5c50 g_1424f5c50 read|write|arg 8
 *   0x1424f5c98 g_1424f5c98 read|write 4
 *   0x1424f5ca0 g_1424f5ca0 read|write|arg 8
 *   0x1424f5cf0 g_1424f5cf0 read|write|arg 8
 *   (1 more)
 * interface:
 *   signature: i64@rax sub_1404ece40(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404ece40_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1404ece40_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ece40_3) == 24, "");

struct s_1404ece40_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ece40_2) == 8, "");

struct s_1404ece40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1404ece40_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ece40_1) == 16, "");

struct s_1404ece40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ece40_32) == 76, "");

struct s_14057d9c0_2; /* likely: accessed elsewhere (types.h) */

struct s_1404ece40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ece40_33) == 76, "");

struct s_1404ee7a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404ece40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ece40_34) == 56, "");

struct s_1404ece40_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ece40_35) == 76, "");

struct s_1404ee530_0; /* likely: accessed elsewhere (types.h) */

struct s_1404ece40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ece40_36) == 56, "");

struct s_1404ece40_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ece40_37) == 76, "");

struct s_1404ece40_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[182];
    uint16_t f0x11e_16;
    uint16_t f0x120_16;
    uint16_t f0x122_16;
    uint8_t _pad_0x124[72];
    uint16_t f0x16c_16;
    uint16_t f0x16e_16;
    uint16_t f0x170_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ece40_38) == 370, "");

struct s_1404ece40_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ece40_39) == 56, "");

struct s_1404ece40_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ece40_40) == 64, "");

struct s_1404ece40_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ece40_41) == 76, "");

struct s_1404ece40_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ece40_42) == 56, "");

struct s_1404ece40_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[52];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ece40_43) == 80, "");

struct s_1404ec6d0_2; /* likely: accessed elsewhere (types.h) */

// 0x1404ece40 sub_1404ece40 (1753 bytes)
// likely: the result (heuristic)
uint64_t sub_1404ece40(uint32_t a1, struct s_1404ece40_1 *a2, struct s_1404ece40_2 *a3, struct s_1404ece40_3 *a4, uint64_t a5)
{
    struct s_1404ece40_32 *v1;
    int32_t v2, v8, v13, v18, v23, v28, v33, v38, v43, v48;
    uint64_t v3, v5, v9, v15, v25, v35, v45, v52;
    void *v4, *v7, *v14, *v17, *v24, *v27, *v34, *v37, *v44, *v47, *v53, *v56, *v57;
    uint32_t v6, v10, v16, v19, v21, v26, v29, v31, v36, v39, v41, v46, v49, v50, v55;
    struct s_14057d9c0_2 *v11;
    struct s_1404ece40_41 *v12;
    struct s_1404ece40_38 *v20;
    struct s_1404ece40_35 *v22;
    struct s_1404ee530_0 *v30;
    struct s_1404ece40_33 *v32;
    struct s_1404ee7a0_0 *v40;
    struct s_1404ece40_37 *v42;
    struct s_1404ece40_40 *v51;
    uint16_t v54;
    uint128_t v58;
    uint32_t local_38;
    uint8_t local_34[8];
    uint32_t local_2c;

    v1 = (struct s_1404ece40_32 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v2 = v1->f0x48_32;
    if (v2 == 0) {
        v3 = v2;
        v4 = NULL;
    } else {
        v5 = v1->f0x40_64;
        v6 = *(uint32_u *)(((v5 == 0 ? (uint64_t)v1 + 56 : 0) | v5) + (((uint64_t)((int64_t)v2 - 1) & 0x422bde00) << 2));
        if (v6 == -1) {
            v3 = v6;
            v4 = NULL;
        } else {
            v7 = (void *)v1->f0x0_64;
            v8 = v6;
            for (;;) {
                v9 = v8;
                v4 = v7 + v9 * 24;
                if (*(uint64_u *)v4 == (uint64_t)&g_1422bde00) {
                    v3 = v9 * 3;
                    break;
                }
                v10 = *(uint32_u *)(v4 + 16);
                if (v10 == -1) {
                    v3 = v10;
                    v4 = NULL;
                    break;
                }
                v8 = v10;
            }
        }
    }
    v11 = *(ptr_u *)(v4 == NULL ? 0 : (uint64_t)v4 + 8);
    if (a1 == 1) {
        v12 = (struct s_1404ece40_41 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
        v13 = v12->f0x48_32;
        if (v13 == 0) {
            v14 = NULL;
        } else {
            v15 = v12->f0x40_64;
            v16 = *(uint32_u *)(((v15 == 0 ? (uint64_t)v12 + 56 : 0) | v15) + (((uint64_t)((int64_t)v13 - 1) & 0x422bdf00) << 2));
            if (v16 == -1) {
                v14 = NULL;
            } else {
                v17 = (void *)v12->f0x0_64;
                v18 = v16;
                for (;;) {
                    v14 = v17 + (int64_t)v18 * 24;
                    if (*(uint64_u *)v14 == (uint64_t)&g_1422bdf00) break;
                    v19 = *(uint32_u *)(v14 + 16);
                    if (v19 == -1) {
                        v14 = NULL;
                        break;
                    }
                    v18 = v19;
                }
            }
        }
        v20 = *(ptr_u *)(v14 == NULL ? 0 : (uint64_t)v14 + 8);
        v21 = *(uint32_u *)&g_1424f5c98;
        if (((uint8_t)v21 & 1) == 0) {
            *(uint32_u *)&g_1424f5c98 = v21 | 1;
            class_141bff430__ctor((struct class_141bff430 *)&g_1424f5c50);
            *(ptr_u *)&g_1424f5c50 = (void *)&g_141b85978;
            if ((uint32_t)sub_140550b60() == 0) {
                sub_14054abe0(&g_1424f5c50);
            } else {
                ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1424f5c50 + 48))(&g_1424f5c50) /* likely */;
            }
            atexit(sub_141a07980);
        }
        sub_14057d9c0(&g_1424f5c50, *(uint64_u *)&g_1422f6950, v11, v20, 32, 0, 0);
        *(uint64_u *)local_34 = 0;
        local_2c = 0x3f800000;
        local_38 = a3->f0x0_32;
    } else {
        if (a1 != 2) {
            if (a1 == 3) {
                v22 = (struct s_1404ece40_35 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
                v23 = v22->f0x48_32;
                if (v23 == 0) {
                    v24 = NULL;
                } else {
                    v25 = v22->f0x40_64;
                    v26 = *(uint32_u *)(((v25 == 0 ? (uint64_t)v22 + 56 : 0) | v25) + (((uint64_t)((int64_t)v23 - 1) & 0x422be100) << 2));
                    if (v26 == -1) {
                        v24 = NULL;
                    } else {
                        v27 = (void *)v22->f0x0_64;
                        v28 = v26;
                        for (;;) {
                            v24 = v27 + (int64_t)v28 * 24;
                            if (*(uint64_u *)v24 == (uint64_t)&g_1422be100) break;
                            v29 = *(uint32_u *)(v24 + 16);
                            if (v29 == -1) {
                                v24 = NULL;
                                break;
                            }
                            v28 = v29;
                        }
                    }
                }
                v30 = *(ptr_u *)(v24 == NULL ? 0 : (uint64_t)v24 + 8);
                v31 = *(uint32_u *)&g_1424f5c98;
                if (((uint8_t)v31 & 4) == 0) {
                    *(uint32_u *)&g_1424f5c98 = v31 | 4;
                    class_141bff430__ctor((struct class_141bff430 *)&g_1424f5cf0);
                    *(ptr_u *)&g_1424f5cf0 = (void *)&g_141b85978;
                    if ((uint32_t)sub_140550b60() == 0) {
                        sub_14054abe0(&g_1424f5cf0);
                    } else {
                        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1424f5cf0 + 48))(&g_1424f5cf0) /* likely */;
                    }
                    atexit(sub_141a079e0);
                }
                sub_14057d9c0(&g_1424f5cf0, *(uint64_u *)&g_1422f6950, v11, v30, 32, 0, 0);
                v3 = sub_1404ee530(v30, a2, a3, a4, a5);
                return v3;
            }
            if (a1 != 4) {
                return v3;
            }
            v32 = (struct s_1404ece40_33 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
            v33 = v32->f0x48_32;
            if (v33 == 0) {
                v34 = NULL;
            } else {
                v35 = v32->f0x40_64;
                v36 = *(uint32_u *)(((v35 == 0 ? (uint64_t)v32 + 56 : 0) | v35) + (((uint64_t)((int64_t)v33 - 1) & 0x422be200) << 2));
                if (v36 == -1) {
                    v34 = NULL;
                } else {
                    v37 = (void *)v32->f0x0_64;
                    v38 = v36;
                    for (;;) {
                        v34 = v37 + (int64_t)v38 * 24;
                        if (*(uint64_u *)v34 == (uint64_t)&g_1422be200) break;
                        v39 = *(uint32_u *)(v34 + 16);
                        if (v39 == -1) {
                            v34 = NULL;
                            break;
                        }
                        v38 = v39;
                    }
                }
            }
            v40 = *(ptr_u *)(v34 == NULL ? 0 : (uint64_t)v34 + 8);
            v41 = *(uint32_u *)&g_1424f5c98;
            if (((uint8_t)v41 & 8) == 0) {
                *(uint32_u *)&g_1424f5c98 = v41 | 8;
                class_141bff430__ctor((struct class_141bff430 *)&g_1424f5d40);
                *(ptr_u *)&g_1424f5d40 = (void *)&g_141b85978;
                if ((uint32_t)sub_140550b60() == 0) {
                    sub_14054abe0(&g_1424f5d40);
                } else {
                    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1424f5d40 + 48))(&g_1424f5d40) /* likely */;
                }
                atexit(sub_141a07a10);
            }
            sub_14057d9c0(&g_1424f5d40, *(uint64_u *)&g_1422f6950, v11, v40, 32, 0, 0);
            v3 = sub_1404ee7a0(v40, a2, a3, a4, a5);
            return v3;
        }
        v42 = (struct s_1404ece40_37 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
        v43 = v42->f0x48_32;
        if (v43 == 0) {
            v44 = NULL;
        } else {
            v45 = v42->f0x40_64;
            v46 = *(uint32_u *)(((v45 == 0 ? (uint64_t)v42 + 56 : 0) | v45) + (((uint64_t)((int64_t)v43 - 1) & 0x422be000) << 2));
            if (v46 == -1) {
                v44 = NULL;
            } else {
                v47 = (void *)v42->f0x0_64;
                v48 = v46;
                for (;;) {
                    v44 = v47 + (int64_t)v48 * 24;
                    if (*(uint64_u *)v44 == (uint64_t)&g_1422be000) break;
                    v49 = *(uint32_u *)(v44 + 16);
                    if (v49 == -1) {
                        v44 = NULL;
                        break;
                    }
                    v48 = v49;
                }
            }
        }
        v20 = *(ptr_u *)(v44 == NULL ? 0 : (uint64_t)v44 + 8);
        v50 = *(uint32_u *)&g_1424f5c98;
        if (((uint8_t)v50 & 2) == 0) {
            *(uint32_u *)&g_1424f5c98 = v50 | 2;
            class_141bff430__ctor((struct class_141bff430 *)&g_1424f5ca0);
            *(ptr_u *)&g_1424f5ca0 = (void *)&g_141b85978;
            if ((uint32_t)sub_140550b60() == 0) {
                sub_14054abe0(&g_1424f5ca0);
            } else {
                ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1424f5ca0 + 48))(&g_1424f5ca0) /* likely */;
            }
            atexit(sub_141a079b0);
        }
        sub_14057d9c0(&g_1424f5ca0, *(uint64_u *)&g_1422f6950, v11, v20, 32, 0, 0);
        *(uint32_u *)&local_34[4] = 0;
        local_2c = 0x3f800000;
        local_38 = a3->f0x0_32;
        v51 = (struct s_1404ece40_40 *)a2->f0x8_64;
        if ((v20->f0x20_8 & 1) == 0) {
            sub_1405778a0(v20);
        }
        v52 = v20->f0x60_64;
        if (v20->f0x120_16 != 0) {
            v51->f0x38_64 = *(uint64_u *)&g_1423d18b8;
            v53 = *(ptr_u *)&g_1424f43b0;
            VCALL(v53, 107)(v53, v52, v20->f0x11e_16, v20->f0x122_16, v51->f0x30_64, v51->f0x28_64, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
        }
        *(uint32_u *)local_34 = a3->f0x4_32;
    }
    if (v20->f0x170_16 != 0) {
        if ((v20->f0x20_8 & 1) == 0) {
            sub_1405778a0(v20);
        }
        v54 = v20->f0x170_16;
        v55 = v54 > 15 ? 16 : (uint32_t)v54;
        if (v55 != 0) {
            v56 = *(ptr_u *)&g_1424f43b0;
            VCALL(v56, 134)(v56, v20->f0x60_64, v20->f0x16c_16, v20->f0x16e_16, v55, &local_38, 0xffffffff) /* likely */;
        }
    }
    v57 = *(ptr_u *)(a4->f0x10_64 + 16);
    v58 = VCALL(v57, 4)(v57) /* likely */;
    if (*(uint32_u *)(a4->f0x10_64 + 76) == 0) {
        v58 = 0x3f800000;
    }
    if (*(uint32_u *)&g_1423c17cc != 0 && *(uint32_u *)&g_1423c17d8 == 0) {
        v58 = 0x3f800000;
    }
    sub_1404ec9b0((void *)v20 + 316, v20, v58, (void *)a4 + 320, (void *)a4 + 304);
    v3 = sub_1404ec6d0((void *)v20 + 334, v20, a5);
    return v3;
}
