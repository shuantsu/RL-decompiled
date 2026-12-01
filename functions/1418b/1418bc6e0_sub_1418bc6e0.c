/* sub_1418bc6e0 @ 0x1418bc6e0
 * 343 bytes, 5 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418bc802 sub_14192d400
 *   0x1418bc821 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1418bc6e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418bc6e0_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[432];
            uint8_t f0x1b0_8;
            uint8_t _pad_0x1b1[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[432];
            uint32_t f0x1b0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bc6e0_3) == 436, "");

struct s_14192d400_3; /* likely: accessed elsewhere (types.h) */

struct s_1418bc6e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bc6e0_0) == 28, "");

struct s_1418bc6e0_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1418bc6e0_2) == 48, "");

// 0x1418bc6e0 sub_1418bc6e0 (343 bytes)
// likely: the result (heuristic)
int8_t sub_1418bc6e0(struct s_1418bc6e0_0 *a1, struct s_14192d400_3 *a2, struct s_1418bc6e0_2 *a3, struct s_1418bc6e0_3 *a4)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint64_t v13;
    uint8_t v14;
    uint128_t local_78;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    local_2c = 0;
    local_3c = 0;
    local_4c = 0;
    a4->f0x1b0_32 = a4->f0x1b0_32 | 1;
    a4->f0x1b0_32 = a4->f0x1b0_32 & 0xffffffed;
    v1 = a1->f0x14_32;
    local_78 = *(uint128_u *)a1;
    local_68 = a1->f0x10_32;
    local_60 = a1->f0x18_32;
    local_48 = a3->f0x4_32;
    v2 = a3->f0xc_32;
    local_64 = v1;
    v3 = a3->f0x0_32;
    local_54 = v2;
    v4 = a3->f0x14_32;
    local_58 = v3;
    v5 = a3->f0x8_32;
    local_34 = v4;
    v6 = a3->f0x1c_32;
    local_38 = v5;
    v7 = a3->f0x10_32;
    local_40 = v6;
    v8 = a3->f0x24_32;
    local_44 = v7;
    v9 = a3->f0x18_32;
    local_28 = v8;
    v10 = a3->f0x2c_32;
    local_50 = v9;
    v11 = a3->f0x20_32;
    local_20 = v10;
    local_30 = v11;
    v12 = a3->f0x28_32;
    local_1c = 0x3f800000;
    local_24 = v12;
    v13 = sub_14192d400((void *)a4 + 424, (void *)a4 + 648, &local_78, a2, 0, &local_58);
    if ((uint8_t)v13 == 0 || (a4->f0x1b0_8 & 4) == 0) {
        v14 = 0;
    } else {
        v14 = 1;
    }
    return v14;
}
