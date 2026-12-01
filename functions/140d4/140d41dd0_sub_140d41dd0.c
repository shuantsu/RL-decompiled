/* sub_140d41dd0 @ 0x140d41dd0
 * 426 bytes, 7 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d41e56 sub_1402d3fe0
 *   0x140d41e72 sub_140d2a510
 *   0x140d41ed2 sub_1402d3fe0
 *   0x140d41ef3 (indirect)
 *   0x140d41f1e sub_140396550
 *   0x140d41f38 sub_140396550
 *   0x140d41f53 sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e0f570 u"SetPlaybackPriority(%d,0x%016I64X,%d) return 0x%08X"
 *   0x141e0f5e0 u"Unknown remote talker specified to SetRemoteTalkerPriority()"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i8@rax sub_140d41dd0(i64 a0@rcx, i8 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d2a510_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_140d41dd0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d41dd0_2) == 66, "");

struct s_140d41dd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d41dd0_0) == 928, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d41dd0 sub_140d41dd0 (426 bytes)
// likely: the result (heuristic)
int8_t sub_140d41dd0(struct s_140d41dd0_0 *a1, uint8_t a2, struct s_140d41dd0_2 *a3, uint32_t a4)
{
    uint32_t v1, v7;
    void *v2, *v3, *v4;
    uint64_t v5, v6, v8;
    uint64_t local_78;
    uint128_t local_70;
    uint128_t local_60;
    uint8_t local_50[16];
    uint8_t local_40[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    if (a1->f0x398_64 == 0) {
        v1 = 0x80004005;
    } else {
        shadow_0 = (uint64_t)&local_78;
        *(uint128_u *)local_50 = 0;
        *(uint128_u *)local_40 = 0;
        local_78 = a3->f0x0_64;
        v2 = (void *)a3 + 8;
        local_70 = *(uint128_u *)v2;
        v3 = (void *)a3 + 24;
        local_60 = *(uint128_u *)v3;
        *(uint64_u *)local_50 = a3->f0x28_64;
        sub_1402d3fe0(&local_50[8], (void *)a3 + 48);
        *(uint8_t *)&local_40[8] = a3->f0x40_8;
        *(uint8_t *)&local_40[9] = a3->f0x41_8;
        if (sub_140d2a510(a1, &local_78) == 0) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Unknown remote talker specified to SetRemoteTalkerPriority()") /* likely */;
            v1 = 0x80004005;
        } else {
            v4 = (void *)a1->f0x398_64;
            v5 = *(uint64_u *)(*(uint64_u *)v4 + 104);
            shadow_0 = (uint64_t)&local_78;
            *(uint128_u *)local_50 = 0;
            *(uint128_u *)local_40 = 0;
            local_78 = a3->f0x0_64;
            local_70 = *(uint128_u *)v2;
            local_60 = *(uint128_u *)v3;
            *(uint64_u *)local_50 = a3->f0x28_64;
            sub_1402d3fe0(&local_50[8], (void *)a3 + 48);
            *(uint8_t *)&local_40[8] = a3->f0x40_8;
            *(uint8_t *)&local_40[9] = a3->f0x41_8;
            v6 = a2;
            v7 = (uint32_t)((fn_t)v5)(v4, v6, &local_78, a4) /* likely */;
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"SetPlaybackPriority(%d,0x%016I64X,%d) return 0x%08X", v6, a3->f0x0_64, a4, v7) /* likely */;
            v1 = v7;
        }
    }
    a3->f0x38_64 = 0;
    v8 = a3->f0x30_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        a3->f0x30_64 = 0;
    }
    return v1 == 0;
}
