/* sub_140f32ee0 @ 0x140f32ee0
 * 1526 bytes, 88 blocks, 409 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f32f21 sub_1402d7bd0
 *   0x140f32f3d sub_140324c10
 *   0x140f32f70 sub_1402d7bd0
 *   0x140f32f90 sub_140324c10
 *   0x140f32fb0 memset (import)
 *   0x140f32fba sub_140f51ee0
 *   0x140f32ff1 sub_140300bd0
 *   0x140f3306c sub_1403ad9a0
 *   0x140f33078 sub_1403ae6f0
 *   0x140f33111 sub_1403a6150
 *   0x140f33128 sub_140370630
 *   0x140f33159 sub_140f23c40
 *   0x140f33164 sub_140eff720
 *   0x140f331a1 sub_1402d7bd0
 *   0x140f331c5 sub_140324c10
 *   0x140f33226 sub_1403ad9a0
 *   0x140f33232 sub_1403ae6f0
 *   0x140f33309 sub_140324c10
 *   0x140f33323 memcpy (import)
 *   0x140f33339 sub_1402eb670
 *   0x140f3338a sub_140324c10
 *   0x140f333a8 sub_1403a6150
 *   0x140f333b9 sub_1402e59e0
 *   0x140f333f5 sub_1402fee70
 *   0x140f33417 sub_1402e9ce0
 *   0x140f334ac (indirect)
 *   0x140f334bf sub_140324820
 * structure: 50 ifs, 0 switches, 7 loops, 6 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x1423c1718 g_1423c1718 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 * interface:
 *   signature: void sub_140f32ee0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f32ee0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[12];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[40];
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[8];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f32ee0_0) == 188, "");

struct s_140f32ee0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f32ee0_32) == 20, "");

struct s_140f32ee0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f32ee0_33) == 24, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140f32ee0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f32ee0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f32ee0_34) == 88, "");

struct s_140f32ee0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f32ee0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f32ee0_35) == 136, "");

struct s_140f32ee0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f32ee0_36) == 16, "");

struct s_140f32ee0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f32ee0_37) == 60, "");

struct s_140f32ee0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f32ee0_38) == 8, "");

struct s_140eff720_0; /* likely: accessed elsewhere (types.h) */

struct s_140f23c40_0; /* likely: accessed elsewhere (types.h) */

struct s_140f32ee0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f32ee0_39) == 24, "");

struct s_140f32ee0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f32ee0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f32ee0_40) == 88, "");

struct s_140f32ee0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f32ee0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f32ee0_41) == 136, "");

struct s_140f32ee0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f32ee0_42) == 60, "");

struct s_140f32ee0_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f32ee0_43) == 8, "");

struct s_140f32ee0_44 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f32ee0_44) == 20, "");

