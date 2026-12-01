/* sub_1418a7530 @ 0x1418a7530
 * 1112 bytes, 33 blocks, 249 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a000d4
 * calls:
 *   0x1418a7582 TlsGetValue (import)
 *   0x1418a7590 sub_14180d7e0
 *   0x1418a759d sub_1417dbf90
 *   0x1418a75b3 sub_1417c06e0
 *   0x1418a75bc sub_1418a8160
 *   0x1418a75d3 (indirect)
 *   0x1418a7617 (indirect)
 *   0x1418a762c (indirect)
 *   0x1418a7675 sub_1418a9e70
 *   0x1418a7691 sub_1418624b0
 *   0x1418a76d8 sub_14174ee30
 *   0x1418a76fd sub_141773420
 *   0x1418a775c sub_14174ee30
 *   0x1418a7782 sub_141903e60
 *   0x1418a77e7 sub_1417734d0
 *   0x1418a7801 sub_141862520
 *   0x1418a781e sub_1419043b0
 *   0x1418a7826 sub_1418a9c80
 *   0x1418a7832 (indirect)
 *   0x1418a785b (indirect)
 *   0x1418a788b sub_1417e3690
 *   0x1418a78b5 TlsGetValue (import)
 *   0x1418a78c6 sub_14180d7e0
 *   0x1418a7911 QueryPerformanceCounter (import)
 *   0x1418a7961 sub_1417c07d0
 * structure: 17 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 *   0x14255ab90 g_14255ab90 read 8
 * interface:
 *   signature: void sub_1418a7530(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418a7530_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1418a7530_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[120];
            uint64_t f0x78_64; /* struct s_1418a7530_32 * */
            uint64_t f0x80_64; /* pointer */
            uint8_t f0x88_8;
            uint8_t _pad_0x89[3];
            uint32_t f0x8c_32;
            uint8_t _pad_0x90[1176];
            uint64_t f0x528_64;
            uint64_t f0x530_64;
            uint64_t f0x538_64;
            uint32_t f0x540_32;
            uint8_t _pad_0x544[36];
            uint32_t f0x568_32;
            uint8_t _pad_0x56c[4];
            uint32_t f0x570_32;
            uint8_t _pad_0x574[4];
            uint64_t f0x578_64;
            uint16_t f0x580_16;
            uint8_t _pad_0x582[30];
            uint64_t f0x5a0_64; /* struct s_1418a7530_36 * */
            uint8_t _pad_0x5a8[42];
            uint8_t f0x5d2_8;
            uint8_t _pad_0x5d3[197];
            uint32_t f0x698_32;
            uint8_t f0x69c_8;
            uint8_t _pad_0x69d[267];
            uint16_t f0x7a8_16;
            uint8_t _pad_0x7aa[6];
            uint64_t f0x7b0_64; /* struct s_141903e60_0 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1384];
            uint64_t f0x568_64; /* pointer */
            uint64_t f0x570_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a7530_0) == 1976, "");

struct s_1418a7530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_1418a7530_35 * */
    uint8_t _pad_0x4c8[80];
    uint64_t f0x518_64; /* struct s_1418a7530_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a7530_32) == 1312, "");

struct s_1418a7530_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1418a7530_34 * */
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a7530_33) == 132, "");

struct s_1417dbf90_0; /* likely: accessed elsewhere (types.h) */

struct s_1418a7530_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint16_t f0x44_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a7530_34) == 70, "");

struct s_1418a7530_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6312];
    uint32_t f0x18a8_32;
    uint32_t f0x18ac_32;
    uint8_t _pad_0x18b0[16];
    uint32_t f0x18c0_32;
    uint32_t f0x18c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a7530_35) == 6344, "");

struct s_141903e60_0; /* likely: accessed elsewhere (types.h) */

struct s_1418a7530_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a7530_36) == 10, "");

struct s_1418a7530_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a7530_37) == 28, "");

struct s_1418a7530_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[72];
    uint64_t f0x60_64; /* struct s_1418a7530_39 * */
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a7530_38) == 116, "");

