/* sub_141419cd0 @ 0x141419cd0
 * 414 bytes, 16 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141419e21 sub_14170a484
 *   0x141419e64 sub_14170a418
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a0fb0 g_1423a0fb0 read 16
 *   0x1423a1ac0 g_1423a1ac0 read 16
 *   0x14251f2e0 g_14251f2e0 read 16
 *   0x142530600 g_142530600 read|write 16
 *   0x142530610 g_142530610 read|arg 4
 *   0x142530620 g_142530620 read|write 16
 *   0x142530630 g_142530630 read|write 16
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: i8@rax sub_141419cd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141419cd0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141419cd0_1) == 16, "");

struct s_141419cd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1040];
    uint64_t f0x410_64;
    uint8_t _pad_0x418[8];
    uint64_t f0x420_64; /* pointer */
    uint8_t f0x428_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141419cd0_0) == 1065, "");

struct s_141419cd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141419cd0_32) == 96, "");

struct s_141419cd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141419cd0_33) == 100, "");

// 0x141419cd0 sub_141419cd0 (414 bytes)
// likely: the result (heuristic)
int8_t sub_141419cd0(struct s_141419cd0_0 *a1, struct s_141419cd0_1 *a2)
{
    struct s_141419cd0_32 *gs_base; // = gs_base at entry
    uint128_t v1, v2, v4, v5, v7, v8, v11, v12, v14, v15, v16;
    uint64_t v3, v9, v10;
    bool v6;
    void *v13;

    if (a2->f0x0_f32 >= a2->f0x8_f32) {
        return 0;
    }
    if (a2->f0x4_f32 >= a2->f0xc_f32) {
        return 0;
    }
    if (*(int32_u *)&g_142530610 > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_142530610);
        if (*(uint32_u *)&g_142530610 == -1) {
            v1 = *(uint128_u *)&g_1423a1ac0;
            *(uint128_u *)&g_142530600 = *(uint128_u *)&g_14251f2e0;
            *(uint128_u *)&g_142530630 = *(uint128_u *)&g_1423a0fb0;
            *(uint128_u *)&g_142530620 = v1;
            sub_14170a418(&g_142530610);
        }
    }
    v2 = *(uint128_u *)a2;
    v3 = a1->f0x410_64;
    v4 = v_shuffle32x4(v2, v2, 0, 1, 4, 5);
    v5 = v_shuffle32x4(v2, v2, 2, 3, 6, 7);
    v6 = a1->f0x428_8 == 0;
    if (!v6) {
        v3 = v3 - 1;
    }
    v7 = *(uint128_u *)&g_142530600;
    v8 = *(uint128_u *)&g_142530620;
    if (v3 == 0) {
        v9 = 0;
        if (v6) {
            return 0;
        }
        v10 = (v9 << 5) + a1->f0x420_64;
        v11 = v_fcmp_oeq32x4((v_fcmp_ole32x4(*(uint128_u *)(v10 + 16), v4) | v_fcmp_ole32x4(v5, *(uint128_u *)v10)) & v8, v7);
        if ((((uint8_t)((int128_t)v11 < 0) << 3) | (((uint8_t)((v11 >> 95) & 1) << 2) | (((uint8_t)((v11 >> 63) & 1) << 1) | ((v11 >> 31) & 1)))) == 15) {
            return 1;
        }
        return 0;
    }
    v12 = *(uint128_u *)&g_142530630;
    v13 = (void *)a1->f0x420_64;
    v9 = 0;
    do {
        v14 = v_fcmp_ole32x4(*(uint128_u *)(v13 + 16), v4) | v_fcmp_ole32x4(v5, *(uint128_u *)v13);
        v15 = v_fcmp_oeq32x4(v8 & v14, v7);
        if ((((uint8_t)((int128_t)v15 < 0) << 3) | (((uint8_t)((v15 >> 95) & 1) << 2) | (((uint8_t)((v15 >> 63) & 1) << 1) | ((v15 >> 31) & 1)))) == 15) {
            return 1;
        }
        v16 = v_fcmp_oeq32x4(v12 & v14, v7);
        if ((((uint8_t)((int128_t)v16 < 0) << 3) | (((uint8_t)((v16 >> 95) & 1) << 2) | (((uint8_t)((v16 >> 63) & 1) << 1) | ((v16 >> 31) & 1)))) == 15) {
            return 1;
        }
        v9 = v9 + 1;
        v13 = v13 + 32;
    } while (v9 < v3);
    if (!v6) {
        v10 = (v9 << 5) + a1->f0x420_64;
        v11 = v_fcmp_oeq32x4((v_fcmp_ole32x4(*(uint128_u *)(v10 + 16), v4) | v_fcmp_ole32x4(v5, *(uint128_u *)v10)) & v8, v7);
        if ((((uint8_t)((int128_t)v11 < 0) << 3) | (((uint8_t)((v11 >> 95) & 1) << 2) | (((uint8_t)((v11 >> 63) & 1) << 1) | ((v11 >> 31) & 1)))) == 15) {
            return 1;
        }
    }
    return 0;
}
