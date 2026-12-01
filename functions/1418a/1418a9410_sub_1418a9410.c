/* sub_1418a9410 @ 0x1418a9410
 * 939 bytes, 36 blocks, 231 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a000f8
 * calls:
 *   0x1418a946c TlsGetValue (import)
 *   0x1418a947a sub_14180d7e0
 *   0x1418a9487 sub_1417dbf90
 *   0x1418a949e sub_1417c06e0
 *   0x1418a94ae (indirect)
 *   0x1418a954d sub_1419019c0
 *   0x1418a957f sub_1419019c0
 *   0x1418a9698 sub_14174ee30
 *   0x1418a96be sub_141903e00
 *   0x1418a9711 (indirect)
 *   0x1418a9736 memset (import)
 *   0x1418a974c memset (import)
 *   0x1418a975c TlsGetValue (import)
 *   0x1418a976a sub_14180d7e0
 *   0x1418a9777 sub_1417d9950
 *   0x1418a978e sub_1417c07d0
 * structure: 19 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ab90 g_14255ab90 read 8
 * interface:
 *   signature: i16@rax sub_1418a9410(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418a7170_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1418a9410_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[120];
            uint64_t f0x78_64; /* struct s_1418a9410_32 * */
            uint64_t f0x80_64; /* pointer */
            uint8_t _pad_0x88[8];
            uint64_t f0x90_64; /* pointer */
            uint64_t f0x98_64;
            uint8_t _pad_0xa0[1152];
            uint32_t f0x520_32;
            uint8_t _pad_0x524[4];
            uint64_t f0x528_64; /* pointer */
            uint64_t f0x530_64; /* pointer */
            uint8_t _pad_0x538[8];
            uint32_t f0x540_32;
            uint8_t _pad_0x544[12];
            uint32_t f0x550_32;
            uint8_t _pad_0x554[4];
            uint32_t f0x558_32;
            uint8_t _pad_0x55c[44];
            uint64_t f0x588_64;
            uint64_t f0x590_64;
            uint64_t f0x598_64;
            uint64_t f0x5a0_64; /* struct s_1418a9410_35 * */
            uint64_t f0x5a8_64;
            uint64_t f0x5b0_64;
            uint8_t _pad_0x5b8[25];
            uint8_t f0x5d1_8;
            uint8_t _pad_0x5d2[82];
            uint32_t f0x624_32;
            uint8_t _pad_0x628[392];
            uint64_t f0x7b0_64; /* struct s_141903e00_0 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1360];
            uint64_t f0x550_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a9410_0) == 1976, "");

struct s_1418a9410_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1304];
    uint64_t f0x518_64; /* struct s_1418a9410_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a9410_32) == 1312, "");

struct s_1418a9410_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1418a9410_34 * */
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a9410_33) == 132, "");

struct s_1417dbf90_0; /* likely: accessed elsewhere (types.h) */

struct s_1418a9410_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[74];
    uint16_t f0x4a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a9410_34) == 76, "");

struct s_1419019c0_0; /* likely: accessed elsewhere (types.h) */

struct s_141903e00_0; /* likely: accessed elsewhere (types.h) */

struct s_1418a9410_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a9410_35) == 10, "");

struct s_1417d9950_0; /* likely: accessed elsewhere (types.h) */

