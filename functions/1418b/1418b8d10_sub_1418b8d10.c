/* sub_1418b8d10 @ 0x1418b8d10
 * 323 bytes, 5 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418b8e22 sub_1419291a0
 *   0x1418b8e45 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1418b8d10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418b8d10_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[272];
            uint8_t f0x110_8;
            uint8_t _pad_0x111[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[272];
            uint32_t f0x110_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b8d10_3) == 276, "");

struct s_1419291a0_3; /* likely: accessed elsewhere (types.h) */

struct s_1418b8d10_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1418b8d10_2) == 48, "");

// 0x1418b8d10 sub_1418b8d10 (323 bytes)
// likely: the result (heuristic)
int8_t sub_1418b8d10(void *a1, struct s_1419291a0_3 *a2, struct s_1418b8d10_2 *a3, struct s_1418b8d10_3 *a4)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint128_t v2;
    uint64_t v12;
    uint8_t v13;
    uint128_t local_68;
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
    a4->f0x110_32 = a4->f0x110_32 | 1;
    a4->f0x110_32 = a4->f0x110_32 & 0xffffffed;
    v1 = a3->f0x4_32;
    v2 = *(uint128_u *)a1;
    local_58 = a3->f0x0_32;
    local_38 = a3->f0x8_32;
    v3 = a3->f0x10_32;
    local_48 = v1;
    v4 = a3->f0xc_32;
    local_44 = v3;
    v5 = a3->f0x18_32;
    local_54 = v4;
    v6 = a3->f0x14_32;
    local_50 = v5;
    v7 = a3->f0x20_32;
    local_34 = v6;
    v8 = a3->f0x1c_32;
    local_30 = v7;
    v9 = a3->f0x28_32;
    local_40 = v8;
    v10 = a3->f0x24_32;
    local_24 = v9;
    local_28 = v10;
    v11 = a3->f0x2c_32;
    local_1c = 0x3f800000;
    local_20 = v11;
    local_68 = v2;
    v12 = sub_1419291a0((void *)a4 + 264, (void *)a4 + 384, &local_68, a2, 0, &local_58);
    if ((uint8_t)v12 == 0 || (a4->f0x110_8 & 4) == 0) {
        v13 = 0;
    } else {
        v13 = 1;
    }
    return v13;
}
