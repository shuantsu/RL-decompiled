/* sub_140032ff0 @ 0x140032ff0
 * 35 bytes, 1 blocks, 12 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x140033012: stack pointer at exit not proven balanced
 * interface:
 *   signature: i32@rax sub_140032ff0(i64 a0@rcx, i8 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, rbp, rsi}; writes {rax, rbx, rbp, rsi}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140032ff0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t f0x4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140032ff0_32) == 5, "");

// 0x140032ff0 sub_140032ff0 (35 bytes)
// likely: the result (heuristic)
int32_t sub_140032ff0(void *a1, uint8_t a2)
{
    uint64_t rax; // = rax at entry
    bool cf; // = cf at entry
    void *rbp; // = rbp at entry
    uint32_t v1;
    struct s_140032ff0_32 *v2;
    void *v3;
    uint16_t v4;
    uint64_t local_5df5;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    v1 = (uint32_t)rax - *(uint32_u *)((uint64_t)a1 + 0x17684cf7) - cf;
    local_8 = (uint64_t)rbp;
    local_10 = *(uint64_u *)(rbp - 8);
    local_18 = *(uint64_u *)(rbp - 16);
    local_20 = *(uint64_u *)(rbp - 24);
    local_28 = *(uint64_u *)(rbp - 32);
    local_30 = *(uint64_u *)(rbp - 40);
    local_38 = *(uint64_u *)(rbp - 48);
    local_40 = *(uint64_u *)(rbp - 56);
    local_48 = *(uint64_u *)(rbp - 64);
    local_50 = *(uint64_u *)(rbp - 72);
    local_58 = *(uint64_u *)(rbp - 80);
    local_60 = *(uint64_u *)(rbp - 88);
    local_68 = *(uint64_u *)(rbp - 96);
    local_70 = *(uint64_u *)(rbp - 104);
    local_78 = *(uint64_u *)(rbp - 112);
    local_80 = *(uint64_u *)(rbp - 120);
    local_88 = *(uint64_u *)(rbp - 128);
    local_90 = *(uint64_u *)(rbp - 136);
    local_98 = *(uint64_u *)(rbp - 144);
    local_a0 = *(uint64_u *)(rbp - 152);
    local_a8 = *(uint64_u *)(rbp - 160);
    local_b0 = *(uint64_u *)(rbp - 168);
    local_b8 = *(uint64_u *)(rbp - 176);
    local_c0 = *(uint64_u *)(rbp - 184);
    local_c8 = *(uint64_u *)(rbp - 192);
    local_d0 = (uint64_t)&local_8;
    v2 = (struct s_140032ff0_32 *)local_5df5;
    v3 = (void *)v2 - 67;
    *(uint8_t *)v3 = *(uint8_t *)v3 + a2;
    local_5df5 = 0x49be9d8e;
    v4 = (uint8_t)((uint8_t)v1 + 94) * (uint8_t)((uint64_t)a1 >> 8);
    v2->f0x4_8 = v2->f0x4_8 & (uint8_t)v4;
    return (uint32_t)(((uint64_t)v1 & 0xffffffffffff0000) | v4) + 0x3398db0f;
}
