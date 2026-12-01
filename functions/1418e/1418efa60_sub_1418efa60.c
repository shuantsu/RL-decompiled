/* sub_1418efa60 @ 0x1418efa60
 * 785 bytes, 26 blocks, 190 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418efadc sub_14177ad10
 *   0x1418efaf3 sub_14177ace0
 *   0x1418efb14 sub_141771df0
 *   0x1418efb23 sub_14177ace0
 *   0x1418efb7b sub_141935610
 *   0x1418efbff (indirect)
 *   0x1418efc33 sub_14177ad10
 *   0x1418efc42 sub_14177ace0
 *   0x1418efc62 sub_141771df0
 *   0x1418efc71 sub_14177ace0
 *   0x1418efccc sub_141935610
 *   0x1418efceb sub_14177bfe0
 *   0x1418efd28 sub_1418efa60
 *   0x1418efd63 __security_check_cookie
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x14255b968 g_14255b968 read 8
 * interface:
 *   signature: i64@rax sub_1418efa60(i32 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418efa60_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[24];
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418efa60_1) == 44, "");

struct s_14177ace0_0; /* likely: accessed elsewhere (types.h) */

struct s_1418efa60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418efa60_32) == 12, "");

struct s_141771df0_1; /* likely: accessed elsewhere (types.h) */

struct s_1418efa60_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418efa60_33) == 12, "");

struct s_1418efa60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint16_t f0x3c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418efa60_34) == 62, "");

struct s_1418efa60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_1418efa60_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418efa60_35) == 72, "");

struct s_1418efa60_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418efa60_36) == 32, "");

struct s_14177ad10_2; /* likely: accessed elsewhere (types.h) */

struct s_1418efa60_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418efa60_37) == 28, "");

struct s_1418efa60_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418efa60_38) == 12, "");

struct s_141771df0_2; /* likely: accessed elsewhere (types.h) */

struct s_1418efa60_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418efa60_39) == 12, "");

struct s_141935610_0; /* likely: accessed elsewhere (types.h) */

struct s_1418efa60_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1418efa60_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418efa60_40) == 56, "");

struct s_1418efa60_41 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418efa60_41) == 16, "");

