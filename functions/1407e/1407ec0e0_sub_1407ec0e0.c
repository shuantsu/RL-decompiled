/* sub_1407ec0e0 @ 0x1407ec0e0
 * 1010 bytes, 59 blocks, 242 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407ec111 sub_1407ebe70
 *   0x1407ec151 atexit
 *   0x1407ec19a sub_140324c10
 *   0x1407ec1b0 sub_1407cd100
 *   0x1407ec27f memmove (import)
 *   0x1407ec302 sub_14077ed20
 *   0x1407ec35c sub_1417096b8
 *   0x1407ec36c (indirect)
 *   0x1407ec39e sub_1407d78a0
 *   0x1407ec3ab sub_1407ee770
 *   0x1407ec3f9 sub_14077ed20
 *   0x1407ec44f sub_1417096b8
 *   0x1407ec45f (indirect)
 *   0x1407ec491 sub_1407eac80
 *   0x1407ec4b4 sub_14079f8f0
 *   0x1407ec4c1 sub_1417096b8
 * structure: 29 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424fe208 g_1424fe208 read|write|arg 8
 *   0x1424fe210 g_1424fe210 read|write 4,8
 *   0x1424fe214 g_1424fe214 read|write 4
 *   0x1424fe218 g_1424fe218 read|write 4
 * interface:
 *   signature: i32@rax sub_1407ec0e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407ec0e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[88];
    uint64_t f0xc0_64; /* pointer */
    uint64_t f0xc8_64; /* struct s_1407ec0e0_38 * */
    uint64_t f0xd0_64; /* struct s_1407ec0e0_39 * */
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[516];
    uint64_t f0x2e0_64; /* struct s_1407eac80_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ec0e0_0) == 744, "");

struct s_1407ec0e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407ec0e0_33 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[92];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[8];
    uint64_t f0x88_64; /* struct s_1407ec0e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ec0e0_1) == 144, "");

struct s_1407ec0e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1407ec0e0_36 * */
    uint64_t f0x10_64; /* struct s_1407ec0e0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ec0e0_32) == 24, "");

struct s_1407ec0e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
    uint64_t f0x108_64; /* struct s_1407ec0e0_34 * */
    uint64_t f0x110_64; /* struct s_1407ec0e0_35 * */
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ec0e0_33) == 284, "");

struct s_1407ec0e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1407ec0e0_34 * */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ec0e0_34) == 24, "");

struct s_1407ec0e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1407ec0e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ec0e0_35) == 24, "");

struct s_1407ec0e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ec0e0_36) == 24, "");

struct s_1407ec0e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ec0e0_37) == 16, "");

struct s_1407d78a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407ec0e0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1407ec0e0_38 * */
    uint64_t f0x10_64; /* struct s_1407ec0e0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ec0e0_38) == 24, "");

struct s_1407ec0e0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1407ec0e0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ec0e0_39) == 24, "");

struct s_1407ec0e0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ec0e0_40) == 16, "");

struct s_1407eac80_0; /* likely: accessed elsewhere (types.h) */