struct s_1418a7530_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1904];
    uint64_t f0x770_64;
    uint8_t _pad_0x778[4];
    uint32_t f0x77c_32;
    uint64_t f0x780_64;
    uint8_t _pad_0x788[16];
    uint64_t f0x798_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a7530_39) == 1952, "");

// 0x1418a7530 sub_1418a7530 (1112 bytes)
// likely: that there is no result (heuristic)
void sub_1418a7530(struct s_1418a7530_0 *a1)
{
    struct s_1418a7530_33 *v1;
    struct s_1417dbf90_0 *v2;
    struct s_1418a7530_32 *v3, *v10;
    uint64_t v4, v5, v7, v11, v12, v14, v17, v18, v20, v25, v35;
    int32_t v6, v8, v9, v13, v15;
    uint32_t v16, v33;
    uint16_t v19, v22, v23, v24, v28, v29;
    void *v21, *v30;
    struct s_141903e60_0 *v26;
    struct s_1418a7530_36 *v27;
    struct s_1418a7530_37 *v31;
    struct s_1418a7530_38 *v32;
    struct s_1418a7530_39 *v34;
    uint64_t local_a8;
    uint32_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint8_t local_88[32];
    uint64_t local_68;
    uint32_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_a8 = 0xfffffffffffffffe;
    v1 = *(ptr_u *)(a1->f0x78_64 + 1304);
    local_a0 = 34;
    local_98 = (uint64_t)v1;
    local_90 = 0;
    v2 = (struct s_1417dbf90_0 *)TlsGetValue(v1->f0x80_32) /* likely */;
    if (v2 == NULL) {
        v2 = (struct s_1417dbf90_0 *)sub_14180d7e0(v1, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417dbf90(v2, 34);
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v1->f0x0_64 + 68), 0);
    sub_1418a8160(a1);
    v3 = (struct s_1418a7530_32 *)a1->f0x78_64;
    v4 = VCALL(&a1->f0x80_64, 90)((void *)a1 + 128) /* likely */;
    v5 = v3->f0x4c0_64 + 6336;
    *(uint32_u *)v5 = *(uint32_u *)v5 + ((uint16_t)v4 - (uint32_t)a1->f0x7a8_16);
    v6 = *(uint32_u *)v5;
    v7 = v3->f0x4c0_64 + 6340;
    v8 = *(uint32_u *)v7;
    v9 = v6 < v8 ? v8 : v6;
    *(uint32_u *)v7 = v9;
    if (((uint8_t)VCALL(&a1->f0x80_64, 67)((void *)a1 + 128, (uint32_t)v9) /* likely */ & 8) != 0) {
        v10 = (struct s_1418a7530_32 *)a1->f0x78_64;
        v11 = VCALL(&a1->f0x80_64, 90)((void *)a1 + 128) /* likely */;
        v12 = v10->f0x4c0_64 + 6312;
        *(uint32_u *)v12 = *(uint32_u *)v12 + ((uint16_t)v11 - (uint32_t)a1->f0x7a8_16);
        v13 = *(uint32_u *)v12;
        v14 = v10->f0x4c0_64 + 6316;
        v15 = *(uint32_u *)v14;
        *(uint32_u *)v14 = v13 < v15 ? v15 : v13;
    }
    if (a1->f0x5d2_8 == 0) {
        v16 = (uint32_t)sub_1418624b0(a1->f0x8c_32, &shadow_0) /* likely */;
        if (v16 != 0) {
            v17 = 0;
            v18 = v16;
            do {
                v19 = *(uint16_u *)(v17 + shadow_0);
                v20 = a1->f0x570_64;
                if (a1->f0x578_64 <= v20) {
                    sub_14174ee30((void *)a1 + 1384, (uint32_t)(((int64_t)(v20 - a1->f0x568_64) >> 2 << 1) + 2));
                }
                *(uint32_u *)a1->f0x570_64 = v19;
                a1->f0x570_64 = a1->f0x570_64 + 4;
                v17 = v17 + 2;
                v18 = v18 - 1;
            } while (v18 != 0);
        }
    } else {
        sub_1418a9e70(a1);
        a1->f0x5d2_8 = 0;
    }
    v21 = (void *)a1 + 1352;
    sub_141773420(v21);
    v22 = a1->f0x580_16;
    v23 = v22;
    while (v23 < (uint32_t)((a1->f0x570_64 - a1->f0x568_64) >> 2)) {
        v24 = *(uint16_u *)(a1->f0x568_64 + ((uint64_t)v23 << 2));
        v25 = a1->f0x530_64;
        if (a1->f0x538_64 <= v25) {
            sub_14174ee30((void *)a1 + 1320, (uint32_t)(((int64_t)(v25 - a1->f0x528_64) >> 2 << 1) + 2));
        }
        *(uint32_u *)a1->f0x530_64 = v24;
        a1->f0x530_64 = a1->f0x530_64 + 4;
        a1->f0x540_32 = a1->f0x540_32 - 1;
        v26 = (struct s_141903e60_0 *)a1->f0x7b0_64;
        if (v26 != NULL) {
            sub_141903e60(v26, v24);
        }
        v27 = (struct s_1418a7530_36 *)a1->f0x5a0_64;
        if (v27 != NULL) {
            *(uint16_u *)(v27->f0x0_64 + ((uint64_t)v24 << 1)) = 0xffff;
            v27->f0x8_16 = v27->f0x8_16 - 1;
        }
        v28 = v23 + 1;
        v23 = v28;
    }
    a1->f0x580_16 = (uint16_t)((a1->f0x570_32 - a1->f0x568_32) >> 2);
    sub_1417734d0(v21);
    if (a1->f0x5a0_64 != 0) {
        sub_141862520(a1->f0x8c_32, local_88) /* likely */;
        sub_1419043b0(a1->f0x5a0_64, local_68, local_38);
    }
    sub_1418a9c80(a1);
    v29 = (uint16_t)VCALL(&a1->f0x80_64, 90)((void *)a1 + 128) /* likely */;
    if (v29 == 0 && a1->f0x7a8_16 > v29) {
        v30 = *(ptr_u *)&g_1425578d0;
        v31 = (struct s_1418a7530_37 *)VCALL(v30, 2)(v30, 32, 200) /* likely */;
        shadow_0 = (uint64_t)v31;
        if (v31 != NULL) {
            v31->f0x0_64 = 0;
            v31->f0x8_32 = 2;
            v31->f0x10_64 = (uint64_t)&a1->f0x80_64;
            v31->f0x18_32 = 0;
        }
        sub_1417e3690(a1->f0x78_64, v31);
    }
    a1->f0x69c_8 = 1 - a1->f0x69c_8;
    a1->f0x698_32 = a1->f0x698_32 + 1;
    a1->f0x88_8 = 0;
    v32 = (struct s_1418a7530_38 *)TlsGetValue(v1->f0x80_32) /* likely */;
    if (v32 == NULL) {
        v32 = (struct s_1418a7530_38 *)sub_14180d7e0(v1, __noarg, __noarg, __noarg) /* likely */;
    }
    v33 = (uint32_t)((int64_t)(v32->f0x10_64 - v32->f0x8_64) / 56) - 1;
    if (v33 >= 35) {
        v34 = (struct s_1418a7530_39 *)v32->f0x60_64;
        if (v34->f0x770_64 != 0) {
            QueryPerformanceCounter(&shadow_0, v33) /* likely */;
            v34->f0x798_64 = shadow_0 - v34->f0x798_64;
            v32->f0x70_32 = v32->f0x70_32 - 1;
            v34->f0x77c_32 = v34->f0x77c_32 + 1;
            v34->f0x780_64 = v34->f0x780_64 + v34->f0x798_64;
            v32->f0x68_64 = v32->f0x68_64 - 4;
            v35 = (uint64_t)*(uint32_u *)v32->f0x68_64 * 56 + v32->f0x60_64 + 24;
            *(uint64_u *)v35 = *(uint64_u *)v35 + v34->f0x798_64;
        }
    }
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v1->f0x0_64 + 68), 0);
    return;
}
