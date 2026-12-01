/* sub_14163c380 @ 0x14163c380
 * 890 bytes, 44 blocks, 237 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163c42a sub_14166b340
 *   0x14163c465 sub_14166b370
 *   0x14163c483 sub_1413c4fb0
 *   0x14163c4ce sub_1413c5580
 *   0x14163c51c sub_14163e740
 *   0x14163c5bd sub_141640f40
 *   0x14163c5cd sub_14163d9e0
 *   0x14163c5d8 sub_14154e2d0
 *   0x14163c6bc sub_14170a484
 *   0x14163c6e4 atexit
 *   0x14163c6f0 sub_14170a418
 * structure: 20 ifs, 1 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142536028 g_142536028 read|write 4
 *   0x142536030 g_142536030 read|write 8
 *   0x142536038 g_142536038 read 8,16
 *   0x142536040 g_142536040 read 8
 *   0x142536048 g_142536048 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: i64@rax sub_14163c380(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14163c380_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163c380_2) == 8, "");

struct s_14163c380_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[16];
            uint64_t f0x10_64; /* struct s_14163c380_36 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163c380_1) == 24, "");

struct s_14163c380_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14163c380_34 * */
    uint8_t _pad_0x30[96];
    uint64_t f0x90_64; /* struct s_14163c380_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163c380_0) == 152, "");

struct s_14163c380_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163c380_32) == 96, "");

struct s_14163c380_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[16];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163c380_33) == 112, "");

struct s_14163c380_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14163c380_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163c380_34) == 24, "");

struct s_14163c380_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163c380_35) == 512, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14163c380_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163c380_36) == 28, "");

struct s_14163c380_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_14163c380_38 * */
    uint64_t f0x18_64; /* struct s_14163c380_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163c380_37) == 32, "");

struct s_14163c380_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163c380_38) == 36, "");

struct s_14154e2d0_1; /* likely: accessed elsewhere (types.h) */

struct s_14163c380_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163c380_39) == 100, "");

struct s_14163c380_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163c380_40) == 36, "");

struct s_14163c380_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163c380_41) == 28, "");

// 0x14163c380 sub_14163c380 (890 bytes)
// likely: the result (heuristic)
struct s_14163c380_1 *sub_14163c380(struct s_14163c380_0 *a1, struct s_14163c380_1 *a2, struct s_14163c380_2 *a3)
{
    struct s_14163c380_32 *gs_base; // = gs_base at entry
    int32_t v1;
    uint32_t v2, v5, v6, v7, v9, v10, v14, v15;
    struct s_14163c380_37 *v3;
    struct s_14163c380_36 *v4;
    uint128_t v8;
    void *v11, *v16;
    uint64_t v12, v17;
    struct s_14163c380_38 *v13;
    struct s_14163c380_40 *v18;
    uint8_t local_18[16];

