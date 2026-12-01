/* sub_141709ae8 @ 0x141709ae8
 * library candidates (likely; the code of each): __scrt_acquire_startup_lock
 * 57 bytes, 7 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141709aec sub_14170a5dc
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x142536b10 g_142536b10 read|write 8
 * interface:
 *   signature: i8@rax sub_141709ae8()  [parameters proven; result likely]
 *   summary: reads {gs_base}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141709ae8_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_141709ae8_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141709ae8_32) == 56, "");

struct s_141709ae8_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141709ae8_33) == 16, "");

// 0x141709ae8 sub_141709ae8 (57 bytes)
// likely: the result (heuristic)
int8_t sub_141709ae8(void)
{
    struct s_141709ae8_32 *gs_base; // = gs_base at entry
    uint64_t v1, v2, v3;
    bool v4;

    v1 = sub_14170a5dc();
    if ((uint32_t)v1 == 0) {
        return 0;
    }
    v2 = *(uint64_u *)(gs_base->f0x30_64 + 8);
    do {
        v3 = *(uint64_u *)&g_142536b10;
        v4 = v3 == 0;
        *(uint64_u *)&g_142536b10 = v4 ? v2 : v3;
        v1 = v4 ? 0 : v3;
        if (-v3 == 0) {
            return 0;
        }
    } while (v2 != v1);
    return 1;
}
