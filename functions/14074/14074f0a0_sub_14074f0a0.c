/* sub_14074f0a0 @ 0x14074f0a0
 * 921 bytes, 57 blocks, 233 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14074f0f4 sub_140324c10
 *   0x14074f11b sub_140750490
 *   0x14074f1ac sub_1402d7bd0
 *   0x14074f1cd sub_140324c10
 *   0x14074f207 sub_1402d7bd0
 *   0x14074f229 sub_140324c10
 *   0x14074f265 sub_1402d7bd0
 *   0x14074f287 sub_140324c10
 *   0x14074f2c3 sub_1402d7bd0
 *   0x14074f2e5 sub_140324c10
 *   0x14074f321 (indirect)
 *   0x14074f338 sub_14075bc00
 * tail calls:
 *   sub_140750a80
 *   sub_14075c9a0
 * structure: 32 ifs, 0 switches, 2 loops, 7 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1738 g_1423c1738 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_14074f0a0(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14074e560_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_14074f0a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
    uint32_t f0x1d8_32;
    uint32_t f0x1dc_32;
    uint8_t _pad_0x1e0[8];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074f0a0_0) == 492, "");

struct s_14074f0a0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[16];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074f0a0_3) == 112, "");

struct s_14074f0a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[182];
    uint8_t f0xce_8;
    uint8_t _pad_0xcf[5];
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    uint8_t _pad_0xd8[32];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074f0a0_32) == 252, "");

struct s_14074f0a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074f0a0_33) == 492, "");

struct s_14074f0a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[484];
    uint32_t f0x1e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074f0a0_34) == 488, "");

struct s_14074f0a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074f0a0_35) == 132, "");

struct s_14074f0a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[968];
    uint64_t f0x3c8_64; /* pointer */
    uint32_t f0x3d0_32;
    uint8_t _pad_0x3d4[244];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074f0a0_36) == 1228, "");

