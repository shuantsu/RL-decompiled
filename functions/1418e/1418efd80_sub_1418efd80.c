/* sub_1418efd80 @ 0x1418efd80
 * 777 bytes, 26 blocks, 190 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418efdee sub_14177ad10
 *   0x1418efe05 sub_14177ace0
 *   0x1418efe26 sub_141771df0
 *   0x1418efe35 sub_14177ace0
 *   0x1418efe9a sub_1418eafa0
 *   0x1418eff1f (indirect)
 *   0x1418eff45 sub_14177ad10
 *   0x1418eff54 sub_14177ace0
 *   0x1418eff74 sub_141771df0
 *   0x1418eff83 sub_14177ace0
 *   0x1418effe9 sub_1418eafa0
 *   0x1418f0007 sub_14177bfe0
 *   0x1418f0048 sub_1418efd80
 *   0x1418f007b __security_check_cookie
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x14255b968 g_14255b968 read 8
 * interface:
 *   signature: i64@rax sub_1418efd80(i32 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418efd80_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418efd80_1) == 16, "");

struct s_14177ace0_0; /* likely: accessed elsewhere (types.h) */

struct s_1418efd80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418efd80_32) == 12, "");

struct s_141771df0_1; /* likely: accessed elsewhere (types.h) */

struct s_1418efd80_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418efd80_33) == 12, "");

struct s_1418efd80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint16_t f0x3c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418efd80_34) == 62, "");

struct s_1418efd80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint64_t f0x58_64; /* struct s_1418efd80_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418efd80_35) == 96, "");

struct s_1418efd80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418efd80_36) == 32, "");

struct s_14177ad10_2; /* likely: accessed elsewhere (types.h) */

struct s_1418efd80_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418efd80_37) == 12, "");

struct s_141771df0_2; /* likely: accessed elsewhere (types.h) */

struct s_1418efd80_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418efd80_38) == 12, "");

struct s_1418efd80_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1418efd80_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418efd80_39) == 24, "");

struct s_1418efd80_40 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418efd80_40) == 16, "");

