/* sub_1418c0130 @ 0x1418c0130
 * 339 bytes, 5 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418c0160 sub_1417bd9d0
 *   0x1418c0168 sub_1417bd820
 *   0x1418c0173 sub_1417bd820
 *   0x1418c01fd sub_1418bf1f0
 *   0x1418c0231 sub_1418bf1f0
 *   0x1418c0256 sub_1418fee80
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1418c0130(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418c0130_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint32_t f0x1e0_32;
    uint32_t f0x1e4_32;
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c0130_0) == 492, "");

struct s_1418c0130_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    union { uint32_t f0x1d8_32; float f0x1d8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c0130_1) == 476, "");

struct s_1418c0130_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c0130_32) == 36, "");

struct s_1418c0130_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c0130_33) == 48, "");

// 0x1418c0130 sub_1418c0130 (339 bytes)
// likely: the result (heuristic)
int8_t sub_1418c0130(struct s_1418c0130_0 *a1, struct s_1418c0130_1 *a2)
{
    float v1;
    struct s_1418c0130_32 *v2;
    struct s_1418c0130_33 *v3;
    uint32_t v4, v5, v6, v7, v8, v9, v10, v12;
    uint64_t v11;
    uint128_t v13;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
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
    uint32_t local_28;

    v1 = a2->f0x1d8_f32;
    sub_1417bd9d0(a2, &local_78);
    v2 = (struct s_1418c0130_32 *)sub_1417bd820(a1);
    v3 = (struct s_1418c0130_33 *)sub_1417bd820(a1);
    local_7c = as_u32(v1);
    local_60 = v3->f0x24_32;
    local_5c = v3->f0x28_32;
    v4 = a1->f0x1e0_32;
    local_58 = v3->f0x2c_32;
    v5 = a1->f0x1e4_32;
    local_54 = v4;
    v6 = a1->f0x1e8_32;
    local_50 = v5;
    local_4c = v6;
    local_48 = *(uint128_u *)v2;
    v7 = local_78;
    local_38 = *(uint128_u *)((void *)v2 + 16);
    v8 = v2->f0x20_32;
    v9 = local_74;
    local_88 = v7;
    v10 = local_70;
    local_84 = v9;
    local_80 = v10;
    local_28 = v8;
    v11 = sub_1418bf1f0(&local_88, &local_60);
    if ((uint8_t)v11 == 0) {
        v12 = local_68;
        local_88 = local_6c;
        local_80 = local_64;
        local_84 = v12;
        local_7c = as_u32(v1);
        v11 = sub_1418bf1f0(&local_88, &local_60);
        if ((uint8_t)v11 == 0) {
            sub_1418fee80(&local_78, &local_60, &local_54, &local_48, 0, 0, /*out xmm0*/ &v13);
            return v1 * v1 > as_f32((uint32_t)v13);
        }
    }
    return 1;
}