// 0x14074f0a0 sub_14074f0a0 (921 bytes)
// likely: that there is no result (heuristic)
void sub_14074f0a0(struct s_14074f0a0_0 *a1, uint64_t a2, uint32_t a3, struct s_14074f0a0_3 *a4)
{
    int32_t v1, v5, v7, v9, v10, v11, v12, v15, v16, v17, v20, v21, v22, v25, v26, v27, v35, v37, v38,
        v39;
    uint64_t v2, v13, v14, v18, v19, v23, v24, v28, v29, v30, v31, v36;
    uint32_t v3, v6, v8;
    struct s_14074f0a0_32 *v4;
    struct s_14074f0a0_35 *v32;
    void *v33;
    struct s_14074f0a0_36 *v34;
    uint32_t local_58;
    uint8_t local_54[8];
    uint32_t local_4c;
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    v1 = a1->f0x1dc_32;
    a1->f0x1d8_32 = 0;
    if (v1 <= -1) {
        a1->f0x1dc_32 = 0;
        v2 = a1->f0x1d0_64;
        if (v2 != 0) {
            a1->f0x1d0_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    local_58 = 0xffffffff;
    *(uint64_u *)local_54 = 0;
    local_4c = 0;
    local_48 = 0;
    sub_140750490(&local_58);
    v3 = *(uint32_u *)&local_54[4];
    if (v3 != 0) {
        if (a1->f0x1e8_32 != 1) {
            sub_14075c9a0(a1, __noarg, a3); return;
        }
        sub_140750a80(a1, a4); return;
    }
    v4 = (struct s_14074f0a0_32 *)local_48;
    v5 = *(uint32_u *)local_54;
    v6 = v3;
    v7 = local_58;
    do {
        v8 = v4->f0xf8_32;
        if (((uint8_t)v8 & 0x10) == 0 && (v4->f0x10_64 & 0x2000000000000000) == 0) {
            v9 = *(uint32_u *)(*(uint64_u *)&g_1424ffc98 + 488);
            if (v9 > 0) {
                if (v9 > 1) {
                    if (v9 <= 2) goto L_14074f244;
                    if (v9 > 3) goto L_14074f2f8;
                    goto L_14074f2a2;
                }
            } else if (v4->f0xce_8 == 1) {
                v10 = a4->f0x8_32;
                v11 = a4->f0xc_32;
                v12 = v10 + 1;
                a4->f0x8_32 = v12;
                if (v12 > v11) {
                    v13 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v11, 8);
                    a4->f0xc_32 = v13;
                    v14 = a4->f0x0_64;
                    if (v14 != 0 || (int32_t)v13 >= 1) {
                        a4->f0x0_64 = sub_140324c10(v14, (uint32_t)(v13 << 3), 8) /* likely */;
                    }
                }
                *(ptr_u *)(a4->f0x0_64 + ((int64_t)v10 << 3)) = v4;
                goto L_b38;
            }
            if (v4->f0xce_8 == 2) {
                v15 = a4->f0x28_32;
                v16 = a4->f0x2c_32;
                v17 = v15 + 1;
                a4->f0x28_32 = v17;
                if (v17 > v16) {
                    v18 = sub_1402d7bd0((uint32_t)v17, (uint32_t)v16, 8);
                    a4->f0x2c_32 = v18;
                    v19 = a4->f0x20_64;
                    if (v19 != 0 || (int32_t)v18 >= 1) {
                        a4->f0x20_64 = sub_140324c10(v19, (uint32_t)(v18 << 3), 8) /* likely */;
                    }
                }
                *(ptr_u *)(a4->f0x20_64 + ((int64_t)v15 << 3)) = v4;
                goto L_b38;
            }
        L_14074f244:
            if (v4->f0xce_8 == 3) {
                v20 = a4->f0x48_32;
                v21 = a4->f0x4c_32;
                v22 = v20 + 1;
                a4->f0x48_32 = v22;
                if (v22 > v21) {
                    v23 = sub_1402d7bd0((uint32_t)v22, (uint32_t)v21, 8);
                    a4->f0x4c_32 = v23;
                    v24 = a4->f0x40_64;
                    if (v24 != 0 || (int32_t)v23 >= 1) {
                        a4->f0x40_64 = sub_140324c10(v24, (uint32_t)(v23 << 3), 8) /* likely */;
                    }
                }
                *(ptr_u *)(a4->f0x40_64 + ((int64_t)v20 << 3)) = v4;
                goto L_b38;
            }
        L_14074f2a2:
            if (v4->f0xce_8 == 4) {
                v25 = a4->f0x68_32;
                v26 = a4->f0x6c_32;
                v27 = v25 + 1;
                a4->f0x68_32 = v27;
                if (v27 > v26) {
                    v28 = sub_1402d7bd0((uint32_t)v27, (uint32_t)v26, 8);
                    a4->f0x6c_32 = v28;
                    v29 = a4->f0x60_64;
                    if (v29 != 0 || (int32_t)v28 >= 1) {
                        a4->f0x60_64 = sub_140324c10(v29, (uint32_t)(v28 << 3), 8) /* likely */;
                    }
                }
                *(ptr_u *)(a4->f0x60_64 + ((int64_t)v25 << 3)) = v4;
                goto L_b38;
            }
        L_14074f2f8:
            if (((v8 >> 5) & 1) == *(uint32_u *)(*(uint64_u *)&g_1424ffc98 + 484)) {
                v30 = (uint32_t)v9;
                sub_14075bc00(v4, v30, a3, a4);
            } else if ((uint32_t)VCALL(v4, 94)(v4, (uint32_t)v9, a3) /* likely */ == 1) {
                v31 = __clobbered_rdx;
                sub_14075bc00(v4, v31, a3, a4);
            }
        }
    L_b38:
        v32 = *(ptr_u *)&g_1424ffc98;
        v33 = (void *)v32->f0x78_64;
        v34 = *(ptr_u *)(v33 + ((int64_t)v5 << 3));
        v35 = v34->f0x3d0_32;
        if (v6 != 0) break;
        v4 = NULL;
        v36 = v7;
        while (v4 == NULL) {
            if (v34->f0x4c8_32 == (uint32_t)(uint64_t)v4 || *(uint32_u *)&g_1423c1738 != (uint32_t)(uint64_t)v4) {
                v37 = v7 + 1;
                v36 = v36 + 1;
                if (v37 < v35) {
                    v7 = v37;
                    v4 = *(ptr_u *)(v34->f0x3c8_64 + (v36 << 3));
                    continue;
                }
                v7 = v37;
            }
            v38 = v5 + 1;
            if (v38 >= (int32_t)v32->f0x80_32) {
                v6 = 1;
                v5 = 0;
                v7 = 0;
                break;
            }
            v34 = *(ptr_u *)(v33 + ((int64_t)v38 << 3));
            v39 = v34->f0x3d0_32;
            if (v34->f0x4c8_32 != 0 && *(uint32_u *)&g_1423c1738 == 0) {
                v35 = v39;
                v5 = v38;
                continue;
            }
            if (v39 < 1) {
                v7 = 0;
                v36 = 0;
                v35 = v39;
                v5 = v38;
            } else {
                v36 = 0;
                v7 = 0;
                v35 = v39;
                v5 = v38;
                v4 = *(ptr_u *)(v34->f0x3c8_64 + (v36 << 3));
            }
        }
    } while (v6 == 0);
    a1 = (struct s_14074f0a0_0 *)shadow_0;
    if (a1->f0x1e8_32 != 1) {
        sub_14075c9a0(a1, __noarg, a3); return;
    }
    sub_140750a80(a1, a4); return;
}
