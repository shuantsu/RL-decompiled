/* sub_140f7f690 @ 0x140f7f690
 * 1501 bytes, 39 blocks, 333 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f9f10
 * calls:
 *   0x140f7f6f5 sub_140f80b70
 *   0x140f7f747 sub_140f80df0
 *   0x140f7f758 sub_14038f5c0
 *   0x140f7f7c3 sub_140f80e30
 *   0x140f7f7d3 sub_14038f5c0
 *   0x140f7f7ec memset (import)
 *   0x140f7f80c sub_140f80ef0
 *   0x140f7f838 sub_140f81f10
 *   0x140f7f840 sub_14038f780
 *   0x140f7f856 sub_140f7e7c0
 *   0x140f7f868 sub_140f823f0
 *   0x140f7f880 sub_140f82080
 *   0x140f7f892 sub_140f82510
 *   0x140f7f89c sub_14038f5c0
 *   0x140f7f8ee sub_140f804a0
 *   0x140f7f909 sub_140f7ebe0
 *   0x140f7f94b sub_140f82850
 *   0x140f7f965 sub_140f84a90
 *   0x140f7f98d sub_140f84c60
 *   0x140f7f99f sub_14038f5c0
 *   0x140f7f9e2 sub_140f85cf0
 *   0x140f7f9f4 sub_14038f5c0
 *   0x140f7fa46 sub_140f88020
 *   0x140f7fa58 sub_14038f5c0
 *   0x140f7fab1 sub_140f8cfd0
 *   0x140f7fad5 memset (import)
 *   0x140f7fae7 memset (import)
 *   0x140f7fbef sub_140f905c0
 *   0x140f7fbfd sub_14038f5c0
 *   0x140f7fc0f sub_140f8dd90
 *   0x140f7fc3e sub_140f8f610
 *   0x140f7fc54 __security_check_cookie
 * structure: 24 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x142517ab0 g_142517ab0 read|arg 4
 *   0x142517ab4 g_142517ab4 read|stored 4
 *   0x142517ab8 g_142517ab8 write 8
 *   0x142517abc g_142517abc read 4
 *   0x142517ac0 g_142517ac0 read 4
 *   0x142517ac4 g_142517ac4 read 4
 *   0x142517ac8 g_142517ac8 arg
 *   0x142517ad4 g_142517ad4 read|write|arg|stored 4
 *   0x142517adc g_142517adc read|write 4
 *   0x142517ae0 g_142517ae0 read 4
 *   0x142517ae4 g_142517ae4 read 4
 *   0x142517ae8 g_142517ae8 read 4
 *   0x142517aec g_142517aec read 4
 *   0x142517af0 g_142517af0 read 4
 *   0x142517af4 g_142517af4 read 4
 *   0x142517af8 g_142517af8 read 4
 *   (13 more)
 * interface:
 *   signature: i8@rax sub_140f7f690(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f80b70_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140f80b70_0; /* likely: accessed elsewhere (types.h) */

struct s_140f7f690_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint64_t f0x50_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[4];
            uint32_t f0x14_32;
            uint8_t _pad1_0x18[8];
            uint64_t f0x20_64;
            uint8_t _pad1_0x28[8];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7f690_32) == 88, "");

struct s_140f7e7c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f823f0_1; /* likely: accessed elsewhere (types.h) */

struct s_140f82080_2; /* likely: accessed elsewhere (types.h) */

struct s_140f82510_1; /* likely: accessed elsewhere (types.h) */

struct s_140f804a0_3; /* likely: accessed elsewhere (types.h) */

struct s_140f7ebe0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f82850_0; /* likely: accessed elsewhere (types.h) */

struct s_140f84a90_0; /* likely: accessed elsewhere (types.h) */

struct s_140f84c60_0; /* likely: accessed elsewhere (types.h) */

struct s_140f85cf0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f88020_0; /* likely: accessed elsewhere (types.h) */

struct s_140f8cfd0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f7f690_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[12];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7f690_33) == 48, "");

struct s_140f7f690_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7f690_34) == 76, "");

struct s_140f7f690_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7f690_35) == 36, "");

struct s_140f8f610_1; /* likely: accessed elsewhere (types.h) */

