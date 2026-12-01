/* sub_1418c8ee0 @ 0x1418c8ee0
 * 857 bytes, 42 blocks, 225 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a00428
 * calls:
 *   0x1418c8f29 TlsGetValue (import)
 *   0x1418c8f37 sub_14180d7e0
 *   0x1418c8f44 sub_1417dbf90
 *   0x1418c8f5a sub_1417c06e0
 *   0x1418c8fbd (indirect)
 *   0x1418c8fdd (indirect)
 *   0x1418c8feb (indirect)
 *   0x1418c8ff9 (indirect)
 *   0x1418c900c (indirect)
 *   0x1418c9025 (indirect)
 *   0x1418c9077 sub_141753c30
 *   0x1418c9097 (indirect)
 *   0x1418c9137 sub_1418cf510
 *   0x1418c916f TlsGetValue (import)
 *   0x1418c9180 sub_14180d7e0
 *   0x1418c91cb QueryPerformanceCounter (import)
 *   0x1418c921b sub_1417c07d0
 * structure: 22 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 *   0x14255ab90 g_14255ab90 read 8
 * interface:
 *   signature: void sub_1418c8ee0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418c8ee0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1418c8ee0_36 * */
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[48];
    uint64_t f0x70_64; /* pointer */
    uint64_t f0x78_64;
    uint8_t _pad_0x80[8];
    uint64_t f0x88_64; /* pointer */
    uint64_t f0x90_64;
    uint8_t _pad_0x98[80];
    uint64_t f0xe8_64; /* struct s_1418c8ee0_32 * */
    uint8_t _pad_0xf0[40];
    uint64_t f0x118_64;
    uint64_t f0x120_64;
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c8ee0_0) == 304, "");

struct s_1418c8ee0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1418c8ee0_33 * */
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c8ee0_32) == 132, "");

struct s_1417dbf90_0; /* likely: accessed elsewhere (types.h) */

struct s_1418c8ee0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c8ee0_33) == 12, "");

struct s_1418c8ee0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64; /* struct s_1418c8ee0_35 * */
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1418c8ee0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c8ee0_34) == 88, "");

struct s_1418c8ee0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c8ee0_35) == 12, "");

struct s_1418c8ee0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2196];
    uint32_t f0x894_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c8ee0_36) == 2200, "");

struct s_1418c8ee0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c8ee0_37) == 32, "");

struct s_1418c8ee0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c8ee0_38) == 56, "");

struct s_1418c8ee0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[72];
    uint64_t f0x60_64; /* struct s_1418c8ee0_40 * */
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c8ee0_39) == 116, "");

struct s_1418c8ee0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[4];
    uint32_t f0x124_32;
    uint64_t f0x128_64;
    uint8_t _pad_0x130[16];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c8ee0_40) == 328, "");