// 0x1418a9410 sub_1418a9410 (939 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
int16_t sub_1418a9410(struct s_1418a9410_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint128_t xmm1; // = xmm1 at entry
    struct s_1418a9410_33 *v1;
    struct s_1417dbf90_0 *v2;
    uint64_t v3, v9, v10, v11, v14, v18, v20, v30, v33;
    uint32_t v4, v12, v13, v15, v16, v22, v23, v25, v27, v28, v29;
    uint16_t v5, v6, v7, v8, v17;
    void *v19, *v24, *v26;
    int64_t v21;
    struct s_141903e00_0 *v31;
    struct s_1418a9410_35 *v32;
    struct s_1417d9950_0 *v34;

    v1 = *(ptr_u *)(a1->f0x78_64 + 1304);
    v2 = (struct s_1417dbf90_0 *)TlsGetValue(v1->f0x80_32, a2, a3, a4, 0xfffffffffffffffe, 37, v1, 0) /* likely */;
    if (v2 == NULL) {
        v2 = (struct s_1417dbf90_0 *)sub_14180d7e0(v1, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417dbf90(v2, 37);
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v1->f0x0_64 + 74), 0);
    v3 = VCALL(&a1->f0x80_64, 90)((void *)a1 + 128) /* likely */;
    v4 = a1->f0x624_32 - (uint16_t)v3;
    v5 = v4 < 4096 ? (uint16_t)v4 : 4096;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v7 = (uint16_t)((a1->f0x558_32 - a1->f0x550_32) >> 5);
        v8 = v5 - v7;
        v9 = a1->f0x90_64;
        if ((uint32_t)((a1->f0x98_64 - v9) >> 3) == 0) {
            v10 = 0;
        } else {
            v11 = v8 / (uint64_t)(uint32_t)((a1->f0x98_64 - v9) >> 3);
            v12 = (uint32_t)((a1->f0x98_64 - v9) >> 3) * (uint32_t)v11;
            v13 = v8 - v12;
            if (v8 == v12) {
                v10 = 0;
            } else {
                v14 = v13;
                for (;;) {
                    sub_1419019c0(*(uint64_u *)v9, (void *)a1 + 1360, (uint16_t)(v11 + 1), xmm1);
                    v9 = v9 + 8;
                    v10 = v14 - 1;
                    if (v14 != 1) {
                        v14 = v10;
                    } else {
                        break;
                    }
                }
            }
            v15 = v13;
            while (v15 < (uint32_t)((a1->f0x98_64 - a1->f0x90_64) >> 3)) {
                sub_1419019c0(*(uint64_u *)v9, (void *)a1 + 1360, v11, xmm1);
                v16 = v15 + 1;
                v9 = v9 + 8;
                v15 = v16;
            }
        }
        v17 = (uint16_t)((a1->f0x558_32 - a1->f0x550_32) >> 5) - v7;
        v18 = ((uint64_t)v7 << 5) + a1->f0x550_64;
        if ((uint16_t)v10 < v17) {
            v19 = (void *)(v18 + 28);
            v20 = v17;
            do {
                v21 = a1->f0x530_64 - a1->f0x528_64;
                if ((uint32_t)((uint64_t)v21 >> 2) == 0) {
                    v22 = a1->f0x520_32;
                    a1->f0x520_32 = v22 + 1;
                    v23 = v22;
                } else {
                    v24 = (void *)a1->f0x528_64;
                    v23 = *(uint32_u *)v24;
                    if ((uint32_t)((uint64_t)v21 >> 2) < 2) {
                        v25 = 0;
                    } else {
                        v26 = v24 + 4;
                        v27 = 1;
                        v25 = 0;
                        do {
                            v28 = *(uint32_u *)v26;
                            if (v28 < v23) {
                                v23 = v28;
                                v25 = v27;
                            }
                            v29 = v27 + 1;
                            v26 = v26 + 4;
                            v27 = v29;
                        } while (v27 < (uint32_t)((uint64_t)v21 >> 2));
                    }
                    if (v25 != (uint32_t)((v21 >> 2) - 1)) {
                        *(uint32_u *)(v24 + ((uint64_t)v25 << 2)) = *(uint32_u *)(a1->f0x530_64 - 4);
                    }
                    a1->f0x530_64 = a1->f0x530_64 - 4;
                }
                a1->f0x540_32 = a1->f0x540_32 + 1;
                *(uint16_u *)v19 = v23;
                v30 = a1->f0x590_64;
                if (a1->f0x598_64 <= v30) {
                    sub_14174ee30((void *)a1 + 1416, (uint32_t)(((int64_t)(v30 - a1->f0x588_64) >> 2 << 1) + 2));
                }
                *(uint32_u *)a1->f0x590_64 = (uint16_t)v23;
                a1->f0x590_64 = a1->f0x590_64 + 4;
                v31 = (struct s_141903e00_0 *)a1->f0x7b0_64;
                if (v31 != NULL) {
                    sub_141903e00(v31, *(uint16_u *)v19, *(uint32_u *)(v19 - 4));
                }
                v32 = (struct s_1418a9410_35 *)a1->f0x5a0_64;
                if (v32 != NULL) {
                    *(uint16_u *)(v32->f0x0_64 + ((uint64_t)*(uint16_u *)v19 << 1)) = v32->f0x8_16;
                    v32->f0x8_16 = v32->f0x8_16 + 1;
                }
                v19 = v19 + 32;
                v20 = v20 - 1;
            } while (v20 != 0);
        }
        if (a1->f0x5d1_8 != 0) {
            v33 = v7 + (uint64_t)(uint16_t)VCALL(&a1->f0x80_64, 90)((void *)a1 + 128) /* likely */;
            memset(a1->f0x5a8_64 + v33 * 12, 0, (uint32_t)((uint64_t)v17 * 3) << 2) /* likely */;
            memset(a1->f0x5b0_64 + (v33 << 1), 0, (uint64_t)v17 << 1) /* likely */;
        }
        v6 = v17;
    }
    v34 = (struct s_1417d9950_0 *)TlsGetValue(v1->f0x80_32) /* likely */;
    if (v34 == NULL) {
        v34 = (struct s_1417d9950_0 *)sub_14180d7e0(v1, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417d9950(v34, 37);
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v1->f0x0_64 + 74), 0);
    return v6;
}
