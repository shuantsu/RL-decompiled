/* sub_14105f570 @ 0x14105f570
 * 466 bytes, 16 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105f5cd sub_141060d60
 *   0x14105f624 sub_14105f860
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423903a8 g_1423903a8 read 1
 *   0x142518d48 g_142518d48 read 1
 * interface:
 *   signature: v128@xmm0 sub_14105f570(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141060d60_0; /* likely: accessed elsewhere (types.h) */

struct s_14105f570_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105f570_1) == 16, "");

struct s_14105f570_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105f570_0) == 56, "");

// 0x14105f570 sub_14105f570 (466 bytes)
// likely: the result (heuristic)
uint128_t sub_14105f570(struct s_14105f570_0 *a1, struct s_14105f570_1 *a2, struct s_141060d60_0 *a3)
{
    uint32_t v1, v5, v7, v12;
    uint128_t v2;
    uint64_t v3, v6, v8;
    uint8_t v4;
    bool v9;
    void *v10, *v11;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    a2->f0x8_32 = 0;
    shadow_0 = *(uint8_t *)&g_1423903a8;
    shadow_1 = *(uint8_t *)&g_142518d48;
    shadow_2 = 0x3f800000;
    if (a3 != NULL) {
        sub_141060d60(a3, &shadow_0, &shadow_1, &shadow_2);
    }
    if (a1->f0x28_32 == 0) {
        return 0x501502f9;
    }
    v1 = 0;
    v2 = 0x501502f9;
    do {
        v3 = v1;
        v4 = *(uint8_t *)(v3 + a1->f0x30_64);
        if ((shadow_0 & v4) == 0 || (shadow_1 & v4) != 0) goto continue_b13;
        v5 = a2->f0x8_32;
        v6 = v3 * 136 + a1->f0x20_64;
        if (v5 >= a2->f0xc_32) {
            if ((uint8_t)sub_14105f860(a2) == 0 || v5 >= a2->f0xc_32) goto continue_b13;
        }
        v7 = a2->f0x8_32;
        a2->f0x8_32 = v7 + 1;
        v8 = (uint64_t)v7 * 136 + a2->f0x0_64;
        v9 = v8 == 0;
        if (!v9) {
            *(uint64_u *)(v8 + 48) = 0;
            *(uint32_u *)(v8 + 56) = 0;
            *(uint32_u *)(v8 + 60) = 0x3f800000;
            *(uint32_u *)(v8 + 64) = 0x3f800000;
            *(uint64_u *)(v8 + 68) = 0x3f800000;
            *(uint64_u *)(v8 + 76) = 0;
            *(uint64_u *)(v8 + 84) = 0;
            *(uint32_u *)(v8 + 92) = 0x42c80000;
            *(uint32_u *)(v8 + 96) = 0x3f800000;
            *(uint32_u *)(v8 + 100) = 0x3f800000;
            *(uint32_u *)(v8 + 104) = 0xffffffff;
            *(uint32_u *)(v8 + 108) = 0;
            *(uint64_u *)(v8 + 112) = 0;
            *(uint64_u *)(v8 + 120) = 0x3f800000;
            *(uint32_u *)(v8 + 128) = 0;
        }
        if (!v9) {
            *(uint128_u *)v8 = *(uint128_u *)v6;
            *(uint128_u *)(v8 + 16) = *(uint128_u *)(v6 + 16);
            *(uint128_u *)(v8 + 32) = *(uint128_u *)(v6 + 32);
            v10 = (void *)(v6 + 48);
            *(uint128_u *)(v8 + 48) = *(uint128_u *)v10;
            *(uint128_u *)(v8 + 64) = *(uint128_u *)(v6 + 64);
            *(uint128_u *)(v8 + 80) = *(uint128_u *)(v6 + 80);
            *(uint128_u *)(v8 + 96) = *(uint128_u *)(v6 + 96);
            *(uint64_u *)(v8 + 112) = *(uint64_u *)(v6 + 112);
            v11 = (void *)(v8 + 84);
            *(float_u *)v11 = as_f32(shadow_2) * *(float_u *)v11;
            v2 = (uint128_t)as_u32(f32_min_x86(*(float_u *)v10, as_f32((uint32_t)v2)));
        }
    continue_b13:
        v12 = v1 + 1;
        v1 = v12;
    } while (v1 < a1->f0x28_32);
    return v2;
}
