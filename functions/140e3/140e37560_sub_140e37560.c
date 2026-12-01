/* sub_140e37560 @ 0x140e37560
 * 532 bytes, 14 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e375a7 sub_140900e00
 *   0x140e375c3 sub_140906ef0
 *   0x140e37664 sub_140531010
 *   0x140e37699 sub_140906ef0
 *   0x140e37704 sub_140531010
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b4bf0 g_1422b4bf0 read 16
 *   0x1422b4c00 g_1422b4c00 read 16
 *   0x1422b4c10 g_1422b4c10 read 16
 *   0x1422b4c20 g_1422b4c20 read 16
 * interface:
 *   signature: i32@rax sub_140e37560(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e37560_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[124];
    uint8_t f0x94_8;
    uint8_t _pad_0x95[3];
    union { uint32_t f0x98_32; float f0x98_f32; };
    union { uint32_t f0x9c_32; float f0x9c_f32; };
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e37560_2) == 176, "");

struct s_140e37560_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_140900e00_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e37560_1) == 648, "");

struct s_140900e00_0; /* likely: accessed elsewhere (types.h) */

struct s_140e37560_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint64_t f0x7c_64;
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e37560_32) == 136, "");

struct s_140531010_0; /* likely: accessed elsewhere (types.h) */

// 0x140e37560 sub_140e37560 (532 bytes)
// likely: the result (heuristic)
int32_t sub_140e37560(uint64_t a1, struct s_140e37560_1 *a2, struct s_140e37560_2 *a3, void *a4, uint64_t a5)
{
    struct s_140900e00_0 *v1, *v3;
    struct s_140e37560_32 *v2;
    uint32_t v4, v15, v17, v18, v22;
    uint8_t v5, v16;
    struct s_140531010_0 *v6;
    uint128_t v7, v8, v9, v10, v12, v13, v14;
    void *v11, *v25;
    float v19, v20, v21, v23;
    struct s_140531010_0 *v24;
    uint8_t local_a8[8];
    uint32_t local_a0;
    uint8_t local_98[8];
    uint32_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[64];

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_140900e00_0 *)a2->f0x280_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140e37560_32 *)sub_140900e00(v1, a3->f0x10_64);
    v3 = (struct s_140900e00_0 *)a2->f0x280_64;
    if (v2 == NULL) {
        v4 = (uint32_t)sub_140906ef0(v3, a3->f0x10_64);
        if (v4 == -1) {
            return 0;
        }
        *(uint32_u *)a4 = v4;
        v5 = a3->f0x94_8;
        *(uint32_u *)local_a8 = 0x3f800000;
        *(uint32_u *)&local_a8[4] = 0x3f800000;
        local_a0 = 0x3f800000;
        if (v5 != 0) {
            v6 = (struct s_140531010_0 *)sub_140531010(local_48, local_a8, (void *)a3 + 164, (void *)a3 + 152);
            v7 = *(uint128_u *)((void *)v6 + 16);
            local_88 = *(uint128_u *)v6;
            v8 = *(uint128_u *)((void *)v6 + 32);
            local_78 = v7;
            v9 = *(uint128_u *)((void *)v6 + 48);
        } else {
            v10 = *(uint128_u *)&g_1422b4c00;
            local_88 = *(uint128_u *)&g_1422b4bf0;
            v8 = *(uint128_u *)&g_1422b4c10;
            local_78 = v10;
            v9 = *(uint128_u *)&g_1422b4c20;
        }
        v11 = (void *)a5;
        local_58 = v9;
        local_68 = v8;
        v12 = local_78;
        *(uint128_u *)v11 = local_88;
        v13 = local_68;
        *(uint128_u *)(v11 + 16) = v12;
        v14 = local_58;
        *(uint128_u *)(v11 + 32) = v13;
        *(uint128_u *)(v11 + 48) = v14;
        return 1;
    }
    v15 = (uint32_t)sub_140906ef0(v3, v2->f0x68_64);
    if (v15 != -1) {
        *(uint32_u *)a4 = v15;
        v16 = a3->f0x94_8;
        v17 = v2->f0x78_32;
        v18 = v2->f0x84_32;
        *(uint64_u *)local_98 = v2->f0x70_64;
        *(uint64_u *)local_a8 = v2->f0x7c_64;
        local_90 = v17;
        local_a0 = v18;
        if (v16 != 0) {
            v19 = *(float_u *)local_98 + a3->f0x98_f32;
            v20 = *(float_u *)&local_98[4];
            *(uint32_u *)local_a8 = *(uint32_u *)local_a8 + a3->f0xa4_32;
            v21 = v20 + a3->f0x9c_f32;
            *(uint32_u *)&local_a8[4] = *(uint32_u *)&local_a8[4] + a3->f0xa8_32;
            v22 = v18 + a3->f0xac_32;
            *(float_u *)local_98 = v19;
            v23 = as_f32(local_90) + a3->f0xa0_f32;
            *(float_u *)&local_98[4] = v21;
            local_a0 = v22;
            local_90 = as_u32(v23);
        }
        v24 = (struct s_140531010_0 *)sub_140531010(&local_88, (void *)v2 + 136, local_a8, local_98);
        v25 = (void *)a5;
        *(uint128_u *)v25 = *(uint128_u *)v24;
        *(uint128_u *)(v25 + 16) = *(uint128_u *)((void *)v24 + 16);
        *(uint128_u *)(v25 + 32) = *(uint128_u *)((void *)v24 + 32);
        *(uint128_u *)(v25 + 48) = *(uint128_u *)((void *)v24 + 48);
        return 1;
    }
    return 0;
}
