/* sub_140cff260 @ 0x140cff260
 * 295 bytes, 16 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cff2cc sub_14038e7a0
 *   0x140cff2e1 sub_141388b20
 *   0x140cff309 sub_14038f780
 *   0x140cff32b sub_1403963c0
 *   0x140cff35a (indirect)
 *   0x140cff371 __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e00550 u"UGFxMoviePlayer::GetVariableNumber(): value is not a number...."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x14250b8e8 g_14250b8e8 read 8
 * interface:
 *   signature: i64@rax sub_140cff260(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cff260_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140cff260_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140cff260_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cff260_0) == 104, "");

struct s_140cff260_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cff260_1) == 12, "");

struct s_140cff260_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141388b20_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cff260_32) == 72, "");

struct s_141388b20_0; /* likely: accessed elsewhere (types.h) */

struct s_140cff260_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cff260_33) == 136, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140cff260 sub_140cff260 (295 bytes)
// likely: the result (heuristic)
uint64_t sub_140cff260(struct s_140cff260_0 *a1, struct s_140cff260_1 *a2)
{
    struct s_140cff260_32 *v1;
    struct s_141388b20_0 *v2;
    void *v3, *v4, *v8;
    uint32_t v5, v6;
    uint8_t v7;
    uint8_t local_108[32];
    uint8_t local_e8[16];
    uint64_t local_d8;
    uint32_t local_d0;
    uint64_t local_c8;
    uint8_t local_b8[128];
    uint64_t local_38;

    if (*(uint64_u *)&g_14250b8e8 == 0) {
        return *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_108;
    }
    v1 = (struct s_140cff260_32 *)a1->f0x60_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    local_d8 = 0;
    local_d0 = 133;
    local_c8 = 0;
    v2 = (struct s_141388b20_0 *)v1->f0x40_64;
    if (a2->f0x8_32 == 0) {
        v3 = (void *)&g_141a682c0;
    } else {
        v3 = (void *)a2->f0x0_64;
    }
    sub_141388b20(v2, local_e8, *(uint64_u *)(sub_14038e7a0(local_b8, v3) + 128)) /* likely */;
    v4 = (void *)local_38;
    if (v4 != NULL) {
        *(uint8_t *)v4 = 0;
        if (local_38 != (uint64_t)local_b8) {
            sub_14038f780();
        }
    }
    v5 = local_d0;
    v6 = v5 & 0x8f;
    if ((uint8_t)v6 == 5) {
        v7 = v5;
        v1 = (struct s_140cff260_32 *)(uint64_t)v6;
    } else {
        v1 = (struct s_140cff260_32 *)sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UGFxMoviePlayer::GetVariableNumber(): value is not a number. Returning 0.") /* likely */;
        v7 = local_d0;
    }
    if ((v7 & 0x40) != 0) {
        v8 = (void *)local_d8;
        v1 = (struct s_140cff260_32 *)VCALL(v8, 2)(v8, local_e8, local_c8) /* likely */;
    }
    return (uint64_t)v1;
}
