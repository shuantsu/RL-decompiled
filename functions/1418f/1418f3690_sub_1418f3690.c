/* sub_1418f3690 @ 0x1418f3690
 * 907 bytes, 26 blocks, 216 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f36f9 sub_1418f1260
 *   0x1418f378c sub_14177ad10
 *   0x1418f37a3 sub_14177ace0
 *   0x1418f37c5 sub_141771df0
 *   0x1418f37d4 sub_14177ace0
 *   0x1418f3828 sub_141935610
 *   0x1418f38a9 (indirect)
 *   0x1418f38dd sub_14177ad10
 *   0x1418f38ec sub_14177ace0
 *   0x1418f390c sub_141771df0
 *   0x1418f391b sub_14177ace0
 *   0x1418f3974 sub_141935610
 *   0x1418f3993 sub_14177bfe0
 *   0x1418f39d6 sub_1418f3690
 *   0x1418f3a0c __security_check_cookie
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x14255b968 g_14255b968 read 8
 * interface:
 *   signature: i64@rax sub_1418f3690(i32 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418f3690_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1418f1260_0 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* struct s_1418f3690_39 * */
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64; /* struct s_1418f3690_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f3690_1) == 80, "");

struct s_1418f1260_0; /* likely: accessed elsewhere (types.h) */

struct s_14177ace0_0; /* likely: accessed elsewhere (types.h) */

struct s_1418f3690_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f3690_32) == 12, "");

struct s_141771df0_1; /* likely: accessed elsewhere (types.h) */

struct s_1418f3690_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f3690_33) == 12, "");

struct s_1418f3690_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint16_t f0x3c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f3690_34) == 62, "");

struct s_1418f3690_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f3690_35) == 32, "");

struct s_14177ad10_2; /* likely: accessed elsewhere (types.h) */

struct s_1418f3690_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f3690_36) == 28, "");

struct s_1418f3690_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f3690_37) == 12, "");

struct s_141771df0_2; /* likely: accessed elsewhere (types.h) */

struct s_1418f3690_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f3690_38) == 12, "");

struct s_141935610_0; /* likely: accessed elsewhere (types.h) */

struct s_1418f3690_39 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f3690_39) == 16, "");

