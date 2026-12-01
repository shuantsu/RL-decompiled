/* sub_1418cfa80 @ 0x1418cfa80
 * 1231 bytes, 53 blocks, 335 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a0054e, unwind sub_141a0055a
 * calls:
 *   0x1418cfad5 TlsGetValue (import)
 *   0x1418cfae3 sub_14180d7e0
 *   0x1418cfaf0 sub_1417dbf90
 *   0x1418cfb06 sub_1417c06e0
 *   0x1418cfb1e (indirect)
 *   0x1418cfb30 (indirect)
 *   0x1418cfb3f (indirect)
 *   0x1418cfb51 (indirect)
 *   0x1418cfb64 (indirect)
 *   0x1418cfb76 (indirect)
 *   0x1418cfb94 (indirect)
 *   0x1418cfba9 (indirect)
 *   0x1418cfbbc (indirect)
 *   0x1418cfbcb (indirect)
 *   0x1418cfbe0 (indirect)
 *   0x1418cfbf6 (indirect)
 *   0x1418cfc1e (indirect)
 *   0x1418cfc2e sub_14181c300
 *   0x1418cfc79 (indirect)
 *   0x1418cfca7 sub_1418d0e40
 *   0x1418cfcd3 (indirect)
 *   0x1418cfcff (indirect)
 *   0x1418cfd57 sub_141753c30
 *   0x1418cfd6e sub_1418cbb70
 *   0x1418cfdb9 sub_1418cc6f0
 *   0x1418cfdc8 (indirect)
 *   0x1418cfdf2 sub_141753c30
 *   0x1418cfe13 (indirect)
 *   0x1418cfe2a sub_1418cf040
 *   0x1418cfe36 (indirect)
 *   0x1418cfe60 (indirect)
 *   0x1418cfe76 (indirect)
 *   0x1418cfe88 (indirect)
 *   0x1418cfe98 (indirect)
 *   0x1418cfeb2 (indirect)
 *   0x1418cfebd (indirect)
 *   0x1418cfecb (indirect)
 *   0x1418cfedf sub_1418cc4a0
 *   0x1418cfef7 (indirect)
 *   0x1418cff07 TlsGetValue (import)
 *   0x1418cff15 sub_14180d7e0
 *   0x1418cff22 sub_1417d9950
 *   0x1418cff38 sub_1417c07d0
 * structure: 32 ifs, 0 switches, 3 loops, 8 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 *   0x14255ab90 g_14255ab90 read 8
 * interface:
 *   signature: void sub_1418cfa80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418cfa80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1418cfa80_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cfa80_1) == 16, "");

struct s_1418cfa80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1418cfa80_36 * */
    uint8_t _pad_0x38[80];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[72];
    uint64_t f0xe8_64; /* struct s_1418cfa80_32 * */
    uint8_t _pad_0xf0[88];
    uint64_t f0x148_64;
    uint64_t f0x150_64;
    uint64_t f0x158_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cfa80_0) == 352, "");

struct s_1418cfa80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1418cfa80_33 * */
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cfa80_32) == 132, "");

struct s_1417dbf90_0; /* likely: accessed elsewhere (types.h) */

struct s_1418cfa80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cfa80_33) == 14, "");

struct s_1418cfa80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[28];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cfa80_34) == 80, "");

struct s_1418cfa80_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64; /* struct s_1418cfa80_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cfa80_35) == 120, "");

struct s_1418cfa80_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1418cfa80_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cfa80_36) == 8, "");

struct s_1418cfa80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[712];
    uint64_t f0x2c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cfa80_37) == 720, "");

struct s_1418cfa80_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1418cfa80_35 * */
    uint64_t f0x8_64; /* struct s_1418cfa80_35 * */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cfa80_38) == 52, "");

struct s_1418cfa80_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cfa80_39) == 60, "");

struct s_1418cfa80_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1418cfa80_41 * */
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cfa80_40) == 132, "");

struct s_1417d9950_0; /* likely: accessed elsewhere (types.h) */

struct s_1418cfa80_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cfa80_41) == 14, "");