    v1 = a3->f0x0_32;
    if (v1 >= 1) {
        v2 = a3->f0x4_32;
        if (v2 <= 26) {
            switch ((int64_t)(int32_t)v2) {
            case 0:
                v3 = (struct s_14163c380_37 *)sub_141640f40();
                break;
            case 1:
                sub_14166b370(*(uint64_u *)(a1->f0x90_64 + 104) + ((uint64_t)(uint32_t)v1 << 3), local_18);
                v4 = (struct s_14163c380_36 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 16) + 504), *(uint64_u *)local_18, *(uint64_u *)&local_18[8]);
                v4->f0x18_32 = v4->f0x18_32 + 1;
                a2->f0x0_32 = 10;
                a2->f0x8_64 = 0;
                a2->f0x10_64 = (uint64_t)v4;
                if ((uint64_t)v4 != v4->f0x8_64 + 104) {
                    v4->f0x18_32 = v4->f0x18_32 + 1;
                } else {
                    a2->f0x0_32 = a2->f0x0_32 & 0xffffffec;
                    a2->f0x0_32 = a2->f0x0_32 | 0xc;
                    *(uint64_u *)local_18 = 0;
                    *(uint128_u *)&a2->f0x10_8 = *(uint128_u *)local_18;
                }
                v5 = v4->f0x18_32;
                v4->f0x18_32 = v5 - 1;
                if (v5 != 1) {
                    return a2;
                }
                sub_1413c5580(v4);
                return a2;
            case 2: case 7: case 9: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21:
                goto L_14163c5eb;
            case 3:
                v6 = *(uint32_u *)(*(uint64_u *)(a1->f0x90_64 + 56) + ((int64_t)v1 << 2));
                a2->f0x0_32 = 2;
                a2->f0x8_64 = 0;
                a2->f0x10_32 = v6;
                return a2;
            case 4:
                v7 = *(uint32_u *)(*(uint64_u *)(a1->f0x90_64 + 80) + ((int64_t)v1 << 2));
                a2->f0x0_32 = 3;
                a2->f0x8_64 = 0;
                a2->f0x10_32 = v7;
                return a2;
            case 5: case 8: case 22: case 23: case 24: case 25: case 26:
                sub_14154e2d0(a2, sub_14163d9e0(a1, (int64_t)v1));
                return a2;
            case 6:
                v8 = sub_14166b340(a1->f0x90_64 + 40, (int64_t)v1);
                a2->f0x0_32 = 4;
                a2->f0x8_64 = 0;
                a2->f0x10_64 = v8;
                return a2;
            case 10:
                a2->f0x0_32 = 1;
                a2->f0x8_64 = 0;
                a2->f0x10_8 = 0;
                return a2;
            case 11:
                a2->f0x0_32 = 1;
                a2->f0x8_64 = 0;
                a2->f0x10_8 = 1;
                return a2;
            case 12:
                v3 = (struct s_14163c380_37 *)sub_14163e740();
                break;
            default:
                __unreachable();
            }
            a2->f0x0_32 = v3->f0x0_32;
            a2->f0x8_64 = v3->f0x8_64;
            *(uint128_u *)&a2->f0x10_8 = *(uint128_u *)&v3->f0x10_64;
            v9 = v3->f0x0_32;
            v10 = v9 & 0x1f;
            if (v10 < 10) {
                return a2;
            }
            if (((uint8_t)(v9 >> 9) & 1) != 0) {
                v11 = (void *)v3->f0x8_64;
                *(uint32_u *)v11 = *(uint32_u *)v11 + 1;
                return a2;
            }
            if (v10 == 10) {
                v12 = v3->f0x10_64 + 24;
                *(uint32_u *)v12 = *(uint32_u *)v12 + 1;
                return a2;
            }
            if (v10 < 11) {
                return a2;
            }
            if (v10 < 16) {
                v13 = (struct s_14163c380_38 *)v3->f0x10_64;
            } else {
                if (v10 > 17) {
                    return a2;
                }
                v13 = (struct s_14163c380_38 *)v3->f0x18_64;
            }
            if (v13 == NULL) {
                return a2;
            }
            v13->f0x20_32 = (v13->f0x20_32 + 1) & 0x8fbfffff;
            return a2;
        }
    }
L_14163c5eb:
    if (*(int32_u *)&g_142536048 > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_142536048);
        if (*(uint32_u *)&g_142536048 == -1) {
            *(uint32_u *)&g_142536028 = 0;
            *(uint64_u *)&g_142536030 = 0;
            atexit(sub_141a4aaf0);
            sub_14170a418(&g_142536048);
        }
    }
    a2->f0x0_32 = *(uint32_u *)&g_142536028;
    a2->f0x8_64 = *(uint64_u *)&g_142536030;
    *(uint128_u *)&a2->f0x10_8 = *(uint128_u *)&g_142536038;
    v14 = *(uint32_u *)&g_142536028;
    v15 = v14 & 0x1f;
    if (v15 < 10) {
        return a2;
    }
    if (((uint8_t)(v14 >> 9) & 1) != 0) {
        v16 = *(ptr_u *)&g_142536030;
        *(uint32_u *)v16 = *(uint32_u *)v16 + 1;
        return a2;
    }
    if (v15 == 10) {
        v17 = *(uint64_u *)&g_142536038 + 24;
        *(uint32_u *)v17 = *(uint32_u *)v17 + 1;
        return a2;
    }
    if (v15 < 11) {
        return a2;
    }
    if (v15 < 16) {
        v18 = *(ptr_u *)&g_142536038;
    } else {
        if (v15 > 17) {
            return a2;
        }
        v18 = *(ptr_u *)&g_142536040;
    }
    if (v18 == NULL) {
        return a2;
    }
    v18->f0x20_32 = v18->f0x20_32 + 1;
    v18->f0x20_32 = v18->f0x20_32 & 0x8fbfffff;
    return a2;
}
