/* sub_14128f970 @ 0x14128f970
 * 631 bytes, 32 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14128f98b __chkstk
 *   0x14128f99f sub_140278d80
 *   0x14128fa29 sub_1411f3090
 *   0x14128fa4f sub_1411f3090
 *   0x14128fa5f sub_1411f3090
 *   0x14128fa80 sub_1403e9b40
 *   0x14128faa7 sub_1411f3090
 *   0x14128fab2 sub_1411f3090
 *   0x14128fb1b sub_1403e9b40
 *   0x14128fb3a sub_1411f3090
 *   0x14128fb48 memcpy (import)
 *   0x14128fb5d sub_1403e9b40
 *   0x14128fb7c sub_1412dc950
 *   0x14128fb9f sub_140278d80
 * structure: 14 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14128f970(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14128f970_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t f0xc_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128f970_3) == 13, "");

struct s_14128f970_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128f970_0) == 44, "");

struct s_14128f970_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[280];
            uint64_t f0x118_64;
            uint32_t f0x120_32;
            uint32_t f0x124_32;
            uint32_t f0x128_32;
            uint32_t f0x12c_32;
            uint32_t f0x130_32;
            uint8_t _pad_0x134[52];
            uint64_t f0x168_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[284];
            uint64_t f0x11c_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[288];
            uint64_t f0x120_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128f970_32) == 368, "");

struct s_14128f970_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128f970_33) == 13, "");

struct s_14128f970_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[11];
    uint8_t f0xb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128f970_34) == 12, "");

struct s_14128f970_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128f970_35) == 13, "");

struct s_14128f970_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[11];
    uint8_t f0xb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128f970_36) == 12, "");

struct s_14128f970_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128f970_37) == 13, "");

struct s_14128f970_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[360];
    uint64_t f0x168_64; /* struct s_14128f970_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128f970_38) == 368, "");

// 0x14128f970 sub_14128f970 (631 bytes)
// likely: the result (heuristic)
int32_t sub_14128f970(struct s_14128f970_0 *a1, uint32_t a2, int32_t a3, struct s_14128f970_3 *a4)
{
    uint64_t v1, v2, v4, v7;
    struct s_14128f970_32 *v3;
    struct s_14128f970_38 *v5;
    void *v6;
    struct s_14128f970_33 *v8;
    uint8_t v9;
    uint16_t v10, v11, v12;
    int32_t v13;

    __chkstk();
    v1 = a3;
    v2 = (int32_t)a2;
    v3 = (struct s_14128f970_32 *)sub_140278d80(a1);
    if (a2 > 37) {
        return 0xffffffff;
    }
    v4 = (uint64_t)*(uint32_u *)(((uint64_t)*(uint8_t *)(v2 + 0x14128fc10) << 2) + 0x14128fbe8) + 0x140000000;
    switch (v2) {
    case 0:
        v3->f0x128_32 = 8;
        v3->f0x118_64 = 0;
        v3->f0x120_64 = 0;
        v3->f0x12c_32 = 12;
        v3->f0x130_32 = 0xffffffff;
        return 1;
    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 10: case 11: case 12: case 13: case 14: case 15: case 19: case 21: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36:
        return 0xffffffff;
    case 8:
        v5 = (struct s_14128f970_38 *)sub_140278d80(a4);
        v6 = (void *)v3->f0x168_64;
        if (v6 != NULL) {
            if (v6 != v3) {
                return 0;
            }
            v5->f0x168_64 = (uint64_t)v5;
        }
        return 1;
    case 9:
        v1 = (uint32_t)(15 - a3);
        break;
    case 16:
        if ((uint32_t)sub_1403e9b40(a1) == 0 || v3->f0x120_32 == 0) {
            return 0;
        }
        if (sub_1412dc950((void *)v3 + 312, a4, v1) == 0) {
            return 0;
        }
        v3->f0x11c_64 = 0;
        v3->f0x124_32 = 0;
        return 1;
    case 17:
        if (((uint8_t)a3 & 1) != 0 || (uint32_t)(a3 - 4) > 12) {
            return 0;
        }
        v7 = sub_1403e9b40(a1);
        if (a4 != NULL) {
            if ((uint32_t)v7 != 0) {
                return 0;
            }
            v3->f0x120_32 = 1;
            memcpy(sub_1411f3090(a1), a4, v1, v4) /* likely */;
        }
        v3->f0x12c_32 = a3;
        return 1;
    case 18:
        if (a3 != 4) {
            return 0;
        }
        a1->f0x28_32 = a4->f0x0_32;
        return a3 - 3;
    case 20:
        break;
    case 22:
        if (a3 != 13) {
            return 0;
        }
        v8 = (struct s_14128f970_33 *)sub_1411f3090(a1);
        v8->f0x0_64 = a4->f0x0_64;
        v8->f0x8_32 = a4->f0x8_32;
        v8->f0xc_8 = a4->f0xc_8;
        v3->f0x130_32 = a3;
        v9 = *(uint8_t *)(sub_1411f3090(a1) + 11);
        v10 = ((uint16_t)v9 << 8) | *(uint8_t *)(sub_1411f3090(a1) + 12);
        if (v10 < 8) {
            return 0;
        }
        v11 = v10 - 8;
        if ((uint32_t)sub_1403e9b40(a1) != 0) {
            v12 = v11;
        } else {
            v13 = v3->f0x12c_32;
            if (v11 < v13) {
                return 0;
            }
            v12 = v11 - (uint16_t)v13;
        }
        *(uint8_t *)(sub_1411f3090(a1) + 11) = (uint8_t)(v12 >> 8);
        *(uint8_t *)(sub_1411f3090(a1) + 12) = v12;
        return v3->f0x12c_32;
    case 37:
        a4->f0x0_32 = 15 - v3->f0x128_32;
        return 1;
    default:
        __unreachable();
    }
    if ((uint32_t)(v1 - 2) > 6) {
        return 0;
    }
    v3->f0x128_32 = v1;
    return 1;
}
