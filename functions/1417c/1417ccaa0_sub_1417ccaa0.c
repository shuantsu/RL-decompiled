/* sub_1417ccaa0 @ 0x1417ccaa0
 * 1614 bytes, 62 blocks, 424 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fd00c
 * calls:
 *   0x1417ccaee TlsGetValue (import)
 *   0x1417ccafc sub_14180d7e0
 *   0x1417ccb06 sub_1417dbf90
 *   0x1417ccb1d sub_1417c06e0
 *   0x1417ccb95 (indirect)
 *   0x1417ccbad (indirect)
 *   0x1417ccbcf sub_141753c30
 *   0x1417ccc13 sub_141753c30
 *   0x1417ccc3e (indirect)
 *   0x1417ccc5c (indirect)
 *   0x1417ccc74 (indirect)
 *   0x1417ccc92 (indirect)
 *   0x1417cccaa (indirect)
 *   0x1417cccd8 (indirect)
 *   0x1417cccf3 (indirect)
 *   0x1417ccd21 (indirect)
 *   0x1417ccd3c (indirect)
 *   0x1417ccd6a (indirect)
 *   0x1417ccde3 (indirect)
 *   0x1417ccdf5 (indirect)
 *   0x1417cce0d (indirect)
 *   0x1417cce2b (indirect)
 *   0x1417cce43 (indirect)
 *   0x1417cce61 (indirect)
 *   0x1417cce79 (indirect)
 *   0x1417ccea7 (indirect)
 *   0x1417ccec2 (indirect)
 *   0x1417ccef0 (indirect)
 *   0x1417ccf0b (indirect)
 *   0x1417ccf2a (indirect)
 *   0x1417ccf58 (indirect)
 *   0x1417ccf73 (indirect)
 *   0x1417ccfa1 (indirect)
 *   0x1417ccfbc (indirect)
 *   0x1417ccfea (indirect)
 *   0x1417cd01d TlsGetValue (import)
 *   0x1417cd02e sub_14180d7e0
 *   0x1417cd077 QueryPerformanceCounter (import)
 *   0x1417cd0ca sub_1417c07d0
 * structure: 32 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14207bb90 "Cycles"
 *   0x14207bb98 "Recursion level"
 *   0x14207bba8 "Calls"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 *   0x14255ab90 g_14255ab90 read 8
 * interface:
 *   signature: void sub_1417ccaa0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417ccaa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2352];
    uint64_t f0x930_64; /* pointer */
    uint64_t f0x938_64;
    uint64_t f0x940_64;
    uint8_t _pad_0x948[72];
    uint64_t f0x990_64; /* struct s_1417ccaa0_33 * */
    uint8_t _pad_0x998[120];
    uint32_t f0xa10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ccaa0_0) == 2580, "");

struct s_1417ccaa0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ccaa0_1) == 16, "");

struct s_1417ccaa0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1417ccaa0_51 * */
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ccaa0_32) == 132, "");

struct s_1417dbf90_0; /* likely: accessed elsewhere (types.h) */

struct s_1417ccaa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ccaa0_33) == 6, "");

struct s_1417ccaa0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ccaa0_34) == 40, "");

struct s_1417ccaa0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ccaa0_35) == 40, "");

struct s_1417ccaa0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ccaa0_36) == 40, "");

struct s_1417ccaa0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ccaa0_37) == 40, "");

struct s_1417ccaa0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ccaa0_38) == 40, "");

struct s_1417ccaa0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ccaa0_39) == 40, "");

struct s_1417ccaa0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ccaa0_40) == 40, "");

struct s_1417ccaa0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ccaa0_41) == 40, "");

struct s_1417ccaa0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ccaa0_42) == 40, "");

struct s_1417ccaa0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ccaa0_43) == 40, "");

struct s_1417ccaa0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ccaa0_44) == 40, "");

struct s_1417ccaa0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ccaa0_45) == 40, "");

struct s_1417ccaa0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ccaa0_46) == 40, "");

struct s_1417ccaa0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ccaa0_47) == 40, "");

struct s_1417ccaa0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ccaa0_48) == 40, "");