// 0x1418cfa80 sub_1418cfa80 (1231 bytes)
// likely: that there is no result (heuristic)
void sub_1418cfa80(struct s_1418cfa80_0 *a1, struct s_1418cfa80_1 *a2, void *a3)
{
    struct s_1418cfa80_32 *v1;
    struct s_1417dbf90_0 *v2;
    struct s_1418cfa80_34 *v3;
    void *v4, *v5, *v7, *v8, *v9, *v13, *v14, *v15, *v24, *v33, *v35, *v36, *v37, *v39, *v41, *v44;
    struct s_1418cfa80_35 *v6;
    uint64_t v10, v17, v18, v19, v25, v27, v28, v29, v34, v42, v43;
    uint32_t v11, v12, v22, v30, v32, v38, v40;
    struct s_1418cfa80_37 *v16;
    uint8_t v20, v21, v26;
    struct s_1418cfa80_38 *v23;
    struct s_1418cfa80_39 *v31;
    struct s_1418cfa80_40 *v45;
    struct s_1417d9950_0 *v46;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[16];
    uint32_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint16_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    local_78 = 0xfffffffffffffffe;
    *(uint32_u *)shadow_0 = 0;
    v1 = (struct s_1418cfa80_32 *)a1->f0xe8_64;
    local_80 = (uint64_t)v1;
    local_60 = 6;
    local_58 = (uint64_t)v1;
    local_50 = 0;
    v2 = (struct s_1417dbf90_0 *)TlsGetValue(v1->f0x80_32) /* likely */;
    if (v2 == NULL) {
        v2 = (struct s_1417dbf90_0 *)sub_14180d7e0(v1, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417dbf90(v2, 6);
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v1->f0x0_64 + 12), 0);
    v3 = (struct s_1418cfa80_34 *)a2->f0x8_64;
    if (v3->f0x28_32 == 0) {
        v4 = (void *)v3->f0x18_64;
        if ((uint32_t)VCALL(v4, 5)(v4) /* likely */ == 4) goto L_b50;
    }
    v5 = (void *)VCALL(a3, 122)(a3) /* likely */;
    v6 = (struct s_1418cfa80_35 *)VCALL(v5, 9)(v5) /* likely */;
    local_88 = (uint64_t)v6;
    v7 = (void *)v3->f0x18_64;
    if ((uint32_t)VCALL(v7, 5)(v7) /* likely */ != 1) {
        v8 = (void *)v3->f0x20_64;
        shadow_1 = (uint16_t)VCALL(v8, 12)(v8) /* likely */;
        v9 = (void *)v3->f0x20_64;
        v10 = VCALL(v9, 13)(v9) /* likely */;
        *(uint8_t *)shadow_0 = 0;
        shadow_3 = 0;
        if ((uint32_t)VCALL(v5, 120)(v5) /* likely */ == 0) goto L_b50;
        v11 = 0;
        v12 = 0;
        for (;;) {
            v13 = *(ptr_u *)(VCALL(v5, 118)(v5) /* likely */ + ((uint64_t)v11 << 3));
            v14 = (void *)v3->f0x18_64;
            if ((uint32_t)VCALL(v14, 5)(v14) /* likely */ != 5) {
                v15 = (void *)v3->f0x18_64;
                if ((uint32_t)VCALL(v15, 5)(v15) /* likely */ != 3) {
                    v16 = *(ptr_u *)a1->f0x30_64;
                    v17 = VCALL(v13, 25)(v13) /* likely */;
                    if ((uint8_t)((fn_t)v16->f0x2c8_64)(a1->f0x30_64, shadow_1, (uint16_t)v17) /* likely */ == 0) goto L_b50;
                    v11 = shadow_3;
                }
            }
            if (v10 == 0) {
                v18 = (__clobbered_rdx & 0xffffffffffffff00) | 0;
            } else {
                v12 = v12 | 1;
                v19 = VCALL(v13, 27)(v13, local_70) /* likely */;
                if ((uint32_t)sub_14181c300(a1->f0x30_64, v10, v19) /* likely */ == 0) {
                    v18 = (__clobbered_rdx & 0xffffffffffffff00) | 0;
                } else {
                    v18 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                }
            }
            if (((uint8_t)v12 & 1) != 0) {
                v12 = v12 & 0xfffffffe;
            }
            v20 = *(uint8_t *)shadow_0;
            v21 = (uint8_t)v18 == 0 ? (uint32_t)v20 : (uint32_t)(v20 | 1);
            *(uint8_t *)shadow_0 = v21;
            v22 = v11 + 1;
            shadow_3 = v22;
            if (v22 >= (uint32_t)VCALL(v5, 120)(v5, v18, v20) /* likely */) {
                if (v21 == 0) goto L_b50;
                a3 = (void *)shadow_2;
                v6 = (struct s_1418cfa80_35 *)local_88;
                break;
            }
            v11 = v22;
        }
    }
    if ((uint8_t)sub_1418d0e40(a1, a3, v3->f0x18_64) != 0) {
        v23 = (struct s_1418cfa80_38 *)v6->f0x70_64;
        if (v23 == NULL) {
            v24 = *(ptr_u *)&g_1425578d0;
            v23 = (struct s_1418cfa80_38 *)VCALL(v24, 2)(v24, (uint32_t)((uint64_t)v23 + 56), (uint32_t)((uint64_t)v23 + 109)) /* likely */;
            *(ptr_u *)shadow_0 = v23;
            if (v23 != NULL) {
                v25 = a1->f0x90_64 - a1->f0x88_64;
                v26 = (uint8_t)VCALL(v6, 80)(v6) /* likely */ != 0 ? (uint32_t)0 : 2;
                v23->f0x10_64 = 0;
                v23->f0x18_64 = 0;
                v23->f0x20_64 = 0;
                v23->f0x0_64 = (uint64_t)v6;
                v23->f0x8_64 = (uint64_t)v6;
                v23->f0x28_32 = (uint32_t)(v25 >> 3);
                v23->f0x2c_8 = v26;
                v23->f0x30_32 = 0;
            }
            v6->f0x70_64 = (uint64_t)v23;
            v27 = a1->f0x90_64;
            if (a1->f0x98_64 <= v27) {
                sub_141753c30((void *)a1 + 136, (uint32_t)(((int64_t)(v27 - a1->f0x88_64) >> 3 << 1) + 2));
            }
            *(ptr_u *)a1->f0x90_64 = v23;
            a1->f0x90_64 = a1->f0x90_64 + 8;
            sub_1418cbb70(a1, v23);
        }
        v28 = v3->f0x20_64;
        if ((uint32_t)((v23->f0x18_64 - v23->f0x10_64) >> 3) != 0) {
            v29 = v23->f0x10_64;
            v30 = 0;
            do {
                v31 = *(ptr_u *)(v29 + ((uint64_t)v30 << 3));
                if (v31->f0x30_64 == v28) goto L_b36;
                v32 = v30 + 1;
                v30 = v32;
            } while (v30 < (uint32_t)((v23->f0x18_64 - v29) >> 3));
        }
        v31 = (struct s_1418cfa80_39 *)sub_1418cc6f0(a1, v23->f0x0_64, v23, v3);
        v33 = (void *)v3->f0x18_64;
        if ((uint32_t)VCALL(v33, 5)(v33) /* likely */ == 4) {
            v34 = a1->f0x150_64;
            if (a1->f0x158_64 <= v34) {
                sub_141753c30((void *)a1 + 328, (uint32_t)(((int64_t)(v34 - a1->f0x148_64) >> 3 << 1) + 2));
            }
            *(ptr_u *)a1->f0x150_64 = v23;
            a1->f0x150_64 = a1->f0x150_64 + 8;
        }
        if (v31 == NULL) goto L_b50;
    L_b36:
        v35 = (void *)v3->f0x18_64;
        if ((uint32_t)VCALL(v35, 5)(v35) /* likely */ != 4) {
            v31->f0x38_32 = v31->f0x38_32 + 1;
        }
        sub_1418cf040(a1, v3, v31, 1);
        v36 = (void *)v3->f0x18_64;
        if ((uint32_t)VCALL(v36, 5)(v36) /* likely */ == 4) {
            v37 = (void *)v31->f0x8_64;
            if (v37 != NULL && v3->f0x28_32 != 0) {
                if ((uint32_t)VCALL(v37, 120)(v37) /* likely */ != 0) {
                    v38 = 0;
                    for (;;) {
                        v39 = *(ptr_u *)(VCALL(v37, 118)(v37) /* likely */ + ((uint64_t)v38 << 3));
                        if (VCALL(v39, 4)(v39) /* likely */ == (uint64_t)a3) break;
                        v40 = v38 + 1;
                        if (v40 >= (uint32_t)VCALL(v37, 120)(v37) /* likely */) goto L_b47;
                        v38 = v40;
                    }
                    v41 = (void *)v3->f0x20_64;
                    VCALL(v41, 7)(v41, v39, v3->f0x48_64) /* likely */;
                    goto L_b50;
                }
            L_b47:
                if ((uint32_t)VCALL(a3, 1)(a3) /* likely */ != 4) {
                    v42 = VCALL(v37, 2)(v37) /* likely */;
                    v43 = sub_1418cc4a0(a1, a3, v31, v3, v42);
                    if (v43 != 0) {
                        v44 = (void *)v3->f0x20_64;
                        VCALL(v44, 7)(v44, v43, v3->f0x48_64) /* likely */;
                    }
                }
            }
        }
    }
L_b50:
    v45 = (struct s_1418cfa80_40 *)local_80;
    v46 = (struct s_1417d9950_0 *)TlsGetValue(v45->f0x80_32) /* likely */;
    if (v46 == NULL) {
        v46 = (struct s_1417d9950_0 *)sub_14180d7e0(v45, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417d9950(v46, 6);
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v45->f0x0_64 + 12), 0);
    return;
}
