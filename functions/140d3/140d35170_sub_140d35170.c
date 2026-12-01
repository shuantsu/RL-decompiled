/* sub_140d35170 @ 0x140d35170
 * 475 bytes, 27 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d351e9 sub_1402d3fe0
 *   0x140d35206 sub_140d2a510
 *   0x140d35265 sub_1402d4070
 *   0x140d352d2 sub_140c0b570
 *   0x140d352ef sub_140396550
 *   0x140d35309 sub_140396550
 *   0x140d35327 sub_140324820
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e0f660 u"Muted talker 0x%016I64X"
 *   0x141e0f690 u"Unknown remote talker specified to MuteRemoteTalker()"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i8@rax sub_140d35170(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d35170_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d35170_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d35170_2) == 66, "");

struct s_140d35170_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64;
    uint8_t _pad_0x3a0[1312];
    uint64_t f0x8c0_64; /* pointer */
    uint32_t f0x8c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d35170_0) == 2252, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d35170 sub_140d35170 (475 bytes)
// likely: the result; parameter a4 (heuristic)
int8_t sub_140d35170(struct s_140d35170_0 *a1, uint64_t a2, struct s_140d35170_2 *a3, uint64_t a4)
{
    uint32_t v1, v3, v7;
    uint64_t v2, v4, v6, v8, v10;
    uint8_t v5;
    int32_t v9;
    uint64_t local_68;
    uint128_t local_60;
    uint128_t local_50;
    uint8_t local_40[16];
    uint8_t local_30[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    if (a1->f0x398_64 == 0) {
        v1 = 0x80004005;
    } else {
        shadow_0 = (uint64_t)&local_68;
        *(uint128_u *)local_40 = 0;
        *(uint128_u *)local_30 = 0;
        local_68 = a3->f0x0_64;
        local_60 = *(uint128_u *)&a3->f0x8_64;
        local_50 = *(uint128_u *)((void *)a3 + 24);
        *(uint64_u *)local_40 = a3->f0x28_64;
        sub_1402d3fe0(&local_40[8], (void *)a3 + 48);
        *(uint8_t *)&local_30[8] = a3->f0x40_8;
        *(uint8_t *)&local_30[9] = a3->f0x41_8;
        if (sub_140d2a510(a1, &local_68) == 0) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Unknown remote talker specified to MuteRemoteTalker()") /* likely */;
            v1 = 0x80004005;
        } else if ((int32_t)a1->f0x8c8_32 < 1) {
            sub_140c0b570((void *)a1 + 2240, a3);
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Muted talker 0x%016I64X", a3->f0x0_64) /* likely */;
            v1 = 0;
        } else {
            v2 = 0;
            v3 = 0;
            for (;;) {
                v4 = a1->f0x8c0_64 + v2;
                v5 = *(uint8_t *)(v4 + 64);
                if (v5 != a3->f0x40_8 || *(uint8_t *)(v4 + 65) != a3->f0x41_8) goto continue_b20;
                if (v5 == 2 || v5 == 3) {
                    if (*(uint64_u *)v4 == 0 || a3->f0x0_64 == 0) {
                        v6 = *(uint64_u *)(v4 + 8);
                        if (v6 == 0) {
                            v7 = *(uint64_u *)v4 == a3->f0x0_64;
                        } else {
                            v8 = a3->f0x8_64;
                            if (v8 == 0) {
                                v7 = *(uint64_u *)v4 == a3->f0x0_64;
                            } else if (v6 != v8 || *(uint64_u *)(v4 + 16) != a3->f0x10_64) {
                                v7 = 0;
                            } else {
                                v7 = 1;
                            }
                        }
                    } else {
                        v7 = *(uint64_u *)v4 == a3->f0x0_64;
                    }
                } else if (v5 != 11) {
                    v7 = *(uint64_u *)v4 == a3->f0x0_64;
                } else {
                    v7 = (uint32_t)sub_1402d4070(v4 + 48, (void *)a3 + 48);
                }
                if (v7 != 0) break;
            continue_b20:
                v9 = v3 + 1;
                if (v9 >= (int32_t)a1->f0x8c8_32) {
                    sub_140c0b570((void *)a1 + 2240, a3);
                    break;
                }
                v2 = v2 + 72;
                v3 = v9;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Muted talker 0x%016I64X", a3->f0x0_64) /* likely */;
            v1 = 0;
        }
    }
    a3->f0x38_64 = 0;
    v10 = a3->f0x30_64;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        a3->f0x30_64 = 0;
    }
    return v1 == 0;
}
