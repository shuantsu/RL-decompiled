/* sub_1410a2fa0 @ 0x1410a2fa0
 * 625 bytes, 33 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a2fd5 sub_141094d50
 *   0x1410a3010 sub_141090600
 *   0x1410a3031 sub_14108d8d0
 *   0x1410a30a7 sub_141094dd0
 *   0x1410a30ba sub_141098570
 *   0x1410a3120 sub_14108f1b0
 *   0x1410a315d (indirect)
 *   0x1410a3189 sub_1410949d0
 *   0x1410a31ac (indirect)
 *   0x1410a31bb sub_1410949d0
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fe74 g_14238fe74 read 4
 * interface:
 *   signature: void sub_1410a2fa0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i8 a8@stack+0x48, i64 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410a2fa0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[144];
    uint64_t f0x98_64; /* struct s_1410a2fa0_2 * */
    uint64_t f0xa0_64; /* struct s_1410a2fa0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a2fa0_0) == 168, "");

struct s_1410a2fa0_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a2fa0_3) == 20, "");

struct s_1410a2fa0_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1410a2fa0_2 * */
            uint64_t f0x8_64; /* struct s_1410a2fa0_33 * */
            uint64_t f0x10_64;
            uint8_t f0x18_8;
            uint8_t _pad_0x19[7];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint8_t f0x48_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
            uint8_t _pad1_0x30[8];
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a2fa0_2) == 73, "");

struct s_1410a2fa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64; /* struct s_14108f1b0_0 * */
    uint8_t _pad_0x110[24];
    uint8_t f0x128_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a2fa0_32) == 297, "");

struct s_1410a2fa0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a2fa0_33) == 120, "");

struct s_14108f1b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1410a2fa0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a2fa0_34) == 12, "");

struct s_14108fc50_1; /* likely: accessed elsewhere (types.h) */

// 0x1410a2fa0 sub_1410a2fa0 (625 bytes)
// likely: that there is no result (heuristic)
void sub_1410a2fa0(struct s_1410a2fa0_0 *a1, uint32_t a2, struct s_1410a2fa0_2 *a3, struct s_1410a2fa0_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint8_t a9, uint64_t a10)
{
    struct s_1410a2fa0_32 *v1;
    uint64_t v2, v9, v10, v13, v21;
    struct s_1410a2fa0_2 *v3;
    int64_t v4, v7, v14;
    uint32_t v5, v8, v15, v17;
    uint8_t v6, v16;
    struct s_1410a2fa0_33 *v11, *v20;
    int32_t v12, v19;
    struct s_1410a2fa0_34 *v18;
    struct s_14108fc50_1 *v22;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1410a2fa0_32 *)a6;
    v2 = sub_141094d50(v1, 0);
    v3 = (struct s_1410a2fa0_2 *)a1->f0x98_64;
    v4 = a8;
    shadow_0 = v2;
    v5 = (uint32_t)v4 - a2;
    v6 = v3->f0x48_8;
    if ((v6 & 6) != 4) {
        v3->f0x48_8 = v6 & 0xfd;
        v7 = v5;
    } else {
        v8 = a2 - v3->f0x38_32;
        if (v8 >= v5) {
            v9 = v5;
        } else {
            v9 = v8;
        }
        sub_141090600(v9, /*out rax*/ &v10);
        v11 = (struct s_1410a2fa0_33 *)v3->f0x8_64;
        local_38 = v10;
        local_34 = v3->f0x44_32;
        local_30 = 0;
        sub_14108d8d0(v11, &local_38);
        v2 = shadow_0;
        v7 = __clobbered_rcx;
    }
    v3->f0x48_8 = v3->f0x48_8 & 0xfb;
    v3->f0x18_8 = 0;
    v12 = a4->f0x0_32;
    *(uint32_u *)&a6 = 0;
    if (v12 < 1 || v2 == 0) {
        if ((a4->f0x10_8 & 0x20) == 0) {
            v13 = 0;
            v14 = v4;
        } else {
            if ((uint8_t)sub_141094dd0(v1, v4) == 0) {
                v7 = __clobbered_rcx;
                v14 = v4;
            } else {
                v7 = shadow_0;
                if (v7 == 0) {
                    v14 = v4;
                } else {
                    v14 = (uint32_t)sub_141098570(v7) + (uint64_t)v4;
                    v7 = __clobbered_rcx;
                }
            }
            v13 = (uint32_t)a6;
            v2 = __clobbered_r8;
        }
    } else {
        v15 = a4->f0x8_32;
        v7 = *(uint32_u *)&g_14238fe74 * (uint64_t)v12;
        v14 = v4 - (int32_t)((uint32_t)(v7 / 1000) - v15);
        v13 = v15;
    }
    if (a9 != 0 || (int32_t)v13 > 0) {
        v16 = 0;
    } else {
        v16 = 1;
    }
    v17 = a4->f0x4_32;
    v3->f0x48_8 = v3->f0x48_8 | 6;
    v3->f0x40_32 = v12;
    v3->f0x44_32 = v17;
    v3->f0x38_64 = v14;
    if (v16 != 0) {
        if (v3->f0x18_8 != 0) {
            if (v4 < (int64_t)v3->f0x10_64) {
                v3->f0x10_64 = v4;
            }
        } else {
            v3->f0x18_8 = 1;
            v3->f0x10_64 = v4;
        }
    }
    sub_14108f1b0(v1->f0x108_64, (uint8_t)(a4->f0x10_32 >> 5) & 1);
    v18 = (struct s_1410a2fa0_34 *)a5;
    v19 = a7;
    *(uint64_u *)(a3->f0x8_64 + 112) = v4;
    a3->f0x20_64 = v4 - v19;
    v20 = (struct s_1410a2fa0_33 *)a3->f0x8_64;
    a3->f0x28_64 = v18->f0x0_64;
    a3->f0x30_32 = v18->f0x8_32;
    v21 = VCALL(v20, 23)(v20, __noarg, v2, v13) /* likely */;
    if (v21 == 0) {
        a3->f0x28_32 = v21;
    }
    if ((int32_t)v18->f0x0_32 >= 1) {
        a3->f0x30_32 = a3->f0x30_32 + v19;
    }
    v22 = (struct s_14108fc50_1 *)a10;
    a3->f0x48_8 = a3->f0x48_8 | 1;
    sub_1410949d0(v1, v22, v4);
    while (v1->f0x128_8 == 0) {
        VCALL(a1, 20)(a1, v1, 1) /* likely */;
        sub_1410949d0(v1, v22, v4);
    }
    a3->f0x0_64 = 0;
    if (a1->f0xa0_64 != 0) {
        *(ptr_u *)a1->f0x98_64 = a3;
    } else {
        a1->f0xa0_64 = (uint64_t)a3;
    }
    a1->f0x98_64 = (uint64_t)a3;
    return;
}
