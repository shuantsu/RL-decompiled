/* sub_140e52bf0 @ 0x140e52bf0
 * 753 bytes, 32 blocks, 181 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e52c72 (indirect)
 *   0x140e52c97 sub_14039d920
 *   0x140e52cd2 sub_1402d7bd0
 *   0x140e52cf6 sub_140324c10
 *   0x140e52d40 sub_14039d920
 *   0x140e52d5d sub_1402d3fe0
 *   0x140e52d9c sub_1402d3fe0
 *   0x140e52de1 sub_1403c4d50
 *   0x140e52e33 sub_140398300
 *   0x140e52e45 sub_1402d3fe0
 *   0x140e52e5a sub_140324820
 *   0x140e52e6b sub_1403c4d50
 *   0x140e52e7b sub_1402d3fe0
 *   0x140e52e90 sub_140324820
 *   0x140e52ea7 sub_140e57e30
 *   0x140e52eba sub_140324820
 * structure: 15 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141e50378 u"%s.%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141e65390 slot 79, class_141e65668 slot 79
 * vtable slots:
 *   slot 79 of 0x141e65390 vtable_141e65390 [code]
 *   slot 79 of 0x141e65668 vtable_141e65668 [code]
 * interface:
 *   signature: void sub_140e52bf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402d3fe0_1; /* likely: accessed elsewhere (types.h) */

struct s_140e52bf0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e52bf0_1) == 12, "");

struct s_140e52bf0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[112];
    uint64_t f0x78_64; /* struct s_140e52bf0_32 * */
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint8_t _pad_0x88[8];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[16];
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    uint8_t _pad_0xc4[8];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e52bf0_0) == 208, "");

struct s_140e52bf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e52bf0_32) == 140, "");

struct s_140e52bf0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e52bf0_33) == 66, "");

struct s_140e52bf0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e52bf0_34) == 12, "");

// 0x140e52bf0 sub_140e52bf0 (753 bytes)
// likely: that there is no result (heuristic)
void sub_140e52bf0(struct s_140e52bf0_0 *a1, struct s_140e52bf0_1 *a2, uint64_t a3, struct s_1402d3fe0_1 *a4, uint64_t a5, uint32_t a6)
{
    struct s_140e52bf0_32 *v1;
    uint64_t v2, v3, v11, v12, v13, v16, v19, v20, v21, v22, v23;
    void *v4, *v14;
    struct s_140e52bf0_33 *v5;
    uint128_t v6, v15;
    int32_t v7, v8, v9, v10;
    uint32_t v17;
    struct s_140e52bf0_34 *v18;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    v1 = (struct s_140e52bf0_32 *)a1->f0x78_64;
    v2 = v1->f0x80_64;
    v3 = v2 + ((int64_t)(int32_t)v1->f0x88_32 << 3);
    v4 = (void *)v2;
    while ((uint64_t)v4 < v3) {
        if (*(uint64_u *)v4 != a3) goto continue_140e52c49;
        if ((uint32_t)(((uint64_t)v4 - v2) >> 3) == -1) break;
        v5 = (struct s_140e52bf0_33 *)a5;
        v5->f0x38_64 = 0;
        goto L_b29;
    continue_140e52c49:
        v4 = v4 + 8;
    }
    if ((a1->f0xac_32 | a1->f0xa8_32 | a1->f0xa4_32 | a1->f0xa0_32) == 0) {
        VCALL(a1, 80)(a1) /* likely */;
    }
    if (a1->f0x98_32 == 0) {
        v6 = v_sitof32x4((uint128_t)a1->f0x84_32);
        a1->f0xc0_f32 = (float)(as_f64((uint64_t)sub_14039d920()) + as_f64((uint64_t)v_fconvert32to64x2((uint64_t)insert128(v6, as_u32(as_f32((uint32_t)v6) * 60.0f), 0, 32))));
    }
    a1->f0xcc_32 = a1->f0xcc_32 + 1;
    v7 = a1->f0x98_32;
    v8 = v7 + 1;
    a1->f0x98_32 = v8;
    v9 = a1->f0x9c_32;
    if (v8 > v9) {
        v10 = (uint32_t)sub_1402d7bd0((uint32_t)v8, (uint32_t)v9, 112);
        a1->f0x9c_32 = v10;
        v11 = a1->f0x90_64;
        if (v11 != 0 || v10 >= 1) {
            a1->f0x90_64 = sub_140324c10(v11, (uint32_t)(v10 * 112), 8) /* likely */;
        }
    }
    v12 = (int64_t)v7 * 112;
    v13 = v12 + a1->f0x90_64;
    *(uint128_u *)v13 = 0;
    *(uint128_u *)(v13 + 16) = 0;
    *(uint128_u *)(v13 + 32) = 0;
    *(uint128_u *)(v13 + 48) = 0;
    *(uint128_u *)(v13 + 64) = 0;
    *(uint128_u *)(v13 + 80) = 0;
    *(uint128_u *)(v13 + 96) = 0;
    v14 = (void *)a1->f0x90_64;
    v15 = sub_14039d920();
    v16 = v12 + (uint64_t)v14;
    *(float_u *)(v16 + 72) = (float)as_f64((uint64_t)v15);
    sub_1402d3fe0(v14 + 96 + v12, a4);
    v5 = (struct s_140e52bf0_33 *)a5;
    *(uint64_u *)v16 = v5->f0x0_64;
    *(uint128_u *)(v16 + 8) = *(uint128_u *)((void *)v5 + 8);
    *(uint128_u *)(v16 + 24) = *(uint128_u *)((void *)v5 + 24);
    *(uint64_u *)(v16 + 40) = v5->f0x28_64;
    sub_1402d3fe0(v14 + 48 + v12, (void *)v5 + 48);
    *(uint8_t *)(v16 + 64) = v5->f0x40_8;
    *(uint8_t *)(v16 + 65) = v5->f0x41_8;
    *(uint32_u *)(v16 + 76) = a6;
    v17 = a2->f0x8_32;
    if ((v17 == 0 ? 0 : v17 - 1) == 0) {
        sub_1402d3fe0(v14 + 80 + v12, sub_1403c4d50(&shadow_2, &local_48));
        local_40 = 0;
    } else {
        v18 = (struct s_140e52bf0_34 *)sub_1403c4d50(&shadow_2, &local_48);
        if (v18->f0x8_32 == 0) {
            v19 = (uint64_t)&g_141a682c0;
        } else {
            v19 = v18->f0x0_64;
        }
        if (a2->f0x8_32 == 0) {
            v20 = (uint64_t)&g_141a682c0;
        } else {
            v20 = a2->f0x0_64;
        }
        sub_140398300(&local_58, u"%s.%s", v20, v19) /* likely */;
        sub_1402d3fe0(v14 + 80 + v12, &local_58);
        local_50 = 0;
        v21 = local_58;
        if (v21 != 0) {
            sub_140324820(v21) /* likely */;
            local_58 = 0;
        }
        local_40 = 0;
    }
    v22 = local_48;
    if (v22 != 0) {
        sub_140324820(v22) /* likely */;
    }
    if ((int32_t)a1->f0x98_32 > (int32_t)a1->f0x80_32) {
        sub_140e57e30(a1);
    }
    v5->f0x38_64 = 0;
L_b29:
    v23 = v5->f0x30_64;
    if (v23 != 0) {
        sub_140324820(v23) /* likely */;
        v5->f0x30_64 = 0;
    }
    return;
}
