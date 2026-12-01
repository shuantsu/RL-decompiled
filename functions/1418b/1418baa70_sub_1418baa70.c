/* sub_1418baa70 @ 0x1418baa70
 * 518 bytes, 11 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418bac41 sub_1418006b0
 *   0x1418bac60 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i8@rax sub_1418baa70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418baa70_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[704];
            uint8_t f0x2c0_8;
            uint8_t _pad_0x2c1[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[704];
            uint32_t f0x2c0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418baa70_3) == 708, "");

struct s_1418baa70_0 { /* likely: the fields this function accesses */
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
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418baa70_0) == 60, "");

struct s_1418006b0_3; /* likely: accessed elsewhere (types.h) */

struct s_1418baa70_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1418baa70_2) == 48, "");

// 0x1418baa70 sub_1418baa70 (518 bytes)
// likely: the result (heuristic)
int8_t sub_1418baa70(struct s_1418baa70_0 *a1, struct s_1418006b0_3 *a2, struct s_1418baa70_2 *a3, struct s_1418baa70_3 *a4)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint64_t v21;
    uint8_t v22;
    uint32_t local_98;
    uint8_t local_94[8];
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint8_t local_80[8];
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint8_t local_68[8];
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

    a4->f0x2c0_32 = a4->f0x2c0_32 | 1;
    a4->f0x2c0_32 = a4->f0x2c0_32 & 0xffffffed;
    v1 = a1->f0x10_32;
    local_8c = a1->f0xc_32;
    local_84 = a1->f0x14_32;
    local_88 = v1;
    if (a1 == NULL) {
        *(uint64_u *)local_94 = 0;
        local_98 = 0;
    } else {
        v2 = a1->f0x4_32;
        local_98 = a1->f0x0_32;
        *(uint32_u *)&local_94[4] = a1->f0x8_32;
        *(uint32_u *)local_94 = v2;
    }
    if ((uint64_t)a1 == 0xffffffffffffffe8) {
        *(ptr_u *)local_80 = (void *)a1 + 24;
        *(ptr_u *)local_70 = (void *)a1 + 24;
        *(uint32_u *)local_70 = 0x3f800000;
        *(uint32_u *)local_80 = 0x3f800000;
        *(ptr_u *)local_78 = (void *)a1 + 24;
        *(ptr_u *)local_68 = (void *)a1 + 24;
        local_60 = 0x3f800000;
    } else {
        v3 = a1->f0x1c_32;
        *(uint32_u *)local_80 = a1->f0x18_32;
        *(uint32_u *)local_68 = a1->f0x20_32;
        v4 = a1->f0x28_32;
        *(uint32_u *)&local_78[4] = v3;
        v5 = a1->f0x24_32;
        *(uint32_u *)local_70 = v4;
        v6 = a1->f0x30_32;
        *(uint32_u *)&local_80[4] = v5;
        v7 = a1->f0x2c_32;
        *(uint32_u *)local_78 = v6;
        v8 = a1->f0x38_32;
        *(uint32_u *)&local_68[4] = v7;
        v9 = a1->f0x34_32;
        local_60 = v8;
        *(uint32_u *)&local_70[4] = v9;
    }
    v10 = a3->f0x4_32;
    local_58 = a3->f0x0_32;
    v11 = a3->f0x8_32;
    local_48 = v10;
    v12 = a3->f0xc_32;
    local_38 = v11;
    v13 = a3->f0x10_32;
    local_54 = v12;
    v14 = a3->f0x14_32;
    local_44 = v13;
    v15 = a3->f0x18_32;
    local_34 = v14;
    v16 = a3->f0x1c_32;
    local_50 = v15;
    v17 = a3->f0x20_32;
    local_40 = v16;
    v18 = a3->f0x24_32;
    local_30 = v17;
    v19 = a3->f0x28_32;
    local_28 = v18;
    v20 = a3->f0x2c_32;
    local_24 = v19;
    local_20 = v20;
    local_2c = 0;
    local_3c = 0;
    local_4c = 0;
    local_1c = 0x3f800000;
    v21 = sub_1418006b0((void *)a4 + 696, (void *)a4 + 1048, &local_98, a2, 0, &local_58);
    if ((uint8_t)v21 == 0 || (a4->f0x2c0_8 & 4) == 0) {
        v22 = 0;
    } else {
        v22 = 1;
    }
    return v22;
}
