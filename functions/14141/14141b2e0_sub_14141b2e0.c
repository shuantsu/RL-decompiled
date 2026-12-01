/* sub_14141b2e0 @ 0x14141b2e0
 * 746 bytes, 18 blocks, 180 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14141b553 sub_1414188e0
 *   0x14141b578 sub_1414188e0
 *   0x14141b587 sub_141360190
 *   0x14141b59a sub_141360210
 *   0x14141b5b5 __security_check_cookie
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 5 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_14141b2e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14141b2e0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[24];
    uint64_t f0x48_64; /* struct s_14141b2e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141b2e0_2) == 80, "");

struct s_14141b2e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14141b2e0_33 * */
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_14141b2e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141b2e0_0) == 64, "");

struct s_14141b2e0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141b2e0_1) == 16, "");

struct s_14141b2e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141b2e0_32) == 64, "");

struct s_14141b2e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141b2e0_33) == 48, "");

// 0x14141b2e0 sub_14141b2e0 (746 bytes)
// likely: the result (heuristic)
int8_t sub_14141b2e0(struct s_14141b2e0_0 *a1, struct s_14141b2e0_1 *a2, struct s_14141b2e0_2 *a3)
{
    struct s_14141b2e0_32 *v1;
    uint64_t v2, v3, v5, v9, v10, v12, v13, v14, v16, v17, v18, v19;
    void *v4, *v15;
    uint16_t v6, v11;
    uint8_t v7;
    struct s_14141b2e0_0 *v8;
    uint32_t v20;
    uint128_t v21, v22;
    float v23, v24;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_14141b2e0_32 *)a3->f0x48_64;
    v2 = v1->f0x28_64;
    v3 = v2 & 0xfffffffffffff000;
    v4 = *(ptr_u *)(v3 + 40);
    v5 = *(uint64_u *)(v4 + ((uint64_t)(uint32_t)((int64_t)(v2 - v3 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe;
    if (*(float_u *)(v5 + 128) >= *(float_u *)(v5 + 136)) {
        return 0;
    }
    if (*(float_u *)(v5 + 132) >= *(float_u *)(v5 + 140)) {
        return 0;
    }
    v6 = *(uint16_u *)(v5 + 10) >> 9;
    v7 = (uint8_t)v6 & 1;
    v8 = a1;
    while (v8 != NULL) {
        if (v7 != 0) goto L_14141b3dd;
        v9 = v8->f0x28_64;
        v8 = (struct s_14141b2e0_0 *)v8->f0x38_64;
        v10 = v9 & 0xfffffffffffff000;
        v11 = *(uint16_u *)((*(uint64_u *)(*(uint64_u *)(v10 + 40) + ((uint64_t)(uint32_t)((int64_t)(v9 - v10 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe) + 10) >> 9;
        v7 = (uint8_t)v11 & 1;
    }
    if (v7 == 0) {
        v12 = a3->f0x28_64;
        v13 = v12 & 0xfffffffffffff000;
        v14 = *(uint64_u *)(*(uint64_u *)(v13 + 40) + ((uint64_t)(uint32_t)((int64_t)(v12 - v13 - 56) / 56) << 3) + 40);
        local_68 = *(uint32_u *)(v5 + 16);
        local_64 = *(uint32_u *)(v5 + 20);
        local_60 = *(uint32_u *)(v5 + 24);
        local_5c = *(uint32_u *)(v5 + 28);
        local_58 = *(uint32_u *)(v5 + 32);
        local_54 = *(uint32_u *)(v5 + 36);
        local_50 = *(uint32_u *)(v5 + 40);
        local_4c = *(uint32_u *)(v5 + 44);
        v15 = (void *)v1->f0x38_64;
        if (v15 != a1) {
            if (v15 != a3) {
                sub_1414188e0(v1, &local_68);
                local_48 = 0x3f800000;
                local_38 = 0x3f80000000000000;
                sub_1414188e0(a1, &local_48);
                v16 = (uint64_t)&local_48;
            } else {
                v16 = (v14 & 0xfffffffffffffffe) + 16;
            }
            sub_141360190(&local_68, v16, /*out rax*/ &v15);
        }
        sub_141360210(&local_68, &local_48, v5 + 112);
        *(uint128_u *)a2 = local_48;
        return 1;
    }
L_14141b3dd:
    v17 = *(uint64_u *)(a1->f0x20_64 + 40);
    v18 = v17 & 0xfffffffffffff000;
    v19 = *(uint64_u *)(*(uint64_u *)(v18 + 40) + ((uint64_t)(uint32_t)((int64_t)(v17 - v18 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe;
    v20 = (*(uint32_u *)(v19 + 200) & 0x30) - 16;
    if ((v20 & 0xffffffdf) == 0) {
        v21 = *(uint32_u *)(v19 + 176);
        v22 = *(uint32_u *)(v19 + 180);
    } else {
        v21 = *(uint32_u *)(v19 + 180);
        v22 = *(uint32_u *)(v19 + 176);
    }
    v23 = as_f32((uint32_t)v_sitof32x4(v21));
    v24 = as_f32((uint32_t)v_sitof32x4(v22));
    a2->f0x4_f32 = v23 * 0.0f * 0.5f;
    a2->f0x0_f32 = v24 * 0.0f * 0.5f;
    a2->f0xc_f32 = v23 * 2.0f * 0.5f;
    a2->f0x8_f32 = v24 * 2.0f * 0.5f;
    return 1;
}
