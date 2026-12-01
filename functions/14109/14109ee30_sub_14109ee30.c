/* sub_14109ee30 @ 0x14109ee30
 * 490 bytes, 36 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109ee9e sub_1410585c0
 *   0x14109eed7 sub_141058340
 *   0x14109ef19 sub_1410583a0
 *   0x14109ef47 sub_1410585a0
 *   0x14109ef56 sub_141058580
 *   0x14109efc7 sub_1410585a0
 *   0x14109efd6 sub_141058580
 *   0x14109effd sub_14109f870
 * structure: 21 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c48 g_142517c48 read|write 8
 * interface:
 *   signature: i16@rax sub_14109ee30(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14109ee30_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14109ee30_33 * */
    uint16_t f0x8_16;
    uint8_t f0xa_8;
    uint8_t _pad_0xb[5];
    uint64_t f0x10_64; /* struct s_14109ee30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109ee30_1) == 24, "");

struct s_14109ee30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109ee30_32) == 36, "");

struct s_14109ee30_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64; /* pointer */
            uint16_t f0x28_16;
            uint8_t _pad_0x2a[10];
            uint8_t f0x34_8;
            uint8_t f0x35_8;
            uint8_t _pad_0x36[2];
            uint16_t f0x38_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint32_t f0x28_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109ee30_33) == 58, "");

struct s_14109ee30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109ee30_34) == 32, "");

struct s_14109ee30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109ee30_35) == 32, "");

// 0x14109ee30 sub_14109ee30 (490 bytes)
// likely: the result (heuristic)
int16_t sub_14109ee30(uint64_t a1, struct s_14109ee30_1 *a2, void *a3)
{
    struct s_14109ee30_32 *v1;
    struct s_14109ee30_33 *v2;
    uint8_t v3;
    uint16_t v4, v7, v8, v15;
    void *v5;
    uint32_t v6;
    uint64_t v9, v11;
    int32_t v10, v12, v13, v14;

    *(uint8_t *)a3 = 0;
    v1 = (struct s_14109ee30_32 *)a2->f0x10_64;
    if (v1 == NULL) {
        *(uint8_t *)a3 = 1;
        return 0;
    }
    v2 = (struct s_14109ee30_33 *)a2->f0x0_64;
    if (v1->f0x12_16 == 0) {
        v3 = a2->f0xa_8;
        if ((v3 & 1) == 0) {
            *(uint8_t *)a3 = 1;
            return 0;
        }
        if ((v3 & 2) == 0) {
            v4 = a2->f0x8_16;
            a2->f0x8_16 = v4 - 1;
            if (v4 == 1) {
                *(uint8_t *)a3 = 1;
                return 0;
            }
        }
        v1->f0x12_16 = v2->f0x28_16;
        sub_1410585c0(v1, v2->f0x28_32);
        v5 = (void *)v1->f0x18_64;
        v6 = v1->f0x8_32;
        v7 = v1->f0x10_16;
        if ((uint64_t)v5 != (uint64_t)v5 + ((uint64_t)v1->f0x20_32 << 1)) {
            do {
                v8 = *(uint16_u *)v5;
                v7 = v7 - 1;
                v6 = v6 - *(uint32_u *)(*(uint64_u *)(v2->f0x20_64 + ((uint64_t)v8 << 3)) + 28);
                sub_141058340(v1, v8);
                v5 = v5 + 2;
            } while ((uint64_t)v5 != v1->f0x18_64 + ((uint64_t)v1->f0x20_32 << 1));
        }
        v1->f0xc_32 = v6;
        v1->f0x10_16 = v7;
    }
    if (v2->f0x34_8 == 0) {
        if (v1->f0x10_16 == 0) {
            v1->f0x12_16 = 0;
            return 0;
        }
        v9 = *(uint64_u *)&g_142517c48 * 0x5851f42d4c957f2d + 1;
        *(uint64_u *)&g_142517c48 = v9;
        v10 = (v9 >> 33) % v1->f0x10_16;
        v11 = 0;
        v12 = 0xffffffff;
        do {
            if (v2->f0x35_8 != 0) {
                if ((uint8_t)sub_1410585a0(v1, (uint16_t)v11) != 0) goto continue_b29;
            } else if (v2->f0x38_16 == 0) {
                v12 = v12 + 1;
                goto continue_b29;
            }
            if ((uint8_t)sub_141058580(v1, (uint16_t)v11) == 0) {
                v12 = v12 + 1;
            }
        continue_b29:
            v11 = (uint32_t)v11 + 1;
        } while (v12 < v10);
    } else {
        if (v1->f0xc_32 == 0) {
            v1->f0x12_16 = 0;
            return 0;
        }
        v13 = (uint32_t)sub_1410583a0(v1);
        if (v13 < 0) {
            v11 = 0;
        } else {
            v11 = 0;
            v14 = 0xffffffff;
            do {
                if (v2->f0x35_8 != 0) {
                    if ((uint8_t)sub_1410585a0(v1, (uint16_t)v11) != 0) goto continue_b19;
                } else if (v2->f0x38_16 == 0) {
                    v14 = v14 + *(uint32_u *)(*(uint64_u *)(v2->f0x20_64 + (v11 << 3)) + 28);
                    goto continue_b19;
                }
                if ((uint8_t)sub_141058580(v1, (uint16_t)v11) == 0) {
                    v14 = v14 + *(uint32_u *)(*(uint64_u *)(v2->f0x20_64 + (v11 << 3)) + 28);
                }
            continue_b19:
                v11 = (uint32_t)v11 + 1;
            } while (v14 < v13);
        }
    }
    v15 = (uint16_t)v11 - 1;
    sub_14109f870(__noarg, v2, v15, (void *)v2 + 32, v1);
    return v15;
}
