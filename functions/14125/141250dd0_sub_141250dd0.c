/* sub_141250dd0 @ 0x141250dd0
 * 196 bytes, 11 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141250dd9 __chkstk
 *   0x141250dff sub_1411fa870
 *   0x141250e19 sub_141238f70
 *   0x141250e24 sub_14121d920
 *   0x141250e3f sub_14121d7b0
 *   0x141250e68 default_fixup_args
 *   0x141250e84 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_141250dd0(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141250dd0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141238f70_0 * */
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* struct s_141250dd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141250dd0_2) == 56, "");

struct s_141251770_1; /* likely: accessed elsewhere (types.h) */

struct s_141238f70_0; /* likely: accessed elsewhere (types.h) */

struct s_14121d7b0_0; /* likely: accessed elsewhere (types.h) */

struct s_141250dd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141250dd0_32) == 12, "");

// 0x141250dd0 sub_141250dd0 (196 bytes)
// likely: the result (heuristic)
uint64_t sub_141250dd0(uint32_t a1, struct s_141251770_1 *a2, struct s_141250dd0_2 *a3)
{
    struct s_14121d7b0_0 *v1;
    uint64_t v2, v3;
    uint8_t local_c8[24];
    uint64_t local_b0;
    uint8_t local_78[80];

    __chkstk();
    if ((uint32_t)sub_1411fa870(a3->f0x20_64) == 6) {
        v1 = (struct s_14121d7b0_0 *)sub_141238f70(a3->f0x20_64);
        if ((uint32_t)sub_14121d920(v1) < 4) {
            return 0;
        }
        if ((uint32_t)sub_14121d7b0(v1, local_c8, local_78) != 0) {
            v2 = local_b0;
            if (v2 != 0 && *(uint32_u *)(a3->f0x30_64 + 8) == 2) {
                a3->f0x20_64 = v2;
                v3 = default_fixup_args(a1, a2, a3);
                return v3;
            }
        }
        return 0;
    }
    return 0;
}
