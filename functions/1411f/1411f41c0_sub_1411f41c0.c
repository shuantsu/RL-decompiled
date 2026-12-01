/* sub_1411f41c0 @ 0x1411f41c0
 * 801 bytes, 17 blocks, 178 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f41d8 __chkstk
 *   0x1411f422e sub_141215420
 *   0x1411f425d sub_141215420
 *   0x1411f428c sub_141215420
 *   0x1411f42bb sub_1412154e0
 *   0x1411f42ea sub_141215320
 *   0x1411f4319 sub_141215320
 *   0x1411f4348 sub_141215320
 *   0x1411f437d sub_141215320
 *   0x1411f43b5 sub_141215320
 *   0x1411f43e1 sub_141215300
 *   0x1411f440f sub_14124afa0
 *   0x1411f4497 sub_1411f5930
 *   0x1411f44a6 sub_141215d50
 *   0x1411f44c7 __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f5a9c8 "mode"
 *   0x141f80d68 "alg_id_param"
 *   0x141f80db8 "blocksize"
 *   0x141f80dc4 "ivlen"
 *   0x141f80dcc "keylen"
 *   0x141f80dd4 "aead"
 *   0x141f80de0 "custom-iv"
 *   0x141f80dec "cts"
 *   0x141f80df0 "tls-multi"
 *   0x141f80e00 "has-randkey"
 * interface:
 *   signature: i8@rax sub_1411f41c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f41c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[156];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f41c0_0) == 184, "");

struct s_1411f41c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f41c0_32) == 40, "");

struct s_1411f41c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f41c0_33) == 40, "");

struct s_1411f41c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f41c0_34) == 40, "");

struct s_1411f41c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f41c0_35) == 40, "");

struct s_1411f41c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f41c0_36) == 40, "");

struct s_1411f41c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f41c0_37) == 40, "");

struct s_1411f41c0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f41c0_38) == 40, "");

struct s_1411f41c0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f41c0_39) == 40, "");

struct s_1411f41c0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f41c0_40) == 40, "");

struct s_1411f41c0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f41c0_41) == 40, "");

// 0x1411f41c0 sub_1411f41c0 (801 bytes)
// likely: the result (heuristic)
int8_t sub_1411f41c0(struct s_1411f41c0_0 *a1)
{
    struct s_1411f41c0_32 *v1;
    struct s_1411f41c0_33 *v2;
    struct s_1411f41c0_34 *v3;
    struct s_1411f41c0_35 *v4;
    struct s_1411f41c0_36 *v5;
    struct s_1411f41c0_37 *v6;
    struct s_1411f41c0_38 *v7;
    struct s_1411f41c0_39 *v8;
    struct s_1411f41c0_40 *v9;
    struct s_1411f41c0_41 *v10;
    int32_t v11;
    bool v12;
    uint8_t v13;
    uint32_t v14, v15, v16, v17, v18, v19, v20, v21;
    uint32_t local_208;
    uint32_t local_204;
    uint32_t local_200;
    uint32_t local_1fc;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint8_t local_1f0[8];
    uint8_t local_1e8[8];
    uint8_t local_1e0[8];
    uint8_t local_1d8[48];
    uint128_t local_1a8;
    uint128_t local_198;
    uint64_t local_188;
    uint128_t local_180;
    uint128_t local_170;
    uint64_t local_160;
    uint128_t local_158;
    uint128_t local_148;
    uint64_t local_138;
    uint128_t local_130;
    uint128_t local_120;
    uint64_t local_110;
    uint128_t local_108;
    uint128_t local_f8;
    uint64_t local_e8;
    uint128_t local_e0;
    uint128_t local_d0;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint64_t local_98;
    uint128_t local_90;
    uint128_t local_80;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_48;
    uint128_t local_40;
    uint128_t local_30;
    uint64_t local_20;

    __chkstk();
    local_204 = 0;
    local_200 = 0;
    local_1fc = 0;
    local_1f8 = 0;
    local_1f4 = 0;
    *(uint64_u *)local_1e8 = 0;
    *(uint64_u *)local_1f0 = 0;
    *(uint64_u *)local_1e0 = 0;
    local_208 = 0;
    v1 = (struct s_1411f41c0_32 *)sub_141215420(local_1d8, "blocksize", local_1f0);
    local_1a8 = *(uint128_u *)v1;
    local_198 = *(uint128_u *)((void *)v1 + 16);
    local_188 = v1->f0x20_64;
    v2 = (struct s_1411f41c0_33 *)sub_141215420(local_1d8, "ivlen", local_1e8);
    local_180 = *(uint128_u *)v2;
    local_170 = *(uint128_u *)((void *)v2 + 16);
    local_160 = v2->f0x20_64;
    v3 = (struct s_1411f41c0_34 *)sub_141215420(local_1d8, "keylen", local_1e0);
    local_158 = *(uint128_u *)v3;
    local_148 = *(uint128_u *)((void *)v3 + 16);
    local_138 = v3->f0x20_64;
    v4 = (struct s_1411f41c0_35 *)sub_1412154e0(local_1d8, "mode", &local_208);
    local_130 = *(uint128_u *)v4;
    local_120 = *(uint128_u *)((void *)v4 + 16);
    local_110 = v4->f0x20_64;
    v5 = (struct s_1411f41c0_36 *)sub_141215320(local_1d8, "aead", &local_204);
    local_108 = *(uint128_u *)v5;
    local_f8 = *(uint128_u *)((void *)v5 + 16);
    local_e8 = v5->f0x20_64;
    v6 = (struct s_1411f41c0_37 *)sub_141215320(local_1d8, "custom-iv", &local_200);
    local_e0 = *(uint128_u *)v6;
    local_d0 = *(uint128_u *)((void *)v6 + 16);
    local_c0 = v6->f0x20_64;
    v7 = (struct s_1411f41c0_38 *)sub_141215320(local_1d8, "cts", &local_1fc);
    local_b8 = *(uint128_u *)v7;
    local_a8 = *(uint128_u *)((void *)v7 + 16);
    local_98 = v7->f0x20_64;
    v8 = (struct s_1411f41c0_39 *)sub_141215320(local_1d8, "tls-multi", &local_1f8);
    local_90 = *(uint128_u *)v8;
    local_80 = *(uint128_u *)((void *)v8 + 16);
    local_70 = v8->f0x20_64;
    v9 = (struct s_1411f41c0_40 *)sub_141215320(local_1d8, "has-randkey", &local_1f4);
    local_68 = *(uint128_u *)v9;
    local_58 = *(uint128_u *)((void *)v9 + 16);
    local_48 = v9->f0x20_64;
    v10 = (struct s_1411f41c0_41 *)sub_141215300(local_1d8);
    local_40 = *(uint128_u *)v10;
    local_30 = *(uint128_u *)((void *)v10 + 16);
    local_20 = v10->f0x20_64;
    v11 = (uint32_t)sub_14124afa0(a1, &local_1a8) /* likely */;
    v12 = v11 > 0;
    if (v11 < 1) {
        v13 = v12;
    } else {
        v14 = local_204;
        v15 = local_208;
        a1->f0x4_32 = *(uint32_u *)local_1f0;
        a1->f0xc_32 = *(uint32_u *)local_1e8;
        a1->f0x8_32 = *(uint32_u *)local_1e0;
        a1->f0x10_32 = v15;
        if (v14 == 0) {
            v16 = v15;
        } else {
            v17 = v15 | 0x200000;
            a1->f0x10_32 = v17;
            v16 = v17;
        }
        if (local_200 != 0) {
            v18 = v16 | 0x10;
            a1->f0x10_32 = v18;
            v16 = v18;
        }
        if (local_1fc != 0) {
            v19 = v16 | 0x4000;
            a1->f0x10_32 = v19;
            v16 = v19;
        }
        if (local_1f8 != 0) {
            v20 = v16 | 0x400000;
            a1->f0x10_32 = v20;
            v16 = v20;
        }
        if (a1->f0xb0_64 != 0) {
            v21 = v16 | 0x100000;
            a1->f0x10_32 = v21;
            v16 = v21;
        }
        if (local_1f4 != 0) {
            a1->f0x10_32 = v16 | 0x200;
        }
        if (sub_141215d50(sub_1411f5930(a1), "alg_id_param") == 0) {
            v13 = v12;
        } else {
            a1->f0x10_32 = a1->f0x10_32 | 0x1000000;
            v13 = v12;
        }
    }
    return v13;
}