struct s_1417ccaa0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[72];
    uint64_t f0x60_64; /* struct s_1417ccaa0_50 * */
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ccaa0_49) == 116, "");

struct s_1417ccaa0_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[4];
    uint32_t f0x7c_32;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[16];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ccaa0_50) == 160, "");

struct s_1417ccaa0_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ccaa0_51) == 6, "");

// 0x1417ccaa0 sub_1417ccaa0 (1614 bytes)
// likely: that there is no result (heuristic)
void sub_1417ccaa0(struct s_1417ccaa0_0 *a1, struct s_1417ccaa0_1 *a2)
{
    struct s_1417dbf90_0 *v1;
    uint32_t v2, v6, v7, v36, v39, v59;
    uint64_t v3, v5, v9, v10, v11, v12, v13, v17, v23, v24, v40, v41, v42, v43, v44, v45, v46, v47, v61;
    void *v4, *v14, *v15, *v16, *v19, *v21, *v26, *v28, *v30, *v32, *v34, *v38, *v49, *v51, *v53, *v55,
        *v57;
    struct s_1417ccaa0_32 *v8;
    struct s_1417ccaa0_46 *v18;
    struct s_1417ccaa0_47 *v20;
    struct s_1417ccaa0_48 *v22;
    struct s_1417ccaa0_40 *v25;
    struct s_1417ccaa0_41 *v27;
    struct s_1417ccaa0_42 *v29;
    struct s_1417ccaa0_43 *v31;
    struct s_1417ccaa0_44 *v33;
    struct s_1417ccaa0_45 *v35;
    struct s_1417ccaa0_34 *v37;
    struct s_1417ccaa0_35 *v48;
    struct s_1417ccaa0_36 *v50;
    struct s_1417ccaa0_37 *v52;
    struct s_1417ccaa0_38 *v54;
    struct s_1417ccaa0_39 *v56;
    struct s_1417ccaa0_49 *v58;
    struct s_1417ccaa0_50 *v60;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    local_48 = 0xfffffffffffffffe;
    local_40 = 2;
    local_38 = (uint64_t)&a1->f0x990_64;
    local_30 = 0;
    v1 = (struct s_1417dbf90_0 *)TlsGetValue(a1->f0xa10_32) /* likely */;
    if (v1 == NULL) {
        v1 = (struct s_1417dbf90_0 *)sub_14180d7e0((void *)a1 + 2448, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417dbf90(v1, 2);
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(a1->f0x990_64 + 4), 0);
    v2 = a2->f0x0_32;
    if (v2 == 0) {
        v3 = v2;
    } else {
        v4 = (void *)a2->f0x8_64;
        v5 = *(uint64_u *)v4;
        if (v2 < 2) {
            v3 = v2;
        } else {
            v6 = 1;
            for (;;) {
                v3 = v6;
                if (*(uint64_u *)(v4 + (v3 << 5)) == v5) break;
                v7 = v6 + 1;
                if (v7 >= v2) {
                    v3 = v2;
                    goto L_b9;
                }
                v6 = v7;
            }
        }
    }
L_b9:
    if ((uint32_t)v3 == (uint32_t)((a1->f0x938_64 - a1->f0x930_64) >> 3)) {
        if ((uint32_t)v3 == 0) {
            v8 = (void *)a1 + 2448;
        } else {
            v9 = 0;
            v10 = 0;
            v11 = 0;
            v12 = 0;
            v13 = (uint32_t)v3;
            do {
                v14 = (void *)a1->f0x930_64;
                v15 = v14 + v9;
                v16 = v14 + v10;
                v17 = *(uint64_u *)(v11 + a2->f0x8_64);
                if (v17 == *(uint64_u *)v16) {
                    v18 = *(ptr_u *)&g_1425578c8;
                    if (v18 == NULL) {
                        __trap("bp");
                    }
                    v19 = (void *)VCALL(&v18->f0x20_64, 6)((void *)v18 + 32, v17) /* likely */;
                    VCALL(v19, 17)(v19, a2->f0x8_64 + 12 + v12, v15, 0, "Cycles", 256) /* likely */;
                    v20 = *(ptr_u *)&g_1425578c8;
                    if (v20 == NULL) {
                        __trap("bp");
                    }
                    v21 = (void *)VCALL(&v20->f0x20_64, 6)((void *)v20 + 32) /* likely */;
                    VCALL(v21, 17)(v21, a2->f0x8_64 + 20 + v12, v15, 0, "Recursion level", 256) /* likely */;
                    v22 = *(ptr_u *)&g_1425578c8;
                    if (v22 == NULL) {
                        __trap("bp");
                    }
                    v23 = VCALL(&v22->f0x20_64, 6)((void *)v22 + 32) /* likely */;
                    v24 = 0;
                } else {
                    *(uint64_u *)v16 = v17;
                    v25 = *(ptr_u *)&g_1425578c8;
                    if (v25 == NULL) {
                        __trap("bp");
                    }
                    v26 = (void *)VCALL(&v25->f0x20_64, 6)((void *)v25 + 32, v17) /* likely */;
                    VCALL(v26, 6)(v26, v15, 256) /* likely */;
                    v27 = *(ptr_u *)&g_1425578c8;
                    if (v27 == NULL) {
                        __trap("bp");
                    }
                    v28 = (void *)VCALL(&v27->f0x20_64, 6)((void *)v27 + 32) /* likely */;
                    VCALL(v28, 5)(v28, v15, 0, *(uint64_u *)(a1->f0x930_64 + v10), 256) /* likely */;
                    v29 = *(ptr_u *)&g_1425578c8;
                    if (v29 == NULL) {
                        __trap("bp");
                    }
                    v30 = (void *)VCALL(&v29->f0x20_64, 6)((void *)v29 + 32) /* likely */;
                    VCALL(v30, 7)(v30, shadow_0 - 47, v15, 256) /* likely */;
                    v31 = *(ptr_u *)&g_1425578c8;
                    if (v31 == NULL) {
                        __trap("bp");
                    }
                    v32 = (void *)VCALL(&v31->f0x20_64, 6)((void *)v31 + 32) /* likely */;
                    VCALL(v32, 17)(v32, a2->f0x8_64 + 12 + v12, v15, 1, "Cycles", 256) /* likely */;
                    v33 = *(ptr_u *)&g_1425578c8;
                    if (v33 == NULL) {
                        __trap("bp");
                    }
                    v34 = (void *)VCALL(&v33->f0x20_64, 6)((void *)v33 + 32) /* likely */;
                    VCALL(v34, 17)(v34, a2->f0x8_64 + 20 + v12, v15, 1, "Recursion level", 256) /* likely */;
                    v35 = *(ptr_u *)&g_1425578c8;
                    if (v35 == NULL) {
                        __trap("bp");
                    }
                    v23 = VCALL(&v35->f0x20_64, 6)((void *)v35 + 32) /* likely */;
                    v24 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                }
                VCALL(v23, 17)(v23, a2->f0x8_64 + 8 + v12, v15, v24, "Calls", 256) /* likely */;
                v9 = v9 + 8;
                v10 = v10 + 8;
                v11 = v11 + 32;
                v12 = v12 + 32;
                v13 = v13 - 1;
            } while (v13 != 0);
            v8 = (struct s_1417ccaa0_32 *)local_38;
        }
    } else {
        if ((uint32_t)((a1->f0x938_64 - a1->f0x930_64) >> 3) != 0) {
            v36 = 0;
            do {
                v37 = *(ptr_u *)&g_1425578c8;
                if (v37 == NULL) {
                    __trap("bp");
                }
                v38 = (void *)VCALL(&v37->f0x20_64, 6)((void *)v37 + 32) /* likely */;
                VCALL(v38, 6)(v38, a1->f0x930_64 + ((uint64_t)v36 << 3), 256) /* likely */;
                v39 = v36 + 1;
                v36 = v39;
            } while (v36 < (uint32_t)((a1->f0x938_64 - a1->f0x930_64) >> 3));
        }
        a1->f0x938_64 = a1->f0x930_64;
        sub_141753c30((void *)a1 + 2352, a2->f0x0_32);
        if ((uint32_t)v3 == 0) {
            v8 = (void *)a1 + 2448;
        } else {
            v40 = 0;
            v41 = 0;
            v42 = 0;
            v43 = 0;
            v44 = (uint32_t)v3;
            do {
                v45 = *(uint64_u *)(v40 + a2->f0x8_64);
                v46 = a1->f0x938_64;
                if (a1->f0x940_64 <= v46) {
                    sub_141753c30((void *)a1 + 2352, (uint32_t)(((int64_t)(v46 - a1->f0x930_64) >> 3 << 1) + 2));
                }
                *(uint64_u *)a1->f0x938_64 = v45;
                a1->f0x938_64 = a1->f0x938_64 + 8;
                v47 = a1->f0x930_64 + v41;
                v48 = *(ptr_u *)&g_1425578c8;
                if (v48 == NULL) {
                    __trap("bp");
                }
                v49 = (void *)VCALL(&v48->f0x20_64, 6)((void *)v48 + 32) /* likely */;
                VCALL(v49, 5)(v49, v47, 0, *(uint64_u *)(a1->f0x930_64 + v42), 256) /* likely */;
                v50 = *(ptr_u *)&g_1425578c8;
                if (v50 == NULL) {
                    __trap("bp");
                }
                v51 = (void *)VCALL(&v50->f0x20_64, 6)((void *)v50 + 32) /* likely */;
                VCALL(v51, 7)(v51, shadow_0 - 47, v47, 256) /* likely */;
                v52 = *(ptr_u *)&g_1425578c8;
                if (v52 == NULL) {
                    __trap("bp");
                }
                v53 = (void *)VCALL(&v52->f0x20_64, 6)((void *)v52 + 32) /* likely */;
                VCALL(v53, 17)(v53, a2->f0x8_64 + 12 + v43, v47, 1, "Cycles", 256) /* likely */;
                v54 = *(ptr_u *)&g_1425578c8;
                if (v54 == NULL) {
                    __trap("bp");
                }
                v55 = (void *)VCALL(&v54->f0x20_64, 6)((void *)v54 + 32) /* likely */;
                VCALL(v55, 17)(v55, a2->f0x8_64 + 20 + v43, v47, 1, "Recursion level", 256) /* likely */;
                v56 = *(ptr_u *)&g_1425578c8;
                if (v56 == NULL) {
                    __trap("bp");
                }
                v57 = (void *)VCALL(&v56->f0x20_64, 6)((void *)v56 + 32) /* likely */;
                VCALL(v57, 17)(v57, a2->f0x8_64 + 8 + v43, v47, 1, "Calls", 256) /* likely */;
                v40 = v40 + 32;
                v41 = v41 + 8;
                v42 = v42 + 8;
                v43 = v43 + 32;
                v44 = v44 - 1;
            } while (v44 != 0);
            v8 = (struct s_1417ccaa0_32 *)local_38;
        }
    }
    v58 = (struct s_1417ccaa0_49 *)TlsGetValue(v8->f0x80_32) /* likely */;
    if (v58 == NULL) {
        v58 = (struct s_1417ccaa0_49 *)sub_14180d7e0(v8, __noarg, __noarg, __noarg) /* likely */;
    }
    v59 = (uint32_t)((int64_t)(v58->f0x10_64 - v58->f0x8_64) / 56) - 1;
    if (v59 >= 3) {
        v60 = (struct s_1417ccaa0_50 *)v58->f0x60_64;
        if (v60->f0x70_64 != 0) {
            QueryPerformanceCounter(&shadow_0, v59) /* likely */;
            v60->f0x98_64 = shadow_0 - v60->f0x98_64;
            v58->f0x70_32 = v58->f0x70_32 - 1;
            v60->f0x7c_32 = v60->f0x7c_32 + 1;
            v60->f0x80_64 = v60->f0x80_64 + v60->f0x98_64;
            v58->f0x68_64 = v58->f0x68_64 - 4;
            v61 = (uint64_t)*(uint32_u *)v58->f0x68_64 * 56 + v58->f0x60_64 + 24;
            *(uint64_u *)v61 = *(uint64_u *)v61 + v60->f0x98_64;
        }
    }
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v8->f0x0_64 + 4), 0);
    return;
}