// 0x140f32ee0 sub_140f32ee0 (1526 bytes)
// likely: that there is no result (heuristic)
void sub_140f32ee0(struct s_140f32ee0_0 *a1)
{
    uint64_t v1, v2, v5, v6, v14, v20, v23, v26, v27, v28, v29, v33, v34, v35, v38, v42, v48, v50, v54,
        v58, v59, v60, v62;
    int32_t v3, v8, v10, v13, v24, v30, v31, v32, v37, v46, v51, v57, v61;
    int64_t v4;
    void *v7, *v9, *v12, *v36, *v43, *v44, *v49;
    uint32_t v11, v45, v47, v56;
    struct s_140f32ee0_33 *v15;
    struct s_140f32ee0_34 *v16;
    struct s_140f32ee0_35 *v17;
    struct s_140f32ee0_36 *v18, *v19, *v41;
    struct s_140f32ee0_37 *v21;
    struct s_140f32ee0_38 *v22;
    struct s_140eff720_0 *v25;
    struct s_140f32ee0_39 *v39;
    struct s_140f32ee0_41 *v40;
    struct s_140f32ee0_42 *v52;
    struct s_140f32ee0_43 *v53;
    struct s_140f32ee0_44 *v55;
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    *(ptr_u *)shadow_0 = a1;
    shadow_2 = 0;
    local_58 = 0;
    *(uint64_u *)local_50 = 1;
    v1 = sub_1402d7bd0(1, 0, 8);
    *(uint32_u *)&local_50[4] = v1;
    if ((int32_t)v1 < 1) {
        v2 = 0;
    } else {
        v2 = sub_140324c10(0, (uint32_t)(v1 << 3), 8) /* likely */;
        shadow_2 = v2;
        local_58 = v2;
    }
    *(uint64_u *)v2 = 0;
    v3 = a1->f0x68_32;
    if (v3 < 2) {
        v4 = 1;
    } else {
        *(uint32_u *)local_50 = v3;
        if (v3 > (int32_t)v1) {
            v5 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v1, 8);
            *(uint32_u *)&local_50[4] = v5;
            if (v2 != 0 || (int32_t)v5 >= 1) {
                v2 = sub_140324c10(v2, (uint32_t)(v5 << 3), 8) /* likely */;
                shadow_2 = v2;
                local_58 = v2;
            } else {
                v2 = 0;
            }
        }
        memset(v2 + 8, 0, (int64_t)(v3 - 1) << 3) /* likely */;
        v4 = (uint32_t)v3;
    }
    shadow_1 = 0;
    *(uint64_u *)local_78 = sub_140f51ee0();
    *(uint32_u *)local_70 = 0xffffffff;
    local_68 = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    sub_140300bd0(local_78);
    v6 = local_68 | 0x200;
    shadow_3 = v6;
    v7 = *(ptr_u *)local_78;
    v8 = *(uint32_u *)local_70;
    v9 = *(ptr_u *)&g_1424f1f60;
    if (v8 < 0) {
        v10 = v8;
    } else if (v8 >= *(int32_u *)&g_1424f1f68) {
        v10 = v8;
    } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v9 + ((int64_t)v8 << 3)) + 16) >> 9) & 1) == 0) {
        v10 = v8;
    } else {
        v11 = v8;
        v12 = *(ptr_u *)&g_142471e78;
        for (;;) {
            v13 = v11 + 1;
            if (v13 >= *(int32_u *)&g_1424f1f68) {
                v10 = v13;
                break;
            }
            v14 = (int64_t)v13 << 3;
            v15 = *(ptr_u *)(v9 + v14);
            if (v15 == NULL || (v15->f0x10_64 & v6) != 0) {
                v11 = v13;
                continue;
            }
            if (v12 == NULL) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v12 = *(ptr_u *)&g_142471e78;
                v9 = *(ptr_u *)&g_1424f1f60;
                v6 = shadow_3;
            }
            if (v7 == v12) {
                v10 = v13;
                break;
            }
            v16 = *(ptr_u *)(v9 + v14);
            if (v7 == NULL) {
                v10 = v13;
                break;
            }
            v17 = (struct s_140f32ee0_35 *)v16->f0x50_64;
            if (v17 == NULL) {
                v11 = v13;
                continue;
            }
            for (;;) {
                if (v17 == v7) {
                    v10 = v13;
                    goto break_b23;
                }
                v17 = (struct s_140f32ee0_35 *)v17->f0x80_64;
                if (v17 == NULL) {
                    v11 = v13;
                    break;
                }
            }
        }
    }
