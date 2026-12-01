/* sub_140a537e0 @ 0x140a537e0
 * 391 bytes, 29 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a53906 (indirect)
 * structure: 14 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422c3e2c g_1422c3e2c read 4
 * interface:
 *   signature: i32@rax sub_140a537e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9); result likely]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a537e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140a537e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140a537e0_33 * */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a537e0_0) == 65, "");

struct s_140a537e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140a537e0_32 * */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[8];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a537e0_1) == 92, "");

struct s_140a537e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[88];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a537e0_32) == 192, "");

struct s_140a537e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[264];
    uint64_t f0x120_64;
    uint8_t _pad_0x128[8];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[28];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a537e0_33) == 337, "");

// 0x140a537e0 sub_140a537e0 (391 bytes)
// likely: the result (heuristic)
int32_t sub_140a537e0(struct s_140a537e0_0 *a1, struct s_140a537e0_1 *a2)
{
    uint128_t v1, v3, v4, v5, v6, v7;
    uint32_t v2, v12;
    uint8_t v8, v11, v13;
    struct s_140a537e0_32 *v9;
    struct s_140a537e0_33 *v10, *v17;
    uint64_t v14, v15, v16;

    v1 = *(uint128_u *)((void *)a1 + 32);
    v2 = a2->f0x38_32;
    v3 = v_fadd32x4(v_shuffle32x4(v1, v1, 3, 3, 7, 7), ((uint128_t)v2 << 96) | (((uint128_t)v2 << 64) | (((uint64_t)v2 << 32) | v2)));
    v4 = ((uint128_t)(((uint64_t)0x3f800000 << 32) | a2->f0x28_32) << 64) | a2->f0x20_64;
    v5 = v_fsub32x4(v1, v4);
    v6 = v_fmul32x4(v5, v5);
    v7 = v_fcmp_olt32x4(v_fmul32x4(v3, v3), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_shuffle32x4(v6, v6, 1, 1, 5, 5)), v_shuffle32x4(v6, v6, 0, 0, 4, 4)));
    if ((((uint8_t)((int128_t)v7 < 0) << 3) | (((uint8_t)((v7 >> 95) & 1) << 2) | (((uint8_t)((v7 >> 63) & 1) << 1) | ((v7 >> 31) & 1)))) != 0) {
        return 0;
    }
    v8 = a2->f0x58_32;
    if ((v8 & 4) == 0) {
        return 0;
    }
    v9 = (struct s_140a537e0_32 *)a2->f0x0_64;
    v10 = (struct s_140a537e0_33 *)a1->f0x0_64;
    if ((v8 & 0x40) == 0) {
        if (*(uint32_u *)&g_1422c3e2c != 0 && (v10->f0x130_32 & 0x1000) != 0) {
            v11 = v10->f0x150_8;
            if (((v11 != 3 && ((v11 - 5) & 0xfd) != 0) || v10->f0x10_64 != v9->f0xb0_64) && v10->f0x120_64 == 0) {
                v12 = 1;
                goto L_b16;
            }
        }
    }
    v13 = v10->f0x150_8;
    if (v13 == 3 || ((v13 - 5) & 0xfd) == 0) {
        if ((v9->f0x54_32 & 0x800000) == 0) {
            v12 = 1;
        } else {
            v14 = v9->f0xb0_64;
            if (v14 == 0) {
                v12 = 0;
            } else if (v10->f0x10_64 != v14) {
                v12 = 1;
            } else {
                v12 = 0;
            }
        }
    } else {
        v12 = 0;
    }
L_b16:
    v15 = a1->f0x8_64;
    if ((v15 != 0 || (a1->f0x40_8 & 0x10) != 0 || v12 != 0) && a2->f0x18_64 != v15) {
        return 0;
    }
    if ((a2->f0x44_32 & a1->f0x10_32 & 0xfffffffe) == 0) {
        return 0;
    }
    if ((uint32_t)VCALL(v10, 9)(v10, (void *)a2 + 32, v15, v4) /* likely */ == 0 || ((v9->f0x54_32 & 0x400) == 0 && (a1->f0x40_8 & 1) == 0)) {
        return 0;
    }
    v16 = v9->f0xb8_64;
    v17 = (struct s_140a537e0_33 *)a1->f0x0_64;
    if (v16 == 0) {
        return ~(v17->f0x130_32 >> 11) & 1;
    }
    if (v16 == v17->f0x10_64) {
        return 1;
    }
    return 0;
}
