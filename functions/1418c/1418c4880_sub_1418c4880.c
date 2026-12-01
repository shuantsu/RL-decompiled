/* sub_1418c4880 @ 0x1418c4880
 * 477 bytes, 1 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418c48bd sub_1417bd820
 *   0x1418c4958 sub_1417bd820
 *   0x1418c4a35 sub_1418c42e0
 *   0x1418c4a41 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1418c4880(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418c4880_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c4880_0) == 480, "");

struct s_1418c4880_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c4880_1) == 480, "");

struct s_1418c4880_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1418c4880_32) == 48, "");

struct s_1418c4880_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1418c4880_33) == 48, "");

// 0x1418c4880 sub_1418c4880 (477 bytes)
// likely: that there is no result (heuristic)
void sub_1418c4880(struct s_1418c4880_0 *a1, struct s_1418c4880_1 *a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v2;
    struct s_1418c4880_32 *v3;
    uint32_t v4, v5, v7, v8;
    struct s_1418c4880_33 *v6;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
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

    v1 = (void *)a1->f0x1d8_64;
    v2 = (void *)a2->f0x1d8_64;
    v3 = (struct s_1418c4880_32 *)sub_1417bd820(a1);
    local_78 = v3->f0x0_32;
    local_68 = v3->f0x4_32;
    local_58 = v3->f0x8_32;
    local_74 = v3->f0xc_32;
    local_64 = v3->f0x10_32;
    local_54 = v3->f0x14_32;
    local_70 = v3->f0x18_32;
    local_60 = v3->f0x1c_32;
    local_50 = v3->f0x20_32;
    v4 = v3->f0x2c_32;
    v5 = v3->f0x28_32;
    local_48 = v3->f0x24_32;
    local_44 = v5;
    local_40 = v4;
    local_4c = 0;
    local_5c = 0;
    local_6c = 0;
    local_3c = 0x3f800000;
    v6 = (struct s_1418c4880_33 *)sub_1417bd820(a2);
    local_b8 = v6->f0x0_32;
    local_a8 = v6->f0x4_32;
    local_98 = v6->f0x8_32;
    local_b4 = v6->f0xc_32;
    local_a4 = v6->f0x10_32;
    local_94 = v6->f0x14_32;
    local_b0 = v6->f0x18_32;
    local_a0 = v6->f0x1c_32;
    local_90 = v6->f0x20_32;
    v7 = v6->f0x2c_32;
    v8 = v6->f0x28_32;
    local_88 = v6->f0x24_32;
    local_84 = v8;
    local_80 = v7;
    local_8c = 0;
    local_9c = 0;
    local_ac = 0;
    local_7c = 0x3f800000;
    sub_1418c42e0(a1, a2, v1 == NULL ? 0 : (uint64_t)v1 + 512, v2 == NULL ? 0 : (uint64_t)v2 + 512, 0, 0, &local_78, &local_b8, a4);
    return;
}