// 0x140f7f690 sub_140f7f690 (1501 bytes)
// likely: the result (heuristic)
int8_t sub_140f7f690(struct s_140f80b70_0 *a1, int32_t a2, void *a3, int32_t a4, uint64_t a5, uint64_t a6)
{
    float v1;
    struct s_140f7f690_32 *v2, *v11;
    uint64_t v3, v4, v6;
    int32_t v5, v7;
    struct s_140f7f690_33 *v8;
    struct s_140f7f690_34 *v9;
    struct s_140f7f690_35 *v10;
    uint32_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint32_t local_110;
    uint64_t local_10c;
    uint64_t local_104;
    uint64_t local_fc;
    uint32_t local_f4;
    uint32_t local_f0;
    uint64_t local_ec;
    uint64_t local_e4;
    uint32_t local_dc;
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;

    local_120 = 0xfffffffffffffffe;
    local_128 = a5;
    local_130 = a6;
    sub_140f80b70(a1, (uint32_t)a2, &g_142517ac8, &g_142517ad4);
    v1 = *(float_u *)&g_142517ac0;
    *(float_u *)&g_142517ad4 = *(float_u *)&g_142517ad4 + v1;
    *(float_u *)&g_142517adc = *(float_u *)&g_142517adc + v1;
    sub_140f80df0(&g_142517ac8, &g_142517ad4, v1, &g_142517ab0, &g_142517ab4);
    *(uint64_u *)&g_142517ab8 = 0;
    v2 = (struct s_140f7f690_32 *)sub_14038f5c0(64) /* likely */;
    local_140 = (uint64_t)v2;
    if (v2 != NULL) {
        v2->f0x0_64 = 0;
        v2->f0x28_64 = 0;
        v2->f0x30_64 = 0;
        v2->f0x38_64 = 0;
    }
    *(ptr_u *)&g_142517b10 = v2;
    if (v2 == NULL) {
        return 0;
    }
    v2 = (struct s_140f7f690_32 *)sub_140f80e30(v2, *(uint32_u *)&g_142517ab0, *(uint32_u *)&g_142517ab4, &g_142517ac8, &g_142517ad4, *(uint32_u *)&g_142517ac0, *(uint32_u *)&g_142517ac4);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return 0;
    }
    v2 = (struct s_140f7f690_32 *)sub_14038f5c0((uint32_t)a4) /* likely */;
    if (v2 == NULL) {
        return 0;
    }
    memset(v2, 0, (int64_t)a4) /* likely */;
    v3 = (uint32_t)a2;
    sub_140f80ef0(*(uint32_u *)&g_142517ae0, a1, v3, a3, a4, v2);
    sub_140f81f10(a1, v3, a3, v2, a4, *(uint64_u *)&g_142517b10, *(uint32_u *)&g_142517ae8);
    sub_14038f780();
    sub_140f7e7c0(*(uint64_u *)&g_142517b10, local_128, local_130);
    sub_140f823f0(*(uint32_u *)&g_142517ae8, *(uint64_u *)&g_142517b10);
    sub_140f82080(*(uint32_u *)&g_142517ae4, *(uint32_u *)&g_142517ae8, *(uint64_u *)&g_142517b10);
    sub_140f82510(*(uint32_u *)&g_142517ae4, *(uint64_u *)&g_142517b10);
    v2 = (struct s_140f7f690_32 *)sub_14038f5c0(88) /* likely */;
    local_140 = (uint64_t)v2;
    if (v2 != NULL) {
        v2->f0x14_32 = 0;
        v2->f0x38_64 = 0;
        v2->f0x40_64 = 0;
        v2->f0x48_64 = 0;
        v2->f0x50_64 = 0;
    }
    *(ptr_u *)&g_142517b18 = v2;
    if (v2 == NULL) {
        return 0;
    }
    v2 = (struct s_140f7f690_32 *)sub_140f804a0(*(uint32_u *)&g_142517ae4, *(uint32_u *)&g_142517ae8, 1, *(uint64_u *)&g_142517b10, v2);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return 0;
    }
    sub_140f7ebe0(*(uint64_u *)&g_142517b18, *(uint8_t *)&g_142517b54);
    if (*(int32_u *)&g_142517b0c >= 1) {
        v4 = 0;
        v5 = 0;
        do {
            v6 = v4 + *(uint64_u *)&g_142517b40;
            sub_140f82850(*(uint64_u *)v6, *(uint32_u *)(v6 + 8), *(uint32_u *)(v6 + 12), *(uint32_u *)(v6 + 16), 0, *(uint64_u *)&g_142517b18);
            v7 = v5 + 1;
            v4 = v4 + 20;
            v5 = v7;
        } while (v5 < *(int32_u *)&g_142517b0c);
    }
    v2 = (struct s_140f7f690_32 *)sub_140f84a90(*(uint64_u *)&g_142517b18);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return 0;
    }
    v2 = (struct s_140f7f690_32 *)sub_140f84c60(*(uint64_u *)&g_142517b18, *(uint32_u *)&g_142517abc, *(uint32_u *)&g_142517af8, *(uint32_u *)&g_142517afc);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return 0;
    }
    v2 = (struct s_140f7f690_32 *)sub_14038f5c0(44) /* likely */;
    local_140 = (uint64_t)v2;
    if (v2 != NULL) {
        v2->f0x0_64 = 0;
        v2->f0x8_32 = 0;
    }
    *(ptr_u *)&g_142517b20 = v2;
    if (v2 == NULL) {
        return 0;
    }
    v2 = (struct s_140f7f690_32 *)sub_140f85cf0(*(uint64_u *)&g_142517b18, *(uint32_u *)&g_142517af4, *(uint32_u *)&g_142517af0, v2);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return 0;
    }
    v2 = (struct s_140f7f690_32 *)sub_14038f5c0(84) /* likely */;
    local_140 = (uint64_t)v2;
    if (v2 != NULL) {
        v2->f0x0_64 = 0;
        v2->f0x8_64 = 0;
        v2->f0x10_64 = 0;
        v2->f0x18_64 = 0;
        v2->f0x20_64 = 0;
        v2->f0x28_64 = 0;
        v2->f0x30_32 = 3;
    }
    *(ptr_u *)&g_142517b28 = v2;
    if (v2 == NULL) {
        return 0;
    }
    v2 = (struct s_140f7f690_32 *)sub_140f88020(*(uint64_u *)&g_142517b20, *(uint32_u *)&g_142517b00, v2);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return 0;
    }
    v2 = (struct s_140f7f690_32 *)sub_14038f5c0(36) /* likely */;
    local_140 = (uint64_t)v2;
    if (v2 != NULL) {
        v2->f0x0_64 = 0;
        v2->f0x8_64 = 0;
        v2->f0x10_64 = 0;
        v2->f0x18_64 = 0;
        v2->f0x20_32 = 0;
    }
    *(ptr_u *)&g_142517b30 = v2;
    if (v2 == NULL) {
        return 0;
    }
    v2 = (struct s_140f7f690_32 *)sub_140f8cfd0(*(uint64_u *)&g_142517b28, *(uint64_u *)&g_142517b18, *(uint32_u *)&g_142517b04, *(uint32_u *)&g_142517b08, v2);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return 0;
    }
    v8 = *(ptr_u *)&g_142517b28;
    memset(v8->f0x18_64, 255, (int64_t)(int32_t)v8->f0x2c_32 << 1) /* likely */;
    memset(&local_118, 0, 180) /* likely */;
    v9 = *(ptr_u *)&g_142517b28;
    local_118 = v9->f0x0_64;
    local_110 = v9->f0x28_32;
    local_10c = v9->f0x8_64;
    local_fc = v9->f0x20_64;
    local_104 = v9->f0x18_64;
    local_f4 = v9->f0x2c_32;
    local_f0 = v9->f0x30_32;
    v10 = *(ptr_u *)&g_142517b30;
    local_ec = v10->f0x0_64;
    local_e4 = v10->f0x8_64;
    local_dc = v10->f0x1c_32;
    local_d8 = v10->f0x10_64;
    local_d0 = v10->f0x20_32;
    local_7c = v_sitof32x4((uint128_t)*(uint32_u *)&g_142517ae4);
    local_78 = v_sitof32x4((uint128_t)*(uint32_u *)&g_142517aec);
    local_74 = v_sitof32x4((uint128_t)*(uint32_u *)&g_142517ae8);
    local_94 = v9->f0x34_32;
    local_90 = v9->f0x38_32;
    local_8c = v9->f0x3c_32;
    local_88 = v9->f0x40_32;
    local_84 = v9->f0x44_32;
    local_80 = v9->f0x48_32;
    local_70 = *(uint32_u *)&g_142517ac0;
    local_6c = *(uint32_u *)&g_142517ac4;
    local_138 = 0;
    local_148 = 0;
    v2 = (struct s_140f7f690_32 *)sub_140f905c0(&local_118, &local_138, &local_148);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return 0;
    }
    v2 = (struct s_140f7f690_32 *)sub_14038f5c0(372) /* likely */;
    local_140 = (uint64_t)v2;
    if (v2 == NULL) {
        v11 = NULL;
    } else {
        v11 = (struct s_140f7f690_32 *)sub_140f8dd90(v2);
        v2 = v11;
    }
    *(ptr_u *)&g_142517b38 = v11;
    if (v11 != NULL) {
        v2 = (struct s_140f7f690_32 *)sub_140f8f610(v11, local_138, local_148, 1, 2048);
        if ((uint8_t)(uint64_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}