// 0x1418f3690 sub_1418f3690 (907 bytes)
// likely: the result (heuristic)
uint64_t sub_1418f3690(uint32_t a1, struct s_1418f3690_1 *a2)
{
    uint64_t v1, v2, v7, v8, v9, v11, v20, v31, v32;
    uint32_t v3, v5, v10, v12, v19, v33;
    void *v4, *v23;
    float v6, v24;
    struct s_1418f3690_32 *v13;
    struct s_1418f3690_33 *v14;
    uint128_t v15, v29;
    struct s_1418f3690_34 *v16;
    uint16_t v17;
    struct s_1418f3690_35 *v18;
    struct s_14177ad10_2 *v21;
    struct s_1418f3690_36 *v22;
    struct s_1418f3690_37 *v25;
    struct s_141771df0_2 *v26;
    struct s_1418f3690_38 *v27;
    struct s_141935610_0 *v28;
    struct s_1418f3690_39 *v30;
    uint8_t local_1c8[48];
    uint8_t local_198[8];
    uint32_t local_190;
    uint32_t local_188;
    uint64_t local_180;
    uint8_t local_178[8];
    uint32_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint32_t local_158;
    uint64_t local_154;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint64_t local_138;
    uint64_t local_130;
    uint32_t local_128;
    uint64_t local_120;
    uint32_t local_118;
    uint64_t local_110;
    uint32_t local_108;
    uint64_t local_100;
    uint32_t local_f8;
    uint8_t local_f0[12];
    uint8_t local_e4[12];
    uint8_t local_d8[12];
    uint8_t local_cc[12];
    uint8_t local_c0[12];
    uint8_t local_b4[12];
    uint8_t local_a8[12];
    uint8_t local_9c[12];
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint32_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint32_t local_48;

    v1 = a1;
    local_188 = a1;
    local_180 = (uint64_t)a2;
    if (a1 >= a2->f0xc_32) {
        return v1;
    }
    v2 = (v1 << 4) + a2->f0x10_64;
    if (*(uint32_u *)v2 == 0) {
        return v1;
    }
    sub_1418f1260(a2->f0x0_64, a1, &local_148);
    v3 = a2->f0x8_32;
    v4 = (void *)a2 + 24;
    v5 = local_13c;
    v6 = a2->f0x30_f32;
    *(uint32_u *)local_198 = local_148;
    v7 = (uint64_t)local_1c8 + ((uint64_t)v3 << 2);
    *(uint32_u *)(v7 + 48) = local_144;
    *(uint32_u *)local_178 = local_140;
    *(uint32_u *)(v7 + 80) = v5;
    v8 = (uint64_t)local_1c8 + ((uint64_t)(3 - v3) << 2);
    *(uint32_u *)(v8 + 48) = 0xc9742400;
    v9 = *(uint64_u *)local_198;
    v10 = local_190;
    *(uint32_u *)(v8 + 80) = 0x49742400;
    local_160 = v9;
    v11 = *(uint64_u *)local_178;
    local_158 = v10;
    v12 = local_170;
    local_154 = v11;
    local_14c = v12;
    local_168 = (uint64_t)v4;
    v13 = (struct s_1418f3690_32 *)sub_14177ace0(sub_14177ad10(&local_154, local_f0, &local_160), local_e4, 0.5f);
    local_120 = v13->f0x0_64;
    local_118 = v13->f0x8_32;
    v14 = (struct s_1418f3690_33 *)sub_14177ace0(sub_141771df0(&local_154, local_d8, &local_160), local_cc, 0.5f);
    local_130 = v14->f0x0_64;
    local_128 = v14->f0x8_32;
    *(uint64_u *)local_90 = 0;
    *(uint64_u *)local_80 = 0;
    *(uint32_u *)local_80 = 0x3f800000;
    *(uint32_u *)local_90 = 0x3f800000;
    local_88 = 0;
    local_78 = 0;
    local_70 = 0x3f800000;
    v1 = sub_141935610(v4, &local_120, &local_130, local_90, 0, 0, /*out xmm0*/ &v15);
    if (!(v6 * v6 > as_f32((uint32_t)v15))) {
        return v1;
    }
    v16 = *(ptr_u *)(v2 + 8);
    while (v16 != NULL) {
        local_138 = v16->f0x20_64;
        if ((a2->f0x40_32 & v16->f0x38_32) == 0) goto continue_b17;
        v17 = v16->f0x3c_16;
        v18 = (struct s_1418f3690_35 *)a2->f0x48_64;
        if (v17 != 0xffff) {
            v19 = v16->f0x10_32;
            if (((uint8_t)v19 & 2) == 0) {
                v16->f0x10_32 = v19 | 2;
                v20 = *(uint64_u *)&g_14255b968;
                if (v20 != 0) {
                    ((fn_t)v20)(v16->f0x8_64, v18->f0x18_64 + (uint64_t)v17 * 24) /* likely */;
                }
            }
            v21 = (struct s_14177ad10_2 *)(v18->f0x18_64 + (uint64_t)v16->f0x3c_16 * 24);
        } else {
            v21 = NULL;
        }
        v22 = (struct s_1418f3690_36 *)local_168;
        v23 = (void *)v21 + 12;
        *(ptr_u *)local_198 = v21;
        v24 = v22->f0x18_f32;
        v25 = (struct s_1418f3690_37 *)sub_14177ace0(sub_14177ad10(v23, local_c0, v21), local_b4, 0.5f);
        v26 = *(ptr_u *)local_198;
        local_100 = v25->f0x0_64;
        local_f8 = v25->f0x8_32;
        v27 = (struct s_1418f3690_38 *)sub_14177ace0(sub_141771df0(v23, local_a8, v26), local_9c, 0.5f);
        v28 = (struct s_141935610_0 *)local_168;
        local_110 = v27->f0x0_64;
        local_108 = v27->f0x8_32;
        *(uint64_u *)local_68 = 0;
        *(uint64_u *)local_58 = 0;
        *(uint32_u *)local_58 = 0x3f800000;
        *(uint32_u *)local_68 = 0x3f800000;
        local_60 = 0;
        local_50 = 0;
        local_48 = 0x3f800000;
        sub_141935610(v28, &local_100, &local_110, local_68, 0, 0, /*out xmm0*/ &v29);
        a2 = (struct s_1418f3690_1 *)local_180;
        if (!(as_f32((uint32_t)v29) >= v24 * v24)) {
            v30 = (struct s_1418f3690_39 *)a2->f0x38_64;
            if (v30->f0x4_32 == v30->f0x0_32) {
                sub_14177bfe0(v30, 1);
            }
            *(ptr_u *)(v30->f0x8_64 + ((uint64_t)v30->f0x4_32 << 3)) = v16;
            v30->f0x4_32 = v30->f0x4_32 + 1;
            a2 = (struct s_1418f3690_1 *)local_180;
        }
    continue_b17:
        v16 = (struct s_1418f3690_34 *)local_138;
    }
    v31 = local_188 << 2;
    v32 = 1;
    do {
        v1 = sub_1418f3690((uint32_t)(v31 + v32), a2) /* likely */;
        v33 = (uint32_t)v32 + 1;
        v32 = v33;
    } while (v33 < 5);
    return v1;
}