// 0x1407ec0e0 sub_1407ec0e0 (1010 bytes)
// likely: the result (heuristic)
int32_t sub_1407ec0e0(struct s_1407ec0e0_0 *a1, struct s_1407ec0e0_1 *a2)
{
    struct s_1407ec0e0_32 *v1, *v21;
    uint32_t v2, v14, v16;
    int32_t v3, v4, v7, v10, v12, v15, v18, v20, v28, v31;
    uint64_t v5, v6, v8, v19, v27, v30;
    void *v9, *v11, *v17;
    int64_t v13;
    struct s_1407ec0e0_33 *v22;
    struct s_1407ec0e0_34 *v23, *v26;
    struct s_1407ec0e0_35 *v24, *v25;
    struct s_1407d78a0_0 *v29;
    struct s_1407ec0e0_38 *v32, *v33, *v36;
    struct s_1407ec0e0_39 *v34, *v35;
    struct s_1407eac80_0 *v37;
    uint8_t local_48[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_0 = (uint64_t)a1;
    v1 = (struct s_1407ec0e0_32 *)a2->f0x88_64;
    if (v1 != NULL) {
        sub_1407ebe70((void *)a1 + 256, v1);
        a2->f0x88_64 = 0;
    }
    v2 = *(uint32_u *)&g_1424fe218;
    if (((uint8_t)v2 & 1) == 0) {
        *(uint32_u *)&g_1424fe218 = v2 | 1;
        *(uint64_u *)&g_1424fe208 = 0;
        *(uint64_u *)&g_1424fe210 = 0;
        atexit(sub_141a100e0);
    }
    if (*(uint32_u *)&g_1423c1728 == 0) {
        v3 = *(uint32_u *)&g_1424fe210;
        v4 = *(uint32_u *)&g_1424fe214;
        *(uint32_u *)&g_1424fe210 = 0;
        if (v3 > v4) {
            v5 = *(uint64_u *)&g_1424fe208;
            *(uint32_u *)&g_1424fe214 = v3;
            if (v5 != 0 || v3 >= 1) {
                *(uint64_u *)&g_1424fe208 = sub_140324c10(v5, (uint32_t)(v3 << 3), 8) /* likely */;
            }
        }
        sub_1407cd100(a2, &g_1424fe208);
    }
    shadow_1 = 0;
    if ((int32_t)a2->f0x18_32 >= 1) {
        shadow_2 = 0;
        v6 = 0;
        v7 = 0;
        do {
            v8 = (uint64_t)*(uint16_u *)(a2->f0x10_64 + v6) * 56 + a1->f0x60_64;
            v9 = (void *)(v8 + 24);
            v10 = *(uint32_u *)v9;
            if (v10 == 0) goto continue_b24;
            v11 = (void *)(v8 + 16);
            v12 = 0;
            v13 = 0;
            v14 = *(uint64_u *)*(uint64_u *)v11 != (uint64_t)a2;
            v15 = 0;
            do {
                v13 = v13 + 1;
                v16 = v12 + 1;
                if (v13 < v10) {
                    v17 = (void *)(*(uint64_u *)v11 + (v13 << 3));
                    while (v14 == (*(uint64_u *)v17 != (uint64_t)a2)) {
                        v16 = v16 + 1;
                        v13 = v13 + 1;
                        if (v13 >= v10) break;
                        v17 = v17 + 8;
                    }
                }
                v18 = v16 - v12;
                if (v14 == 0) goto continue_b22;
                if (v15 != v12) {
                    v19 = *(uint64_u *)v11;
                    memmove(v19 + ((int64_t)v15 << 3), v19 + ((int64_t)v12 << 3), (int64_t)v18 << 3) /* likely */;
                }
                v15 = v15 + v18;
            continue_b22:
                v12 = v16;
                v14 = v14 ^ 1;
            } while (v13 < v10);
            v7 = shadow_1;
            a1 = (struct s_1407ec0e0_0 *)shadow_0;
            *(uint32_u *)v9 = v15;
        continue_b24:
            v20 = v7 + 1;
            v6 = shadow_2 + 2;
            shadow_1 = v20;
            shadow_2 = v6;
            v7 = v20;
        } while (v7 < (int32_t)a2->f0x18_32);
    }
    if (*(uint32_u *)&g_1423c1728 == 0) {
        v21 = (struct s_1407ec0e0_32 *)a2->f0x88_64;
        if (v21 != NULL) {
            v22 = (struct s_1407ec0e0_33 *)a2->f0x0_64;
            if (v22->f0x118_32 != 1) {
                v23 = (struct s_1407ec0e0_34 *)v22->f0x108_64;
                if ((void *)v21 != v23) {
                    v24 = (struct s_1407ec0e0_35 *)v22->f0x110_64;
                    if ((void *)v21 != v24) {
                        *(uint64_u *)(v21->f0x8_64 + 16) = v21->f0x10_64;
                        *(uint64_u *)(v21->f0x10_64 + 8) = v21->f0x8_64;
                    } else {
                        v25 = (struct s_1407ec0e0_35 *)v24->f0x10_64;
                        v22->f0x110_64 = (uint64_t)v25;
                        v25->f0x8_64 = 0;
                    }
                } else {
                    v26 = (struct s_1407ec0e0_34 *)v23->f0x8_64;
                    v22->f0x108_64 = (uint64_t)v26;
                    v26->f0x10_64 = 0;
                }
                sub_14038f780();
                VCALL(&v22->f0x100_64, 1)((void *)v22 + 256, v22->f0x118_32 - 1) /* likely */;
            } else {
                sub_14077ed20((void *)v22 + 256);
            }
            a2->f0x88_64 = 0;
        }
        if (*(int32_u *)&g_1424fe210 >= 1) {
            v27 = 0;
            v28 = 0;
            do {
                v29 = *(ptr_u *)(v27 + *(uint64_u *)&g_1424fe208);
                v30 = sub_1407d78a0(v29);
                sub_1407ee770(v29, (uint32_t)v30, 0);
                v31 = v28 + 1;
                v27 = v27 + 8;
                v28 = v31;
            } while (v28 < *(int32_u *)&g_1424fe210);
        }
    }
    v32 = (struct s_1407ec0e0_38 *)a1->f0xc8_64;
    if (v32 != NULL) {
        v33 = v32;
        while (v33->f0x0_64 != (uint64_t)a2) {
            v33 = (struct s_1407ec0e0_38 *)v33->f0x8_64;
            if (v33 == NULL) goto L_b53;
        }
        if (a1->f0xd8_32 != 1) {
            if (v33 != v32) {
                v34 = (struct s_1407ec0e0_39 *)a1->f0xd0_64;
                if ((void *)v33 != v34) {
                    *(uint64_u *)(v33->f0x8_64 + 16) = v33->f0x10_64;
                    *(uint64_u *)(v33->f0x10_64 + 8) = v33->f0x8_64;
                } else {
                    v35 = (struct s_1407ec0e0_39 *)v34->f0x10_64;
                    a1->f0xd0_64 = (uint64_t)v35;
                    v35->f0x8_64 = 0;
                }
            } else {
                v36 = (struct s_1407ec0e0_38 *)v32->f0x8_64;
                a1->f0xc8_64 = (uint64_t)v36;
                v36->f0x10_64 = 0;
            }
            sub_14038f780();
            VCALL(&a1->f0xc0_64, 1)((void *)a1 + 192, a1->f0xd8_32 - 1) /* likely */;
        } else {
            sub_14077ed20((void *)a1 + 192);
        }
    }
L_b53:
    v37 = (struct s_1407eac80_0 *)a1->f0x2e0_64;
    if (v37 != NULL) {
        if (a2->f0x78_64 != 0) {
            *(uint128_u *)local_48 = *(uint128_u *)&a2->f0x78_64;
            sub_1407eac80(v37, local_48);
            *(uint64_u *)local_48 = 0;
            *(uint32_u *)&local_48[8] = 0xffffffff;
            *(uint128_u *)&a2->f0x78_64 = *(uint128_u *)local_48;
        }
    }
    sub_14079f8f0(a2);
    sub_14038f780();
    return 1;
}
