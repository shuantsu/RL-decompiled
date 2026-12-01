/* sub_14075e3c0 @ 0x14075e3c0
 * 402 bytes, 7 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14075e41f sub_14047d910
 *   0x14075e4fd sub_1404649f0
 *   0x14075e531 sub_140417690
 * structure: 2 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b4bf0 g_1422b4bf0 read 16
 *   0x1422b4c00 g_1422b4c00 read 16
 *   0x1422b4c10 g_1422b4c10 read 16
 *   0x1422b4c20 g_1422b4c20 read 16
 * interface:
 *   signature: i64@rax sub_14075e3c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14075e3c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_14047d910_0 * */
    uint8_t _pad_0x18[72];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint64_t f0x8c_64;
    uint32_t f0x94_32;
    uint8_t f0x98_8;
    uint8_t _pad_0x99[87];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075e3c0_0) == 244, "");

struct s_14047d910_0; /* likely: accessed elsewhere (types.h) */

struct s_14075e3c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075e3c0_32) == 12, "");

struct s_1404649f0_1; /* likely: accessed elsewhere (types.h) */

// 0x14075e3c0 sub_14075e3c0 (402 bytes)
// likely: the result (heuristic)
struct s_14075e3c0_0 *sub_14075e3c0(struct s_14075e3c0_0 *a1, void *a2, void *a3, struct s_14047d910_0 *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    void *v1, *v14;
    uint128_t v2, v3, v4, v6, v7, v8, v10, v11, v12, v13, v15, v16;
    uint64_t v5, v9;
    struct s_14075e3c0_32 *v17;
    uint32_t v18;
    struct s_1404649f0_1 *v19;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)a5;
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = (uint64_t)a3;
    a1->f0x10_64 = (uint64_t)a4;
    if (a4 == NULL) {
        v2 = *(uint128_u *)&g_1422b4c00;
        local_88 = *(uint128_u *)&g_1422b4bf0;
        v3 = *(uint128_u *)&g_1422b4c10;
        local_78 = v2;
        v4 = *(uint128_u *)&g_1422b4c20;
        local_68 = v3;
        local_58 = v4;
        v5 = (uint64_t)&local_88;
    } else {
        if (v1 != NULL) {
            v6 = *(uint128_u *)(v1 + 16);
            local_88 = *(uint128_u *)v1;
            v7 = *(uint128_u *)(v1 + 32);
            local_78 = v6;
            v8 = *(uint128_u *)(v1 + 48);
            local_68 = v7;
            local_58 = v8;
            v9 = (uint64_t)&local_88;
            goto L_b6;
        }
        v5 = sub_14047d910(a4, &local_88);
    }
    v10 = *(uint128_u *)(v5 + 16);
    local_48 = *(uint128_u *)v5;
    v11 = *(uint128_u *)(v5 + 32);
    local_38 = v10;
    v12 = *(uint128_u *)(v5 + 48);
    local_28 = v11;
    local_18 = v12;
    v9 = (uint64_t)&local_48;
L_b6:
    v13 = *(uint128_u *)(v9 + 16);
    v14 = (void *)a1 + 32;
    *(uint128_u *)v14 = *(uint128_u *)v9;
    v15 = *(uint128_u *)(v9 + 32);
    *(uint128_u *)((void *)a1 + 48) = v13;
    v16 = *(uint128_u *)(v9 + 48);
    v17 = (struct s_14075e3c0_32 *)a6;
    *(uint128_u *)((void *)a1 + 64) = v15;
    *(uint128_u *)((void *)a1 + 80) = v16;
    v18 = v17->f0x8_32;
    a1->f0x60_64 = v17->f0x0_64;
    a1->f0x68_32 = v18;
    a1->f0x6c_32 = a7;
    a1->f0x8c_64 = 0;
    a1->f0x94_32 = 0;
    a1->f0x80_64 = a1->f0x8c_64;
    a1->f0x88_32 = 0;
    a1->f0x98_8 = 0;
    v19 = (struct s_1404649f0_1 *)sub_1404649f0(v14, &local_48);
    *(uint128_u *)((void *)a1 + 176) = *(uint128_u *)v19;
    *(uint128_u *)((void *)a1 + 192) = *(uint128_u *)((void *)v19 + 16);
    *(uint128_u *)((void *)a1 + 208) = *(uint128_u *)((void *)v19 + 32);
    *(uint128_u *)((void *)a1 + 224) = *(uint128_u *)((void *)v19 + 48);
    a1->f0xf0_32 = (uint32_t)sub_140417690(v14);
    return a1;
}
