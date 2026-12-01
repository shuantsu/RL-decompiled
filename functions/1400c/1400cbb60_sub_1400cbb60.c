/* sub_1400cbb60 @ 0x1400cbb60
 * 548 bytes, 3 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400cbd90, unwind sub_1400cbdd0, unwind sub_1400cbe10, unwind sub_1400cbe60, unwind sub_1400cbea0, unwind sub_1400cbee0, unwind sub_1400cbfe0
 * calls:
 *   0x1400cbb96 sub_1400857c0
 *   0x1400cbc05 sub_14038f5c0
 *   0x1400cbc13 sub_1400857c0
 *   0x1400cbc67 sub_1400caed0
 *   0x1400cbc71 sub_14038f5c0
 *   0x1400cbc7f sub_1400857c0
 *   0x1400cbcb4 sub_1400c88d0
 *   0x1400cbccb sub_1400cdf90
 *   0x1400cbcd8 sub_14038f5c0
 *   0x1400cbd11 sub_14038f5c0
 *   0x1400cbd4b (indirect)
 *   0x1400cbd6a (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142001785 "BlockPaddingScheme"
 *   0x1420017a3 "TruncatedDigestSize"
 *   0x142001827 "AuthenticatedDecryptionFilterFlags"
 * globals:
 *   0x141ffeec8 g_141ffeec8 stored
 *   0x141fff5f0 g_141fff5f0 stored
 *   0x142001ad0 g_142001ad0 stored
 * interface:
 *   signature: i64@rax sub_1400cbb60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400cbb60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint64_t f0x40_64;
    uint8_t f0x48_8;
    uint8_t _pad_0x49[15];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cbb60_0) == 96, "");

struct s_1400cbb60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cbb60_32) == 33, "");

struct s_1400cbb60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cbb60_33) == 33, "");

struct class_142001ad0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_8, f0x11_8, f0x18_64, f0x20_32 */

struct class_141fff5f0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_8, f0x11_8, f0x18_64, f0x20_32 */

// 0x1400cbb60 sub_1400cbb60 (548 bytes)
// likely: the result (heuristic)
uint64_t sub_1400cbb60(struct s_1400cbb60_0 *a1, void *a2, uint64_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v13;
    uint64_t v2, v6;
    void *v3, *v4, *v7, *v8, *v14, *v15;
    struct s_1400cbb60_32 *v5;
    struct s_1400cbb60_33 *v9;
    uint8_t v10;
    struct class_142001ad0 *v11;
    struct class_141fff5f0 *v12;
    uint8_t local_98;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;

    local_50 = 0xfffffffffffffffe;
    v1 = a6;
    sub_1400857c0(a1, 0);
    a1->f0x18_64 = a3;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    *(uint64_u *)((void *)a1 + 48) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 56) = 0;
    a1->f0x40_64 = 0xffffffffffffffff;
    a1->f0x48_8 = 0;
    a1->f0x58_64 = 0xffffffffffffffff;
    *(uint128_u *)((void *)a1 + 96) = 0;
    local_58 = (uint64_t)a1;
    *(uint64_u *)a1 = 0x142001070;
    *(uint64_u *)((void *)a1 + 8) = 0x142001260;
    v2 = sub_14038f5c0(40) /* likely */;
    local_60 = v2;
    sub_1400857c0(v2, 0);
    v3 = (void *)local_58;
    v4 = v3 + 152;
    v5 = (struct s_1400cbb60_32 *)local_60;
    *(uint64_u *)v5 = 0x142001610;
    *(uint64_u *)((void *)v5 + 8) = 0x141fffd20;
    v5->f0x18_64 = (uint64_t)v3;
    v5->f0x20_8 = 0;
    local_88 = (uint64_t)v4;
    sub_1400caed0(v4, a2 + 8, v5, 9, 0xffffffff);
    v6 = sub_14038f5c0(40) /* likely */;
    local_60 = v6;
    sub_1400857c0(v6, 0);
    v7 = (void *)local_58;
    v8 = v7 + 352;
    v9 = (struct s_1400cbb60_33 *)local_60;
    *(uint64_u *)v9 = 0x142001610;
    *(uint64_u *)((void *)v9 + 8) = 0x141fffd20;
    v9->f0x18_64 = (uint64_t)v7;
    v9->f0x20_8 = 0;
    local_98 = 0;
    local_80 = (uint64_t)v8;
    sub_1400c88d0(v8, a2 + 16, v9, v1);
    sub_1400cdf90(&local_78, "BlockPaddingScheme", &a6, 1);
    v10 = local_68;
    v11 = (struct class_142001ad0 *)sub_14038f5c0(40) /* likely */;
    v11->f0x8_64 = (uint64_t)"AuthenticatedDecryptionFilterFlags";
    v11->f0x10_8 = v10;
    v11->f0x11_8 = 0;
    v11->vt = (void *)&g_142001ad0;
    v11->f0x20_32 = a4;
    v11->f0x18_64 = local_70;
    local_70 = (uint64_t)v11;
    v12 = (struct class_141fff5f0 *)sub_14038f5c0(40) /* likely */;
    v13 = a5;
    v12->f0x8_64 = (uint64_t)"TruncatedDigestSize";
    v12->f0x10_8 = v10;
    v12->f0x11_8 = 0;
    v12->vt = (void *)&g_141fff5f0;
    v12->f0x20_32 = v13;
    v12->f0x18_64 = (uint64_t)v11;
    local_70 = (uint64_t)v12;
    v14 = (void *)local_58;
    VCALL(v14, 8)(v14, &local_78) /* likely */;
    local_78 = (uint64_t)&g_141ffeec8;
    v15 = (void *)local_70;
    if (v15 != NULL) {
        VCALL(v15, 0)(v15, 1) /* likely */;
    }
    return local_58;
}
