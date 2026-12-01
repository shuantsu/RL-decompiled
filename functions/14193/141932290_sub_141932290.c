/* sub_141932290 @ 0x141932290
 * source (likely, from 1 reporter call): ..\..\Core\Common\src\ContactConvexHeightfield.cpp
 * 771 bytes, 12 blocks, 174 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419322d9 sub_1417bd820
 *   0x141932374 sub_1417bd820
 *   0x141932413 sub_14186fd30
 *   0x14193243a sub_14177ad10
 *   0x14193244f sub_14177ace0
 *   0x141932472 sub_141771df0
 *   0x141932487 sub_14177ace0
 *   0x1419324ec sub_1418006b0
 *   0x14193251f sub_141748260
 *   0x14193256e sub_141932920
 *   0x14193257a __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x142071bb0 "Opcode is not OK."
 *   0x1420a2f38 "..\\..\\Core\\Common\\src\\ContactConvexHeightfield.cpp"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: void sub_141932290(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141932290_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141932290_0) == 480, "");

struct s_141932290_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[704];
            uint8_t f0x2c0_8;
            uint8_t _pad_0x2c1[23];
            uint64_t f0x2d8_64; /* struct s_141932290_38 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[704];
            uint32_t f0x2c0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141932290_3) == 736, "");

struct s_141932290_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_141932290_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141932290_1) == 480, "");

struct s_141932290_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141932290_32) == 48, "");

struct s_141932290_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141932290_33) == 48, "");

struct s_141932290_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141932290_34) == 24, "");

struct s_14177ace0_0; /* likely: accessed elsewhere (types.h) */

struct s_141932290_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141932290_35) == 12, "");

struct s_141771df0_1; /* likely: accessed elsewhere (types.h) */

struct s_141932290_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141932290_36) == 12, "");

struct s_141932290_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1418006b0_3 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141932290_37) == 88, "");

struct s_1418006b0_3; /* likely: accessed elsewhere (types.h) */

struct s_141932290_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141932290_38) == 16, "");

// 0x141932290 sub_141932290 (771 bytes)
// likely: that there is no result (heuristic)
void sub_141932290(struct s_141932290_0 *a1, struct s_141932290_1 *a2, uint64_t a3, struct s_141932290_3 *a4)
{
    void *v1;
    struct s_141932290_32 *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16;
    struct s_141932290_33 *v14;
    struct s_141932290_34 *v17;
    uint64_t v18, v24, v25;
    struct s_141932290_35 *v19;
    struct s_141932290_36 *v20;
    struct s_141932290_37 *v21;
    struct s_141932290_38 *v22;
    bool v23;
    uint8_t local_148[16];
    uint64_t local_138;
    uint8_t local_130[12];
    uint8_t local_124[12];
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_8c;
    uint32_t local_84;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint32_t local_60;

    v1 = (void *)a1->f0x1d8_64;
    a4->f0x2c0_32 = a4->f0x2c0_32 & 0xfffffffc;
    a4->f0x2c0_32 = a4->f0x2c0_32 | 0x10;
    v2 = (struct s_141932290_32 *)sub_1417bd820(a1);
    local_ac = 0;
    local_bc = 0;
    local_cc = 0;
    v3 = v2->f0x4_32;
    local_d8 = v2->f0x0_32;
    v4 = v2->f0x8_32;
    local_c8 = v3;
    v5 = v2->f0xc_32;
    local_b8 = v4;
    v6 = v2->f0x10_32;
    local_d4 = v5;
    v7 = v2->f0x14_32;
    local_c4 = v6;
    v8 = v2->f0x18_32;
    local_b4 = v7;
    v9 = v2->f0x1c_32;
    local_d0 = v8;
    v10 = v2->f0x20_32;
    local_c0 = v9;
    v11 = v2->f0x24_32;
    local_b0 = v10;
    v12 = v2->f0x28_32;
    local_a8 = v11;
    v13 = v2->f0x2c_32;
    local_a4 = v12;
    local_a0 = v13;
    local_9c = 0x3f800000;
    v14 = (struct s_141932290_33 *)sub_1417bd820(a2);
    local_118 = v14->f0x0_32;
    local_108 = v14->f0x4_32;
    local_f8 = v14->f0x8_32;
    local_114 = v14->f0xc_32;
    local_104 = v14->f0x10_32;
    local_f4 = v14->f0x14_32;
    local_110 = v14->f0x18_32;
    local_100 = v14->f0x1c_32;
    local_f0 = v14->f0x20_32;
    v15 = v14->f0x2c_32;
    v16 = v14->f0x28_32;
    local_e8 = v14->f0x24_32;
    local_e4 = v16;
    local_e0 = v15;
    local_ec = 0;
    local_fc = 0;
    local_10c = 0;
    local_dc = 0x3f800000;
    v17 = (struct s_141932290_34 *)sub_14186fd30(a1);
    v18 = v17->f0x10_64;
    *(uint128_u *)local_148 = *(uint128_u *)v17;
    local_138 = v18;
    v19 = (struct s_141932290_35 *)sub_14177ace0(sub_14177ad10(&local_148[12], local_130, local_148), local_124, 0.5f);
    local_98 = v19->f0x0_64;
    local_90 = v19->f0x8_32;
    v20 = (struct s_141932290_36 *)sub_14177ace0(sub_141771df0(&local_148[12], local_124, local_148), local_130, 0.5f);
    local_8c = v20->f0x0_64;
    local_84 = v20->f0x8_32;
    *(uint64_u *)local_80 = 0;
    *(uint64_u *)local_70 = 0;
    local_78 = 0;
    local_68 = 0;
    v21 = (struct s_141932290_37 *)a2->f0x1d8_64;
    local_60 = 0x3f800000;
    *(uint32_u *)local_70 = 0x3f800000;
    *(uint32_u *)local_80 = 0x3f800000;
    if ((uint8_t)sub_1418006b0((void *)a4 + 696, (void *)a4 + 1048, &local_98, v21->f0x50_64, 0, &local_118) != 0) {
        if ((a4->f0x2c0_8 & 4) == 0) {
            return;
        }
        v22 = (struct s_141932290_38 *)a4->f0x2d8_64;
        v23 = v22 == NULL;
        if (v23) {
            v24 = 0;
        } else {
            v24 = v22->f0x4_32;
        }
        if (v23) {
            v25 = 0;
        } else {
            v25 = v22->f0x8_64;
        }
        sub_141932920(a4, v24, v25, v1 + 232, &local_d8, a1, a2, a3);
    } else {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(4, "..\\..\\Core\\Common\\src\\ContactConvexHeightfield.cpp", 514, 0, "Opcode is not OK.");
    }
    return;
}
