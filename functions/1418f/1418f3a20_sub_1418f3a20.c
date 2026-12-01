/* sub_1418f3a20 @ 0x1418f3a20
 * 903 bytes, 26 blocks, 215 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f3a84 sub_1418f1260
 *   0x1418f3b0c sub_14177ad10
 *   0x1418f3b23 sub_14177ace0
 *   0x1418f3b45 sub_141771df0
 *   0x1418f3b54 sub_14177ace0
 *   0x1418f3bb5 sub_1418eafa0
 *   0x1418f3c39 (indirect)
 *   0x1418f3c5f sub_14177ad10
 *   0x1418f3c6e sub_14177ace0
 *   0x1418f3c8e sub_141771df0
 *   0x1418f3c9d sub_14177ace0
 *   0x1418f3d0e sub_1418eafa0
 *   0x1418f3d2c sub_14177bfe0
 *   0x1418f3d6a sub_1418f3a20
 *   0x1418f3d98 __security_check_cookie
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x14255b968 g_14255b968 read 8
 * interface:
 *   signature: i64@rax sub_1418f3a20(i32 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418f3a20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1418f1260_0 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* struct s_1418f3a20_38 * */
    uint8_t _pad_0x20[60];
    uint32_t f0x5c_32;
    uint64_t f0x60_64; /* struct s_1418f3a20_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f3a20_1) == 104, "");

struct s_1418f1260_0; /* likely: accessed elsewhere (types.h) */

struct s_14177ace0_0; /* likely: accessed elsewhere (types.h) */

struct s_1418f3a20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f3a20_32) == 12, "");

struct s_141771df0_1; /* likely: accessed elsewhere (types.h) */

struct s_1418f3a20_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f3a20_33) == 12, "");

struct s_1418f3a20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint16_t f0x3c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f3a20_34) == 62, "");

struct s_1418f3a20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f3a20_35) == 32, "");

struct s_14177ad10_2; /* likely: accessed elsewhere (types.h) */

struct s_1418f3a20_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f3a20_36) == 12, "");

struct s_141771df0_2; /* likely: accessed elsewhere (types.h) */

struct s_1418f3a20_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f3a20_37) == 12, "");

struct s_1418f3a20_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f3a20_38) == 16, "");

