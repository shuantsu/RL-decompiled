/* sub_140ea1680 @ 0x140ea1680
 * 666 bytes, 6 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea16ea sub_1402da2e0
 *   0x140ea170e sub_1402d9620
 *   0x140ea176c sub_1402d9620
 *   0x140ea178b sub_1402da2e0
 *   0x140ea17a6 sub_1402d9620
 *   0x140ea17fb sub_1402d9620
 *   0x140ea181a sub_1402da2e0
 *   0x140ea1835 sub_1402d9620
 *   0x140ea1888 sub_1402d9620
 *   0x140ea18da sub_1402dc010
 *   0x140ea18e7 sub_1402d2e70
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 11 loads from read-only memory folded
 * globals:
 *   0x1422b1540 g_1422b1540 read 16
 * interface:
 *   signature: i64@rax sub_140ea1680(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ea1680_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea1680_0) == 152, "");

struct s_140ea1680_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea1680_2) == 12, "");

struct s_1402da2e0_1; /* likely: accessed elsewhere (types.h) */

struct s_1402d9620_1; /* likely: accessed elsewhere (types.h) */

// 0x140ea1680 sub_140ea1680 (666 bytes)
// likely: the result (heuristic)
struct s_140ea1680_0 *sub_140ea1680(struct s_140ea1680_0 *a1, void *a2, struct s_140ea1680_2 *a3)
{
    uint128_t v1, v2, v3;
    struct s_140ea1680_0 *v4;
    uint64_t v5;
    uint8_t local_58[16];
    uint128_t local_48;
    uint8_t local_38[16];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    a1->f0x90_64 = (uint64_t)a2;
    if (a3->f0x8_32 == 3) {
        *(uint128_u *)a1 = *(uint128_u *)a3->f0x0_64;
        *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)(a3->f0x0_64 + 16);
        *(uint128_u *)((void *)a1 + 32) = *(uint128_u *)(a3->f0x0_64 + 32);
        local_48 = *(uint128_u *)a3->f0x0_64;
        *(uint128_u *)local_58 = *(uint128_u *)sub_1402da2e0(&local_48, local_38);
        *(uint32_u *)&local_58[8] = 0x3f800000;
        v1 = *(uint128_u *)sub_1402d9620(local_58, local_38);
        *(float_u *)&local_58[8] = (1.0f - (as_f32((uint32_t)v1) * 0.3f + as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 5, 5)) * 0.59f + as_f32((uint32_t)v_shuffle32x4(v1, v1, 2, 2, 6, 6)) * 0.11f)) * 0.5f + 0.5f;
        *(uint128_u *)((void *)a1 + 48) = *(uint128_u *)sub_1402d9620(local_58, local_38);
        local_48 = *(uint128_u *)(a3->f0x0_64 + 16);
        *(uint128_u *)local_58 = *(uint128_u *)sub_1402da2e0(&local_48, local_38);
        *(uint32_u *)&local_58[8] = 0x3f800000;
        v2 = *(uint128_u *)sub_1402d9620(local_58, local_38);
        *(float_u *)&local_58[8] = (1.0f - (as_f32((uint32_t)v2) * 0.3f + as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 5, 5)) * 0.59f + as_f32((uint32_t)v_shuffle32x4(v2, v2, 2, 2, 6, 6)) * 0.11f)) * 0.5f + 0.5f;
        *(uint128_u *)((void *)a1 + 64) = *(uint128_u *)sub_1402d9620(local_58, local_38);
        local_48 = *(uint128_u *)(a3->f0x0_64 + 32);
        *(uint128_u *)local_58 = *(uint128_u *)sub_1402da2e0(&local_48, local_38);
        *(uint32_u *)&local_58[8] = 0x3f800000;
        v3 = *(uint128_u *)sub_1402d9620(local_58, local_38);
        *(float_u *)&local_58[8] = (1.0f - (as_f32((uint32_t)v3) * 0.3f + as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 5, 5)) * 0.59f + as_f32((uint32_t)v_shuffle32x4(v3, v3, 2, 2, 6, 6)) * 0.11f)) * 0.5f + 0.5f;
        *(uint128_u *)((void *)a1 + 80) = *(uint128_u *)sub_1402d9620(local_58, local_38);
        *(uint128_u *)((void *)a1 + 96) = *(uint128_u *)&g_1422b1540;
        *(uint128_u *)((void *)a1 + 112) = *(uint128_u *)&g_1422b1540;
        *(uint128_u *)((void *)a1 + 128) = *(uint128_u *)&g_1422b1540;
        v4 = a1;
        v5 = 9;
        do {
            sub_1402dc010(v4, shadow_0, 0);
            sub_1402d2e70(&local_48, shadow_0);
            *(uint128_u *)v4 = local_48;
            v4 = (void *)v4 + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return a1;
}
