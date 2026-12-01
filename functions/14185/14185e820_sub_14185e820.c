/* sub_14185e820 @ 0x14185e820
 * 503 bytes, 13 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14185e9f8 sub_1417f5930
 *   0x14185ea09 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i8@rax sub_14185e820(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14185e820_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14185e820_0) == 60, "");

struct s_14185e820_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14185e820_1) == 60, "");

// 0x14185e820 sub_14185e820 (503 bytes)
// likely: the result (heuristic)
int8_t sub_14185e820(struct s_14185e820_0 *a1, struct s_14185e820_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    bool v19;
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
    uint8_t local_54[8];
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[8];
    uint8_t local_38[8];
    uint8_t local_30[8];
    uint8_t local_28[8];
    uint32_t local_20;

    v1 = a1->f0x10_32;
    local_4c = a1->f0xc_32;
    local_44 = a1->f0x14_32;
    local_48 = v1;
    if (a1 == NULL) {
        *(uint64_u *)local_54 = 0;
        local_58 = 0;
    } else {
        v2 = a1->f0x4_32;
        local_58 = a1->f0x0_32;
        *(uint32_u *)&local_54[4] = a1->f0x8_32;
        *(uint32_u *)local_54 = v2;
    }
    if ((uint64_t)a1 == 0xffffffffffffffe8) {
        *(ptr_u *)local_40 = (void *)a1 + 24;
        *(ptr_u *)local_30 = (void *)a1 + 24;
        *(uint32_u *)local_30 = 0x3f800000;
        *(uint32_u *)local_40 = 0x3f800000;
        *(ptr_u *)local_38 = (void *)a1 + 24;
        *(ptr_u *)local_28 = (void *)a1 + 24;
        local_20 = 0x3f800000;
    } else {
        v3 = a1->f0x1c_32;
        *(uint32_u *)local_40 = a1->f0x18_32;
        *(uint32_u *)local_28 = a1->f0x20_32;
        v4 = a1->f0x28_32;
        *(uint32_u *)&local_38[4] = v3;
        v5 = a1->f0x24_32;
        *(uint32_u *)local_30 = v4;
        v6 = a1->f0x30_32;
        *(uint32_u *)&local_40[4] = v5;
        v7 = a1->f0x2c_32;
        *(uint32_u *)local_38 = v6;
        v8 = a1->f0x38_32;
        *(uint32_u *)&local_28[4] = v7;
        v9 = a1->f0x34_32;
        local_20 = v8;
        *(uint32_u *)&local_30[4] = v9;
    }
    v10 = a2->f0x10_32;
    local_8c = a2->f0xc_32;
    local_84 = a2->f0x14_32;
    local_88 = v10;
    if (a2 == NULL) {
        *(uint64_u *)local_94 = 0;
        local_98 = 0;
    } else {
        v11 = a2->f0x4_32;
        local_98 = a2->f0x0_32;
        *(uint32_u *)&local_94[4] = a2->f0x8_32;
        *(uint32_u *)local_94 = v11;
    }
    if ((uint64_t)a2 == 0xffffffffffffffe8) {
        *(ptr_u *)local_80 = (void *)a2 + 24;
        *(ptr_u *)local_70 = (void *)a2 + 24;
        *(uint32_u *)local_70 = 0x3f800000;
        *(uint32_u *)local_80 = 0x3f800000;
        *(ptr_u *)local_78 = (void *)a2 + 24;
        *(ptr_u *)local_68 = (void *)a2 + 24;
        local_60 = 0x3f800000;
    } else {
        v12 = a2->f0x1c_32;
        *(uint32_u *)local_80 = a2->f0x18_32;
        *(uint32_u *)local_68 = a2->f0x20_32;
        v13 = a2->f0x28_32;
        *(uint32_u *)&local_78[4] = v12;
        v14 = a2->f0x24_32;
        *(uint32_u *)local_70 = v13;
        v15 = a2->f0x30_32;
        *(uint32_u *)&local_80[4] = v14;
        v16 = a2->f0x2c_32;
        *(uint32_u *)local_78 = v15;
        v17 = a2->f0x38_32;
        *(uint32_u *)&local_68[4] = v16;
        v18 = a2->f0x34_32;
        local_60 = v17;
        *(uint32_u *)&local_70[4] = v18;
    }
    v19 = (uint32_t)sub_1417f5930(&local_58, &local_98) != 0;
    return v19;
}