// 0x1418c8ee0 sub_1418c8ee0 (857 bytes)
// likely: that there is no result (heuristic)
void sub_1418c8ee0(struct s_1418c8ee0_0 *a1, void *a2, void *a3)
{
    struct s_1418c8ee0_32 *v1;
    struct s_1417dbf90_0 *v2;
    uint64_t v3, v4, v15, v16, v18, v20, v22, v28;
    struct s_1418c8ee0_34 *v5, *v6, *v7;
    void *v8, *v9, *v12, *v14, *v17;
    bool v10;
    uint32_t v11, v13, v19, v23, v24, v26;
    struct s_1418c8ee0_37 *v21;
    struct s_1418c8ee0_39 *v25;
    struct s_1418c8ee0_40 *v27;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_60 = 0xfffffffffffffffe;
    v1 = (struct s_1418c8ee0_32 *)a1->f0xe8_64;
    local_68 = (uint64_t)v1;
    local_58 = 5;
    local_50 = (uint64_t)v1;
    local_48 = 0;
    v2 = (struct s_1417dbf90_0 *)TlsGetValue(v1->f0x80_32) /* likely */;
    if (v2 == NULL) {
        v2 = (struct s_1417dbf90_0 *)sub_14180d7e0(v1, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417dbf90(v2, 5);
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v1->f0x0_64 + 10), 0);
    *(uint32_u *)shadow_0 = 0;
    if ((uint32_t)((a1->f0x78_64 - a1->f0x70_64) >> 3) != 0) {
        v3 = 0;
        do {
            v4 = v3 << 3;
            shadow_3 = v4;
            v5 = *(ptr_u *)(v4 + a1->f0x70_64);
            if (v5 == NULL) goto continue_b26;
            v6 = NULL;
            do {
                if (v5->f0x20_64 != (uint64_t)a3) {
                    v6 = v5;
                    v5 = (struct s_1418c8ee0_34 *)v5->f0x50_64;
                } else {
                    v7 = (struct s_1418c8ee0_34 *)v5->f0x50_64;
                    v8 = (void *)a1->f0x30_64;
                    VCALL(v8, 131)(v8, v5->f0x30_64) /* likely */;
                    a1->f0x38_32 = a1->f0x38_32 - 1;
                    v9 = (void *)v5->f0x40_64;
                    v10 = v9 == NULL;
                    if (!v10) {
                        a1->f0x3c_32 = a1->f0x3c_32 - 1;
                        if (!v10) {
                            if ((uint32_t)VCALL(v9, 1)(v9) /* likely */ == 9) {
                                v11 = (uint32_t)VCALL(v9, 120)(v9) /* likely */;
                                v12 = (void *)VCALL(v9, 118)(v9) /* likely */;
                                v13 = v11;
                                while (v13 != 0) {
                                    v14 = *(ptr_u *)v12;
                                    VCALL(v14, 0)(v14) /* likely */;
                                    v12 = v12 + 8;
                                    v13 = v13 - 1;
                                }
                                v4 = shadow_3;
                            }
                            VCALL(v9, 0)(v9) /* likely */;
                        }
                        v15 = v5->f0x38_64 + 8;
                        *(uint32_u *)v15 = *(uint32_u *)v15 - 1;
                    }
                    v16 = v5->f0x50_64;
                    if (v6 == NULL) {
                        *(uint64_u *)(v4 + a1->f0x70_64) = v16;
                    } else {
                        v6->f0x50_64 = v16;
                    }
                    if ((*(uint32_u *)(a1->f0x28_64 + 2196) & 0x100) != 0) {
                        v17 = *(ptr_u *)&g_1425578d0;
                        VCALL(v17, 5)(v17, v5) /* likely */;
                    } else {
                        v18 = a1->f0x120_64;
                        if (a1->f0x128_64 <= v18) {
                            sub_141753c30((void *)a1 + 280, (uint32_t)(((int64_t)(v18 - a1->f0x118_64) >> 3 << 1) + 2));
                        }
                        *(ptr_u *)a1->f0x120_64 = v5;
                        a1->f0x120_64 = a1->f0x120_64 + 8;
                    }
                    v5 = v7;
                    v4 = shadow_3;
                }
            } while (v5 != NULL);
            v3 = *(uint32_u *)shadow_0;
        continue_b26:
            v19 = (uint32_t)v3 + 1;
            *(uint32_u *)shadow_0 = v19;
            v3 = v19;
        } while (v19 < (uint32_t)((a1->f0x78_64 - a1->f0x70_64) >> 3));
        v1 = (struct s_1418c8ee0_32 *)local_68;
    }
    if ((uint32_t)((a1->f0x90_64 - a1->f0x88_64) >> 3) != 0) {
        v20 = 0;
        do {
            v21 = *(ptr_u *)(a1->f0x88_64 + (v20 << 3));
            if ((uint32_t)((v21->f0x18_64 - v21->f0x10_64) >> 3) == 0) goto continue_b35;
            v22 = 0;
            do {
                if (*(uint64_u *)(*(uint64_u *)(v21->f0x10_64 + (v22 << 3)) + 48) == (uint64_t)a3) {
                    sub_1418cf510(a1, v21, (uint32_t)v22);
                    v22 = (uint32_t)v22 - 1;
                }
                v23 = (uint32_t)v22 + 1;
                v22 = v23;
            } while (v23 < (uint32_t)((v21->f0x18_64 - v21->f0x10_64) >> 3));
        continue_b35:
            v24 = (uint32_t)v20 + 1;
            v20 = v24;
        } while (v24 < (uint32_t)((a1->f0x90_64 - a1->f0x88_64) >> 3));
    }
    v25 = (struct s_1418c8ee0_39 *)TlsGetValue(v1->f0x80_32) /* likely */;
    if (v25 == NULL) {
        v25 = (struct s_1418c8ee0_39 *)sub_14180d7e0(v1, __noarg, __noarg, __noarg) /* likely */;
    }
    v26 = (uint32_t)((int64_t)(v25->f0x10_64 - v25->f0x8_64) / 56) - 1;
    if (v26 >= 6) {
        v27 = (struct s_1418c8ee0_40 *)v25->f0x60_64;
        if (v27->f0x118_64 != 0) {
            QueryPerformanceCounter(shadow_0, v26) /* likely */;
            v27->f0x140_64 = *(uint64_u *)shadow_0 - v27->f0x140_64;
            v25->f0x70_32 = v25->f0x70_32 - 1;
            v27->f0x124_32 = v27->f0x124_32 + 1;
            v27->f0x128_64 = v27->f0x128_64 + v27->f0x140_64;
            v25->f0x68_64 = v25->f0x68_64 - 4;
            v28 = (uint64_t)*(uint32_u *)v25->f0x68_64 * 56 + v25->f0x60_64 + 24;
            *(uint64_u *)v28 = *(uint64_u *)v28 + v27->f0x140_64;
        }
    }
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v1->f0x0_64 + 10), 0);
    return;
}