break_b23:
    *(ptr_u *)local_78 = (void *)a1 + 96;
    v18 = (void *)a1 + 96;
    v19 = (void *)a1 + 96;
    for (;;) {
        if (v10 < 0) break;
        if (v10 >= *(int32_u *)&g_1424f1f68) {
            v19 = v18;
            break;
        }
        v20 = (int64_t)v10 << 3;
        v21 = *(ptr_u *)(v9 + v20);
        if (v21->f0x38_32 == -1) {
            v22 = (struct s_140f32ee0_38 *)sub_1403a6150(local_60, u"<uninitialized>", 1);
            v9 = *(ptr_u *)&g_1424f1f60;
        } else {
            v22 = (void *)v21 + 72;
        }
        v23 = sub_140370630((void *)a1 + 112, v22->f0x0_64);
        if (v23 != 0) {
            v24 = *(uint32_u *)v23;
            if (v24 < 0) goto L_b36;
            v23 = (uint32_t)v24;
        }
        if ((int32_t)v23 < (int32_t)a1->f0x68_32) {
            v25 = *(ptr_u *)(a1->f0x60_64 + ((uint64_t)(uint32_t)v23 << 3));
            if (v25 != NULL) {
                v26 = sub_140f23c40(*(uint64_u *)(v9 + v20), v25) /* likely */;
                shadow_1 = shadow_1 | (uint32_t)v26;
                v27 = sub_140eff720(v25);
                *(ptr_u *)(shadow_2 + ((int64_t)(int32_t)v27 << 3)) = v25;
                v19 = (void *)a1 + 96;
                goto L_b41;
            }
            a1 = *(ptr_u *)shadow_0;
        }
    L_b36:
        v28 = *(uint64_u *)(v9 + v20);
        v29 = (int32_t)v4;
        v30 = (uint32_t)v4 + 1;
        *(uint32_u *)local_50 = v30;
        v31 = *(uint32_u *)&local_50[4];
        if (v30 <= v31) {
            *(uint64_u *)(shadow_2 + (v29 << 3)) = v28;
            v19 = (void *)a1 + 96;
            v4 = (uint32_t)v30;
        } else {
            v32 = (uint32_t)sub_1402d7bd0((uint32_t)v30, (uint32_t)v31, 8);
            *(uint32_u *)&local_50[4] = v32;
            v33 = shadow_2;
            if (v33 != 0 || v32 >= 1) {
                v34 = sub_140324c10(v33, (uint32_t)(v32 << 3), 8) /* likely */;
                shadow_2 = v34;
                local_58 = v34;
                *(uint64_u *)(shadow_2 + (v29 << 3)) = v28;
                v19 = (void *)a1 + 96;
                v4 = (uint32_t)v30;
            } else {
                *(uint64_u *)(shadow_2 + (v29 << 3)) = v28;
                v19 = (void *)a1 + 96;
                v4 = (uint32_t)v30;
            }
        }
    L_b41:
        v9 = *(ptr_u *)&g_1424f1f60;
        v35 = shadow_3;
        v36 = *(ptr_u *)&g_142471e78;
        for (;;) {
        continue_b42:
            v37 = v10 + 1;
            if (v37 >= *(int32_u *)&g_1424f1f68) {
                v18 = *(ptr_u *)local_78;
                break;
            }
            v38 = (int64_t)v37 << 3;
            v39 = *(ptr_u *)(v9 + v38);
            if (v39 == NULL || (v39->f0x10_64 & v35) != 0) {
                v10 = v37;
                continue;
            }
            if (v36 == NULL) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v36 = *(ptr_u *)&g_142471e78;
                v9 = *(ptr_u *)&g_1424f1f60;
                v35 = shadow_3;
            }
            if (v7 == v36) {
                v18 = *(ptr_u *)local_78;
                break;
            }
            if (v7 != NULL) {
                v40 = *(ptr_u *)(*(uint64_u *)(v9 + v38) + 80);
                if (v40 == NULL) {
                    v10 = v37;
                    continue;
                }
                while (v40 != v7) {
                    v40 = (struct s_140f32ee0_41 *)v40->f0x80_64;
                    if (v40 == NULL) {
                        v10 = v37;
                        goto continue_b42;
                    }
                }
            }
            v18 = *(ptr_u *)local_78;
            break;
        }
        v10 = v37;
        a1 = *(ptr_u *)shadow_0;
    }
    if (shadow_1 != 0) {
        v41 = v19;
        v42 = shadow_2;
    } else if ((uint32_t)v4 != v19->f0x8_32) {
        v41 = v19;
        v42 = shadow_2;
    } else {
        if ((int32_t)v4 < 1) goto L_b85;
        v43 = (void *)v19->f0x0_64;
        v42 = shadow_2;
        v44 = v43;
        v45 = 0;
        while (*(uint64_u *)(v44 + (v42 - (uint64_t)v43)) == *(uint64_u *)v44) {
            v46 = v45 + 1;
            if (v46 >= (int32_t)v4) goto L_b85;
            v44 = v44 + 8;
            v45 = v46;
        }
        v41 = (void *)a1 + 96;
    }
    if ((void *)v19 != &local_58) {
        v19->f0x8_32 = 0;
        v47 = v19->f0xc_32;
        if ((int32_t)v4 < 1) {
            if (v47 != 0) {
                v19->f0xc_32 = 0;
                v48 = v19->f0x0_64;
                if (v48 != 0) {
                    v19->f0x0_64 = sub_140324c10(v48, 0, 8) /* likely */;
                }
            }
        } else {
            if (v47 != (uint32_t)v4) {
                v19->f0xc_32 = v4;
                v19->f0x0_64 = sub_140324c10(v19->f0x0_64, (uint32_t)(v4 << 3), 8) /* likely */;
                v41 = (void *)a1 + 96;
            }
            memcpy(v19->f0x0_64, v42, (int64_t)(int32_t)v4 << 3) /* likely */;
            v19->f0x8_32 = v4;
        }
    }
    v49 = (void *)a1 + 112;
    sub_1402eb670(v49, 0);
    if ((int32_t)a1->f0x68_32 < 2) {
        VCALL(a1, 58)(a1, 1, 0) /* likely */;
    } else {
        v50 = 8;
        v51 = 1;
        do {
            v52 = *(ptr_u *)(v41->f0x0_64 + v50);
            if (v52 == NULL) goto continue_b83;
            if (v52->f0x38_32 == -1) {
                v53 = (struct s_140f32ee0_43 *)sub_1403a6150(&shadow_1, u"<uninitialized>", 1);
            } else {
                v53 = (void *)v52 + 72;
            }
            v54 = v53->f0x0_64;
            sub_1402e59e0(v49, local_78);
            v55 = *(ptr_u *)local_70;
            if (v55 != NULL) {
                v55->f0x0_64 = v54;
                v55->f0x8_32 = v51;
                v55->f0xc_32 = 0xffffffff;
            }
            *(uint32_u *)shadow_0 = *(uint32_u *)local_78;
            v56 = v55->f0x0_32;
            if ((uint8_t)sub_1402fee70(v49, v56, v55, shadow_0, 0) != 0) goto continue_b83;
            if ((uint32_t)sub_1402e9ce0(v49, a1->f0x78_32 - a1->f0xa4_32, 0) == 0) {
                v57 = (a1->f0xb8_32 - 1) & v56;
                v55->f0x10_32 = v57;
                v58 = a1->f0xb0_64;
                v59 = (uint64_t)a1 + 168;
                v55->f0xc_32 = *(uint32_u *)(((v58 == 0 ? v59 : 0) | v58) + ((((int64_t)(int32_t)a1->f0xb8_32 - 1) & v57) << 2));
                v60 = a1->f0xb0_64;
                *(uint32_u *)(((v60 == 0 ? v59 : 0) | v60) + ((((int64_t)(int32_t)a1->f0xb8_32 - 1) & v57) << 2)) = *(uint32_u *)shadow_0;
            }
        continue_b83:
            v61 = v51 + 1;
            v50 = v50 + 8;
            v51 = v61;
        } while (v51 < (int32_t)a1->f0x68_32);
        VCALL(a1, 58)(a1, 1, 0) /* likely */;
    }
L_b85:
    v62 = shadow_2;
    if (v62 != 0) {
        sub_140324820(v62) /* likely */;
    }
    return;
}
