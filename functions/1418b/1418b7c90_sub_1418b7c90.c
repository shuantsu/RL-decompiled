/* sub_1418b7c90 @ 0x1418b7c90
 * 326 bytes, 5 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418b7cc8 sub_1417bd820
 *   0x1418b7da1 sub_141926760
 *   0x1418b7dbe __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1418b7c90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418b7c90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_1418b7c90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b7c90_1) == 480, "");

struct s_1418b7c90_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[120];
            uint8_t f0x78_8;
            uint8_t _pad_0x79[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint32_t f0x78_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b7c90_3) == 124, "");

struct s_1418b7c90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b7c90_32) == 88, "");

struct s_1418b7c90_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1418b7c90_33) == 48, "");

// 0x1418b7c90 sub_1418b7c90 (326 bytes)
// likely: the result (heuristic)
int8_t sub_1418b7c90(void *a1, struct s_1418b7c90_1 *a2, uint64_t a3, struct s_1418b7c90_3 *a4)
{
    struct s_1418b7c90_32 *v1;
    struct s_1418b7c90_33 *v2;
    uint32_t v3, v4;
    uint64_t v5;
    uint8_t v6;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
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

    v1 = (struct s_1418b7c90_32 *)a2->f0x1d8_64;
    a4->f0x78_32 = a4->f0x78_32 | 1;
    a4->f0x78_32 = a4->f0x78_32 & 0xffffffed;
    v2 = (struct s_1418b7c90_33 *)sub_1417bd820(a2);
    local_68 = v2->f0x0_32;
    local_58 = v2->f0x4_32;
    local_48 = v2->f0x8_32;
    local_64 = v2->f0xc_32;
    local_54 = v2->f0x10_32;
    local_44 = v2->f0x14_32;
    local_60 = v2->f0x18_32;
    local_50 = v2->f0x1c_32;
    local_40 = v2->f0x20_32;
    v3 = v2->f0x2c_32;
    v4 = v2->f0x28_32;
    local_38 = v2->f0x24_32;
    local_2c = 0x3f800000;
    local_34 = v4;
    local_30 = v3;
    local_3c = 0;
    local_4c = 0;
    local_5c = 0;
    v5 = sub_141926760((void *)a4 + 112, (void *)a4 + 248, a1 + 472, 1, v1->f0x50_64, &local_68);
    if ((uint8_t)v5 == 0 || (a4->f0x78_8 & 4) == 0) {
        v6 = 0;
    } else {
        v6 = 1;
    }
    return v6;
}