// 0x1418efa60 sub_1418efa60 (785 bytes)
// likely: the result (heuristic)
uint64_t sub_1418efa60(uint32_t a1, struct s_1418efa60_1 *a2)
{
    uint64_t v1, v2, v15, v26, v27;
    void *v3, *v4, *v5, *v18;
    float v6, v19;
    struct s_1418efa60_32 *v7;
    struct s_1418efa60_33 *v8;
    uint128_t v9, v24;
    struct s_1418efa60_34 *v10;
    struct s_1418efa60_35 *v11;
    struct s_1418efa60_36 *v12;
    uint16_t v13;
    uint32_t v14, v28;
    struct s_14177ad10_2 *v16;
    struct s_1418efa60_37 *v17;
    struct s_1418efa60_38 *v20;
    struct s_141771df0_2 *v21;
    struct s_1418efa60_39 *v22;
    struct s_141935610_0 *v23;
    struct s_1418efa60_41 *v25;
    uint32_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint32_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint32_t local_120;
    uint64_t local_118;
    uint32_t local_110;
    uint64_t local_108;
    uint32_t local_100;
    uint8_t local_f8[12];
    uint8_t local_ec[12];
    uint8_t local_e0[12];
    uint8_t local_d4[12];
    uint8_t local_c8[12];
    uint8_t local_bc[12];
    uint8_t local_b0[12];
    uint8_t local_a4[12];
    uint8_t local_98[8];
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint32_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint32_t local_50;

    v1 = a1;
    local_158 = a1;
    local_150 = (uint64_t)a2;
    if (a1 >= a2->f0x0_32) {
        return v1;
    }
    v2 = a2->f0x8_64;
    v3 = (void *)(v2 + v1 * 40);
    if (*(uint32_u *)(v3 + 24) == 0) {
        return v2;
    }
    v4 = v3 + 12;
    v5 = (void *)a2 + 16;
    v6 = a2->f0x28_f32;
    local_138 = (uint64_t)v5;
    v7 = (struct s_1418efa60_32 *)sub_14177ace0(sub_14177ad10(v4, local_f8, v3), local_ec, 0.5f);
    local_128 = v7->f0x0_64;
    local_120 = v7->f0x8_32;
    v8 = (struct s_1418efa60_33 *)sub_14177ace0(sub_141771df0(v4, local_e0, v3), local_d4, 0.5f);
    local_148 = v8->f0x0_64;
    local_140 = v8->f0x8_32;
    *(uint64_u *)local_98 = 0;
    *(uint64_u *)local_88 = 0;
    *(uint32_u *)local_88 = 0x3f800000;
    *(uint32_u *)local_98 = 0x3f800000;
    local_90 = 0;
    local_80 = 0;
    local_78 = 0x3f800000;
    v2 = sub_141935610(v5, &local_128, &local_148, local_98, 0, 0, /*out xmm0*/ &v9);
    if (!(v6 * v6 > as_f32((uint32_t)v9))) {
        return v2;
    }
    v10 = *(ptr_u *)(v3 + 32);
    while (v10 != NULL) {
        local_130 = v10->f0x20_64;
        v11 = (struct s_1418efa60_35 *)local_150;
        if ((v11->f0x38_32 & v10->f0x38_32) == 0) goto continue_b17;
        v12 = (struct s_1418efa60_36 *)v11->f0x40_64;
        v13 = v10->f0x3c_16;
        if (v13 != 0xffff) {
            v14 = v10->f0x10_32;
            if (((uint8_t)v14 & 2) == 0) {
                v10->f0x10_32 = v14 | 2;
                v15 = *(uint64_u *)&g_14255b968;
                if (v15 != 0) {
                    ((fn_t)v15)(v10->f0x8_64, v12->f0x18_64 + (uint64_t)v13 * 24) /* likely */;
                }
            }
            v16 = (struct s_14177ad10_2 *)(v12->f0x18_64 + (uint64_t)v10->f0x3c_16 * 24);
        } else {
            v16 = NULL;
        }
        v17 = (struct s_1418efa60_37 *)local_138;
        v18 = (void *)v16 + 12;
        local_148 = (uint64_t)v16;
        v19 = v17->f0x18_f32;
        v20 = (struct s_1418efa60_38 *)sub_14177ace0(sub_14177ad10(v18, local_c8, v16), local_bc, 0.5f);
        v21 = (struct s_141771df0_2 *)local_148;
        local_108 = v20->f0x0_64;
        local_100 = v20->f0x8_32;
        v22 = (struct s_1418efa60_39 *)sub_14177ace0(sub_141771df0(v18, local_b0, v21), local_a4, 0.5f);
        v23 = (struct s_141935610_0 *)local_138;
        local_118 = v22->f0x0_64;
        local_110 = v22->f0x8_32;
        *(uint64_u *)local_70 = 0;
        *(uint64_u *)local_60 = 0;
        *(uint32_u *)local_60 = 0x3f800000;
        *(uint32_u *)local_70 = 0x3f800000;
        local_68 = 0;
        local_58 = 0;
        local_50 = 0x3f800000;
        sub_141935610(v23, &local_108, &local_118, local_70, 0, 0, /*out xmm0*/ &v24);
        if (!(as_f32((uint32_t)v24) >= v19 * v19)) {
            v25 = *(ptr_u *)(local_150 + 48);
            if (v25->f0x4_32 == v25->f0x0_32) {
                sub_14177bfe0(v25, 1);
            }
            *(ptr_u *)(v25->f0x8_64 + ((uint64_t)v25->f0x4_32 << 3)) = v10;
            v25->f0x4_32 = v25->f0x4_32 + 1;
        }
    continue_b17:
        v10 = (struct s_1418efa60_34 *)local_130;
    }
    v26 = local_158 << 3;
    v27 = 1;
    do {
        v2 = sub_1418efa60((uint32_t)(v26 + v27), local_150) /* likely */;
        v28 = (uint32_t)v27 + 1;
        v27 = v28;
    } while (v28 < 9);
    return v2;
}
