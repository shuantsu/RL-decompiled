/* sub_141088fb0 @ 0x141088fb0
 * 929 bytes, 53 blocks, 249 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410890d5 Sleep (import)
 *   0x141089290 sub_14108a920
 *   0x1410892b4 sub_14108ae30
 *   0x1410892d9 sub_14108ae30
 * structure: 29 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518f20 g_142518f20 read|addr|indexed 8
 *   0x142518f60 g_142518f60 read|addr|indexed 4
 *   0x142518f64 g_142518f64 read|addr|indexed 2
 * interface:
 *   signature: i64@rax sub_141088fb0(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141088fb0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_141088fb0_32 * */
    uint64_t f0x10_64; /* struct s_141088fb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141088fb0_2) == 24, "");

struct s_141088fb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3032];
    uint64_t f0xbd8_64;
    uint8_t _pad_0xbe0[264];
    uint64_t f0xce8_64;
    uint8_t _pad_0xcf0[16];
    uint32_t f0xd00_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141088fb0_1) == 3332, "");

struct s_141088fb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint64_t f0x40_64; /* struct s_141088fb0_1 * */
    uint64_t f0x48_64;
    uint64_t f0x50_64; /* struct s_141088fb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141088fb0_32) == 88, "");

struct s_141088fb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_141088fb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141088fb0_33) == 88, "");

struct s_141088fb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_141088fb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141088fb0_34) == 88, "");

// 0x141088fb0 sub_141088fb0 (929 bytes)
// likely: the result (heuristic)
uint64_t sub_141088fb0(int32_t a1, struct s_141088fb0_1 *a2, struct s_141088fb0_2 *a3, uint32_t a4)
{
    struct s_141088fb0_32 *v1, *v25;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v16, v17, v19, v20, v23, v27, v30, v32, v33,
        v36, v37, v39;
    void *v10, *v18, *v21, *v22, *v31, *v34, *v35;
    uint16_t v14;
    uint32_t v15, v26, v28, v29, v38;
    struct s_141088fb0_34 *v24;
    struct s_141088fb0_33 *v40;

    v1 = (struct s_141088fb0_32 *)a3->f0x8_64;
    v2 = a4;
    v3 = a1;
    if (v1 == NULL) {
        v4 = a3->f0x10_64;
        if (v4 == 0) {
            v5 = 1;
            for (;;) {
                v6 = a2->f0xbd8_64;
                if (v6 != 0) {
                    a2->f0xbd8_64 = v6 - 1;
                    v4 = *(uint64_u *)((void *)a2 + (v6 << 3) + 3032);
                    if (v4 != 0) break;
                }
                v4 = sub_14108a920((uint32_t)a1, a2, v5);
                if (v4 != 0) break;
                if (a2->f0xd00_32 >= v5) {
                    v4 = sub_14108ae30((uint32_t)a1, a2, v5);
                    if (v4 != 0) break;
                }
                v5 = v5 + 1;
                if (v5 >= 2) {
                    v4 = sub_14108ae30((uint32_t)a1, a2, 1);
                    if (v4 != 0) break;
                    return v4;
                }
            }
        } else {
            v7 = a2->f0xbd8_64;
            if (v7 == 0) {
                v8 = 0;
            } else {
                v9 = v7 - 1;
                a2->f0xbd8_64 = v9;
                v8 = *(uint64_u *)((void *)a2 + (v9 << 3) + 3040);
            }
            a3->f0x10_64 = v8;
        }
        *(uint32_u *)(v4 + 40) = *(uint32_u *)(v4 + 40) & 0xfffffffb;
        *(uint32_u *)(v4 + 12) = a4;
        v10 = (void *)(v4 + 128);
        *(ptr_u *)(v4 + 64) = a2;
        v11 = (v3 * 199 + v2) << 3;
        v12 = v11 + (uint64_t)g_142518f60;
        *(uint32_u *)(v4 + 36) = *(uint32_u *)v12;
        v13 = v11 + (uint64_t)g_142518f64;
        *(uint32_u *)(v4 + 8) = *(uint16_u *)v13;
        *(uint64_u *)v4 = 0;
        *(uint32_u *)(v4 + 32) = 0;
        *(uint64_u *)(v4 + 24) = 0;
        v14 = *(uint16_u *)v13;
        if (v14 < 2) {
            a3->f0x0_64 = 0;
            v15 = v14;
        } else {
            v16 = *(uint32_u *)v12;
            v17 = *(uint64_u *)(g_142518f20 + v3 * 1592);
            v18 = v10 + v16;
            v19 = v14 * v16 + (uint64_t)v10;
            if (v16 < v17 >> 1) {
                v20 = v17 + v4;
                v19 = v20 < v19 ? v20 : v19;
            }
            v21 = v18 + v16;
            a3->f0x0_64 = (uint64_t)v18;
            if ((uint64_t)v21 >= v19) {
                v15 = 2;
            } else {
                v15 = 2;
                for (;;) {
                    *(ptr_u *)v18 = v21;
                    v15 = v15 + 1;
                    v22 = v21 + v16;
                    if ((uint64_t)v22 < v19) {
                        v18 = v21;
                        v21 = v22;
                    } else {
                        v18 = v21;
                        break;
                    }
                }
            }
            *(uint64_u *)v18 = 0;
        }
        *(uint32_u *)(v4 + 16) = v15;
        if (v15 >= *(uint32_u *)(v4 + 8)) {
            v23 = (uint64_t)a2 + (v2 << 3) + 0x2d20;
            v24 = *(ptr_u *)v23;
            if (v24 != NULL) {
                v24->f0x50_64 = v4;
            }
            *(uint64_u *)(v4 + 72) = *(uint64_u *)v23;
            *(uint64_u *)v23 = v4;
            a2->f0xce8_64 = a2->f0xce8_64 + 1;
            *(uint32_u *)(v4 + 20) = *(uint32_u *)(v4 + 8);
            v4 = (uint64_t)v10;
        } else {
            v25 = (struct s_141088fb0_32 *)a3->f0x8_64;
            if (v25 != NULL) {
                v25->f0x50_64 = v4;
            }
            *(uint64_u *)(v4 + 72) = a3->f0x8_64;
            a3->f0x8_64 = v4;
            *(uint32_u *)(v4 + 20) = *(uint32_u *)(v4 + 16);
            v4 = (uint64_t)v10;
        }
    } else {
        v4 = v1->f0x0_64;
        if (v4 == 0) {
            v26 = v1->f0x10_32;
            v27 = v1->f0x24_32;
            v28 = v1->f0x8_32 - v26;
            v4 = v26 * v27 + 128 + (uint64_t)v1;
            if (v28 < 2) {
                a3->f0x0_64 = 0;
                v29 = v28;
            } else {
                v30 = *(uint64_u *)(g_142518f20 + v3 * 1592);
                v31 = (void *)(v27 + v4);
                v32 = v28 * v27 + v4;
                if (v27 < v30 >> 1) {
                    v33 = (-v30 & v4) + v30;
                    v32 = v33 < v32 ? v33 : v32;
                }
                v34 = v31 + v27;
                a3->f0x0_64 = (uint64_t)v31;
                if ((uint64_t)v34 >= v32) {
                    v29 = 2;
                } else {
                    v29 = 2;
                    for (;;) {
                        *(ptr_u *)v31 = v34;
                        v29 = v29 + 1;
                        v35 = v34 + v27;
                        if ((uint64_t)v35 < v32) {
                            v31 = v34;
                            v34 = v35;
                        } else {
                            v31 = v34;
                            break;
                        }
                    }
                }
                *(uint64_u *)v31 = 0;
            }
            v1->f0x10_32 = v1->f0x10_32 + v29;
        } else {
            a3->f0x0_64 = *(uint64_u *)v4;
            v1->f0x0_64 = 0;
        }
        v36 = v1->f0x18_64;
        v1->f0x14_32 = v1->f0x10_32;
        if (v36 != 0) {
            v37 = v1->f0x18_64;
            v1->f0x18_64 = 0xffffffffffffffff;
            if (v37 == -1) {
                v38 = 1000;
                for (;;) {
                    if (v38 == 0) break;
                    pause();
                    v37 = v1->f0x18_64;
                    v1->f0x18_64 = 0xffffffffffffffff;
                    if (v37 != -1) goto L_b17;
                    v38 = v38 - 1;
                }
                do {
                    Sleep(1) /* likely */;
                    v37 = v1->f0x18_64;
                    v1->f0x18_64 = 0xffffffffffffffff;
                } while (v37 == -1);
            }
        L_b17:
            v1->f0x0_64 = v37;
            v1->f0x14_32 = v1->f0x14_32 - v1->f0x20_32;
            v1->f0x20_32 = 0;
            v1->f0x18_64 = 0;
        }
        if (v1->f0x0_64 == 0 && v1->f0x10_32 >= v1->f0x8_32) {
            a3->f0x8_64 = *(uint64_u *)(a3->f0x8_64 + 72);
            v39 = (uint64_t)a2 + (v2 << 3) + 0x2d20;
            v40 = *(ptr_u *)v39;
            if (v40 != NULL) {
                v40->f0x50_64 = (uint64_t)v1;
            }
            v1->f0x48_64 = *(uint64_u *)v39;
            *(ptr_u *)v39 = v1;
            a2->f0xce8_64 = a2->f0xce8_64 + 1;
        }
    }
    return v4;
}