// 0x1418f3a20 sub_1418f3a20 (903 bytes)
// likely: the result (heuristic)
uint64_t sub_1418f3a20(uint32_t a1, struct s_1418f3a20_1 *a2)
{
    uint64_t v1, v2, v6, v7, v8, v10, v18, v25, v27, v28;
    uint32_t v3, v5, v9, v11, v17, v29;
    void *v4, *v20;
    struct s_1418f3a20_32 *v12;
    struct s_1418f3a20_33 *v13;
    struct s_1418f3a20_34 *v14;
    uint16_t v15;
    struct s_1418f3a20_35 *v16;
    struct s_14177ad10_2 *v19;
    struct s_1418f3a20_36 *v21;
    struct s_141771df0_2 *v22;
    struct s_1418f3a20_37 *v23;
    struct s_141771df0_2 *v24;
    struct s_1418f3a20_38 *v26;
    uint8_t local_1c8[64];
    uint8_t local_188[8];
    uint32_t local_180;
    uint32_t local_178;
    uint64_t local_170;
    uint8_t local_168[8];
    uint32_t local_160;
    uint64_t local_158;
    uint32_t local_150;
    uint64_t local_14c;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint32_t local_118;
    uint64_t local_110;
    uint32_t local_108;
    uint64_t local_100;
    uint32_t local_f8;
    uint64_t local_f0;
    uint32_t local_e8;
    uint8_t local_e0[12];
    uint8_t local_d4[12];
    uint8_t local_c8[12];
    uint8_t local_bc[12];
    uint8_t local_b0[12];
    uint8_t local_a4[12];
    uint8_t local_98[12];
    uint8_t local_8c[12];
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint32_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t local_40;
    uint32_t local_38;

    v1 = a1;
    local_178 = a1;
    local_170 = (uint64_t)a2;
    if (a1 >= a2->f0xc_32) {
        return v1;
    }
    v2 = (v1 << 4) + a2->f0x10_64;
    if (*(uint32_u *)v2 == 0) {
        return v1;
    }
    sub_1418f1260(a2->f0x0_64, a1, &local_140);
    v3 = a2->f0x8_32;
    v4 = (void *)a2 + 32;
    v5 = local_134;
    *(uint32_u *)local_188 = local_140;
    v6 = (uint64_t)local_1c8 + ((uint64_t)v3 << 2);
    *(uint32_u *)(v6 + 64) = local_13c;
    *(uint32_u *)local_168 = local_138;
    *(uint32_u *)(v6 + 96) = v5;
    v7 = (uint64_t)local_1c8 + ((uint64_t)(3 - v3) << 2);
    *(uint32_u *)(v7 + 64) = 0xc9742400;
    v8 = *(uint64_u *)local_188;
    v9 = local_180;
    *(uint32_u *)(v7 + 96) = 0x49742400;
    local_158 = v8;
    v10 = *(uint64_u *)local_168;
    local_150 = v9;
    v11 = local_160;
    local_14c = v10;
    local_144 = v11;
    local_130 = (uint64_t)v4;
    v12 = (struct s_1418f3a20_32 *)sub_14177ace0(sub_14177ad10(&local_14c, local_e0, &local_158), local_d4, 0.5f);
    local_120 = v12->f0x0_64;
    local_118 = v12->f0x8_32;
    v13 = (struct s_1418f3a20_33 *)sub_14177ace0(sub_141771df0(&local_14c, local_c8, &local_158), local_bc, 0.5f);
    local_110 = v13->f0x0_64;
    local_108 = v13->f0x8_32;
    *(uint64_u *)local_80 = 0;
    *(uint64_u *)local_70 = 0;
    local_78 = 0;
    local_68 = 0;
    local_60 = 0x3f800000;
    *(uint32_u *)local_70 = 0x3f800000;
    *(uint32_u *)local_80 = 0x3f800000;
    sub_1418eafa0((void *)a2 + 44, v4, (void *)a2 + 56, &local_110, &local_120, local_80, 1, /*out rax*/ &v1);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v14 = *(ptr_u *)(v2 + 8);
    while (v14 != NULL) {
        local_128 = v14->f0x20_64;
        if ((a2->f0x5c_32 & v14->f0x38_32) == 0) goto continue_b17;
        v15 = v14->f0x3c_16;
        v16 = (struct s_1418f3a20_35 *)a2->f0x60_64;
        if (v15 != 0xffff) {
            v17 = v14->f0x10_32;
            if (((uint8_t)v17 & 2) == 0) {
                v14->f0x10_32 = v17 | 2;
                v18 = *(uint64_u *)&g_14255b968;
                if (v18 != 0) {
                    ((fn_t)v18)(v14->f0x8_64, v16->f0x18_64 + (uint64_t)v15 * 24) /* likely */;
                }
            }
            v19 = (struct s_14177ad10_2 *)(v16->f0x18_64 + (uint64_t)v14->f0x3c_16 * 24);
        } else {
            v19 = NULL;
        }
        v20 = (void *)v19 + 12;
        *(ptr_u *)local_188 = v19;
        v21 = (struct s_1418f3a20_36 *)sub_14177ace0(sub_14177ad10(v20, local_b0, v19), local_a4, 0.5f);
        v22 = *(ptr_u *)local_188;
        local_100 = v21->f0x0_64;
        local_f8 = v21->f0x8_32;
        v23 = (struct s_1418f3a20_37 *)sub_14177ace0(sub_141771df0(v20, local_98, v22), local_8c, 0.5f);
        local_f0 = v23->f0x0_64;
        local_e8 = v23->f0x8_32;
        *(uint64_u *)local_58 = 0;
        *(uint64_u *)local_48 = 0;
        local_50 = 0;
        local_40 = 0;
        v24 = (struct s_141771df0_2 *)local_130;
        local_38 = 0x3f800000;
        *(uint32_u *)local_48 = 0x3f800000;
        *(uint32_u *)local_58 = 0x3f800000;
        sub_1418eafa0((void *)v24 + 12, v24, (void *)v24 + 24, &local_f0, &local_100, local_58, 1, /*out rax*/ &v25);
        a2 = (struct s_1418f3a20_1 *)local_170;
        if ((uint8_t)v25 != 0) {
            v26 = (struct s_1418f3a20_38 *)a2->f0x18_64;
            if (v26->f0x4_32 == v26->f0x0_32) {
                sub_14177bfe0(v26, 1);
            }
            *(ptr_u *)(v26->f0x8_64 + ((uint64_t)v26->f0x4_32 << 3)) = v14;
            v26->f0x4_32 = v26->f0x4_32 + 1;
            a2 = (struct s_1418f3a20_1 *)local_170;
        }
    continue_b17:
        v14 = (struct s_1418f3a20_34 *)local_128;
    }
    v27 = local_178 << 2;
    v28 = 1;
    do {
        v1 = sub_1418f3a20((uint32_t)(v27 + v28), a2) /* likely */;
        v29 = (uint32_t)v28 + 1;
        v28 = v29;
    } while (v29 < 5);
    return v1;
}