// 0x1418efd80 sub_1418efd80 (777 bytes)
// likely: the result (heuristic)
uint64_t sub_1418efd80(uint32_t a1, struct s_1418efd80_1 *a2)
{
    uint64_t v1, v2, v13, v20, v22, v23;
    void *v3, *v4, *v5, *v15;
    struct s_1418efd80_32 *v6;
    struct s_1418efd80_33 *v7;
    struct s_1418efd80_34 *v8;
    struct s_1418efd80_35 *v9;
    struct s_1418efd80_36 *v10;
    uint16_t v11;
    uint32_t v12, v24;
    struct s_14177ad10_2 *v14;
    struct s_1418efd80_37 *v16;
    struct s_141771df0_2 *v17;
    struct s_1418efd80_38 *v18;
    struct s_141771df0_2 *v19;
    struct s_1418efd80_40 *v21;
    uint32_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint32_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint32_t local_110;
    uint64_t local_108;
    uint32_t local_100;
    uint64_t local_f8;
    uint32_t local_f0;
    uint8_t local_e8[12];
    uint8_t local_dc[12];
    uint8_t local_d0[12];
    uint8_t local_c4[12];
    uint8_t local_b8[12];
    uint8_t local_ac[12];
    uint8_t local_a0[12];
    uint8_t local_94[12];
    uint8_t local_88[8];
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint32_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint32_t local_40;

    v1 = a1;
    local_148 = a1;
    local_140 = (uint64_t)a2;
    if (a1 >= a2->f0x0_32) {
        return v1;
    }
    v2 = a2->f0x8_64;
    v3 = (void *)(v2 + v1 * 40);
    if (*(uint32_u *)(v3 + 24) == 0) {
        return v2;
    }
    v4 = v3 + 12;
    v5 = (void *)a2 + 24;
    local_128 = (uint64_t)v5;
    v6 = (struct s_1418efd80_32 *)sub_14177ace0(sub_14177ad10(v4, local_e8, v3), local_dc, 0.5f);
    local_138 = v6->f0x0_64;
    local_130 = v6->f0x8_32;
    v7 = (struct s_1418efd80_33 *)sub_14177ace0(sub_141771df0(v4, local_d0, v3), local_c4, 0.5f);
    local_118 = v7->f0x0_64;
    local_110 = v7->f0x8_32;
    *(uint64_u *)local_88 = 0;
    *(uint64_u *)local_78 = 0;
    local_80 = 0;
    local_70 = 0;
    local_68 = 0x3f800000;
    *(uint32_u *)local_78 = 0x3f800000;
    *(uint32_u *)local_88 = 0x3f800000;
    sub_1418eafa0((void *)a2 + 36, v5, (void *)a2 + 48, &local_118, &local_138, local_88, 1, /*out rax*/ &v2);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v8 = *(ptr_u *)(v3 + 32);
    while (v8 != NULL) {
        local_120 = v8->f0x20_64;
        v9 = (struct s_1418efd80_35 *)local_140;
        if ((v9->f0x54_32 & v8->f0x38_32) == 0) goto continue_b17;
        v10 = (struct s_1418efd80_36 *)v9->f0x58_64;
        v11 = v8->f0x3c_16;
        if (v11 != 0xffff) {
            v12 = v8->f0x10_32;
            if (((uint8_t)v12 & 2) == 0) {
                v8->f0x10_32 = v12 | 2;
                v13 = *(uint64_u *)&g_14255b968;
                if (v13 != 0) {
                    ((fn_t)v13)(v8->f0x8_64, v10->f0x18_64 + (uint64_t)v11 * 24) /* likely */;
                }
            }
            v14 = (struct s_14177ad10_2 *)(v10->f0x18_64 + (uint64_t)v8->f0x3c_16 * 24);
        } else {
            v14 = NULL;
        }
        v15 = (void *)v14 + 12;
        local_138 = (uint64_t)v14;
        v16 = (struct s_1418efd80_37 *)sub_14177ace0(sub_14177ad10(v15, local_b8, v14), local_ac, 0.5f);
        v17 = (struct s_141771df0_2 *)local_138;
        local_108 = v16->f0x0_64;
        local_100 = v16->f0x8_32;
        v18 = (struct s_1418efd80_38 *)sub_14177ace0(sub_141771df0(v15, local_a0, v17), local_94, 0.5f);
        v19 = (struct s_141771df0_2 *)local_128;
        local_f8 = v18->f0x0_64;
        local_f0 = v18->f0x8_32;
        *(uint64_u *)local_60 = 0;
        *(uint64_u *)local_50 = 0;
        local_58 = 0;
        local_48 = 0;
        local_40 = 0x3f800000;
        *(uint32_u *)local_50 = 0x3f800000;
        *(uint32_u *)local_60 = 0x3f800000;
        sub_1418eafa0((void *)v19 + 12, v19, (void *)v19 + 24, &local_f8, &local_108, local_60, 1, /*out rax*/ &v20);
        if ((uint8_t)v20 != 0) {
            v21 = *(ptr_u *)(local_140 + 16);
            if (v21->f0x4_32 == v21->f0x0_32) {
                sub_14177bfe0(v21, 1);
            }
            *(ptr_u *)(v21->f0x8_64 + ((uint64_t)v21->f0x4_32 << 3)) = v8;
            v21->f0x4_32 = v21->f0x4_32 + 1;
        }
    continue_b17:
        v8 = (struct s_1418efd80_34 *)local_120;
    }
    v22 = local_148 << 3;
    v23 = 1;
    do {
        v2 = sub_1418efd80((uint32_t)(v22 + v23), local_140) /* likely */;
        v24 = (uint32_t)v23 + 1;
        v23 = v24;
    } while (v24 < 9);
    return v2;
}
