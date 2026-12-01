/* sub_141252a30 @ 0x141252a30
 * 189 bytes, 10 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141252a3c __chkstk
 *   0x141252a65 sub_141238f70
 *   0x141252a75 sub_14121d920
 *   0x141252a93 sub_14121d7b0
 *   0x141252aa3 sub_140278ce0
 *   0x141252aca default_fixup_args
 *   0x141252ada __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_141252a30(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141252a30_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141238f70_0 * */
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* struct s_141252a30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141252a30_2) == 56, "");

struct s_141251770_1; /* likely: accessed elsewhere (types.h) */

struct s_141238f70_0; /* likely: accessed elsewhere (types.h) */

struct s_140278ce0_0; /* likely: accessed elsewhere (types.h) */

struct s_141252a30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141252a30_32) == 12, "");

// 0x141252a30 sub_141252a30 (189 bytes)
// likely: the result (heuristic)
uint64_t sub_141252a30(uint32_t a1, struct s_141251770_1 *a2, struct s_141252a30_2 *a3, uint64_t a4)
{
    struct s_140278ce0_0 *v1;
    uint64_t v2, v3;
    uint8_t local_f8[32];
    uint8_t local_d8[80];
    uint8_t local_88[80];

    __chkstk();
    v1 = (struct s_140278ce0_0 *)sub_141238f70(a3->f0x20_64);
    if (a4 == 0) {
        v2 = sub_140278ce0(v1);
    } else {
        if (a4 - 1 >= (uint64_t)(int32_t)sub_14121d920(v1)) {
            return 0;
        }
        if ((uint32_t)sub_14121d7b0(v1, local_88, local_d8) == 0) {
            return 0;
        }
        v2 = *(uint64_u *)(local_f8 + (a4 << 3) + 24);
    }
    if (v2 != 0 && *(uint32_u *)(a3->f0x30_64 + 8) == 2) {
        a3->f0x20_64 = v2;
        v3 = default_fixup_args(a1, a2, a3);
        return v3;
    }
    return 0;
}
