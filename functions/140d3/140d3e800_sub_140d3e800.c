/* sub_140d3e800 @ 0x140d3e800
 * 644 bytes, 13 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d3e875 sub_1402d3fe0
 *   0x140d3e88f sub_140d2a510
 *   0x140d3e8bf sub_1402d7bd0
 *   0x140d3e8e7 sub_140324c10
 *   0x140d3e927 sub_1404695c0
 *   0x140d3e97b sub_1402d3fe0
 *   0x140d3e995 (indirect)
 *   0x140d3e9b5 sub_140396550
 *   0x140d3ea09 sub_1402d3fe0
 *   0x140d3ea23 (indirect)
 *   0x140d3ea45 sub_140396550
 *   0x140d3ea62 sub_140324820
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e0f3a0 u"RegisterRemoteTalker(0x%016I64X) returned 0x%08X"
 *   0x141e0f410 u"StartRemoteVoiceProcessing(0x%016I64X) returned 0x%08X"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i8@rax sub_140d3e800(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d2a510_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_140d3e800_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3e800_1) == 66, "");

struct s_140d3e800_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* pointer */
    uint8_t _pad_0x3a0[832];
    uint64_t f0x6e0_64; /* pointer */
    uint32_t f0x6e8_32;
    uint32_t f0x6ec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3e800_0) == 1776, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d3e800 sub_140d3e800 (644 bytes)
// likely: the result (heuristic)
int8_t sub_140d3e800(struct s_140d3e800_0 *a1, struct s_140d3e800_1 *a2)
{
    uint32_t v1, v13, v16;
    void *v2, *v3, *v11, *v14;
    int32_t v4, v5, v6;
    uint64_t v7, v8, v9, v10, v12, v15, v17;
    uint64_t local_78;
    uint128_t local_70;
    uint128_t local_60;
    uint8_t local_50[16];
    uint8_t local_40[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    if (a1->f0x398_64 == 0) {
        v1 = 0x80004005;
    } else {
        shadow_0 = (uint64_t)&local_78;
        *(uint128_u *)local_50 = 0;
        *(uint128_u *)local_40 = 0;
        local_78 = a2->f0x0_64;
        v2 = (void *)a2 + 8;
        local_70 = *(uint128_u *)v2;
        v3 = (void *)a2 + 24;
        local_60 = *(uint128_u *)v3;
        *(uint64_u *)local_50 = a2->f0x28_64;
        sub_1402d3fe0(&local_50[8], (void *)a2 + 48);
        *(uint8_t *)&local_40[8] = a2->f0x40_8;
        *(uint8_t *)&local_40[9] = a2->f0x41_8;
        if (sub_140d2a510(a1, &local_78) == 0) {
            v4 = a1->f0x6e8_32;
            v5 = v4 + 1;
            a1->f0x6e8_32 = v5;
            v6 = a1->f0x6ec_32;
            if (v5 > v6) {
                v7 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 80);
                a1->f0x6ec_32 = v7;
                v8 = a1->f0x6e0_64;
                if (v8 != 0 || (int32_t)v7 >= 1) {
                    a1->f0x6e0_64 = sub_140324c10(v8, (uint32_t)(v7 * 5) << 4, 8) /* likely */;
                }
            }
            v9 = (int64_t)v4 * 80;
            v10 = v9 + a1->f0x6e0_64;
            *(uint128_u *)v10 = 0;
            *(uint128_u *)(v10 + 16) = 0;
            *(uint128_u *)(v10 + 32) = 0;
            *(uint128_u *)(v10 + 48) = 0;
            *(uint128_u *)(v10 + 64) = 0;
            sub_1404695c0(v9 + a1->f0x6e0_64, a2);
            v11 = (void *)a1->f0x398_64;
            v12 = *(uint64_u *)(*(uint64_u *)v11 + 56);
            shadow_0 = (uint64_t)&local_78;
            *(uint128_u *)local_50 = 0;
            *(uint128_u *)local_40 = 0;
            local_78 = a2->f0x0_64;
            local_70 = *(uint128_u *)v2;
            local_60 = *(uint128_u *)v3;
            *(uint64_u *)local_50 = a2->f0x28_64;
            sub_1402d3fe0(&local_50[8], (void *)a2 + 48);
            *(uint8_t *)&local_40[8] = a2->f0x40_8;
            *(uint8_t *)&local_40[9] = a2->f0x41_8;
            v13 = (uint32_t)((fn_t)v12)(v11, &local_78) /* likely */;
            if (v13 != 0) {
                sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"RegisterRemoteTalker(0x%016I64X) returned 0x%08X", a2->f0x0_64, v13) /* likely */;
            }
        }
        v14 = (void *)a1->f0x398_64;
        v15 = *(uint64_u *)(*(uint64_u *)v14 + 24);
        shadow_0 = (uint64_t)&local_78;
        *(uint128_u *)local_50 = 0;
        *(uint128_u *)local_40 = 0;
        local_78 = a2->f0x0_64;
        local_70 = *(uint128_u *)v2;
        local_60 = *(uint128_u *)v3;
        *(uint64_u *)local_50 = a2->f0x28_64;
        sub_1402d3fe0(&local_50[8], (void *)a2 + 48);
        *(uint8_t *)&local_40[8] = a2->f0x40_8;
        *(uint8_t *)&local_40[9] = a2->f0x41_8;
        v16 = (uint32_t)((fn_t)v15)(v14, &local_78) /* likely */;
        if (v16 == 0) {
            v1 = v16;
        } else {
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"StartRemoteVoiceProcessing(0x%016I64X) returned 0x%08X", a2->f0x0_64, v16) /* likely */;
            v1 = v16;
        }
    }
    a2->f0x38_64 = 0;
    v17 = a2->f0x30_64;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
        a2->f0x30_64 = 0;
    }
    return v1 == 0;
}
