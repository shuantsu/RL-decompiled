/* sub_140d77770 @ 0x140d77770
 * 504 bytes, 22 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d777a4 sub_140d6fe00
 *   0x140d77837 sub_14038e7a0
 *   0x140d77843 EOS_EpicAccountId_FromString (import)
 *   0x140d77866 sub_14038f780
 *   0x140d77888 EOS_EULATracking_QueryUserAgreementStatus (import)
 *   0x140d7789e sub_140324820
 *   0x140d778ab __security_check_cookie
 *   0x140d7793b EOS_EpicAccountId_ToString (import)
 *   0x140d7794a sub_140312940
 * structure: 13 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e2a148 "VoiceReporting_RocketLeague"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x14250f380 g_14250f380 read 8
 *   0x14250f3b8 g_14250f3b8 addr
 *   0x14250f3c0 g_14250f3c0 read 8
 *   0x14250f3c8 g_14250f3c8 read 8
 * interface:
 *   signature: void sub_140d77770(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d77770_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d77770_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d77770_0) == 136, "");

struct s_140d77770_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d77770_32) == 136, "");

// 0x140d77770 sub_140d77770 (504 bytes)
// likely: that there is no result (heuristic)
void sub_140d77770(struct s_140d77770_0 *a1, uint8_t a2)
{
    uint64_t v1, v3, v4, v12, v15, v19;
    bool v2;
    uint32_t v5, v9, v13, v14, v16;
    void *v6, *v8, *v11, *v18;
    int32_t v7, v10;
    struct s_140d77770_32 *v17;
    uint8_t local_f8[8];
    uint64_t local_f0;
    uint8_t local_e8[8];
    uint8_t local_d8[128];
    uint64_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28;

    if ((uint8_t)sub_140d6fe00(a1->f0x80_64, a2) != 2) {
        return;
    }
    v1 = *(uint64_u *)&g_14250f3c8;
    v2 = (uint32_t)v1 == 0;
    if (!v2) {
        v3 = *(uint64_u *)&g_14250f3c0;
        v4 = ((v3 == 0 ? (uint64_t)&g_14250f3b8 : 0) | v3) + ((((int64_t)(int32_t)v1 - 1) & (uint64_t)a2) << 2);
        v5 = *(uint32_u *)v4;
        v6 = *(ptr_u *)&g_14250f380;
        v7 = v5;
        while (v7 != -1) {
            v8 = v6 + (int64_t)v7 * 24;
            v9 = a2;
            if (*(uint32_u *)v8 != v9) goto continue_140d77804;
            if ((v8 == NULL ? 0 : (uint64_t)v8 + 8) == 0) break;
            if (!v2) {
                v10 = *(uint32_u *)v4;
                do {
                    v11 = v6 + (int64_t)v10 * 24;
                    if (*(uint32_u *)v11 != v9) goto continue_140d7790f;
                    if (v11 == NULL) break;
                    v12 = *(uint64_u *)(v11 + 8);
                    goto L_b19;
                continue_140d7790f:
                    v13 = *(uint32_u *)(v11 + 16);
                    v10 = v13;
                } while (v10 != -1);
            }
            v12 = 0;
        L_b19:
            *(uint128_u *)local_48 = 0;
            *(uint128_u *)local_38 = 0;
            local_28 = 0;
            EOS_EpicAccountId_ToString(v12, local_48, local_f8, v1, 33) /* likely */;
            sub_140312940(&local_f0, local_48);
            v14 = *(uint32_u *)local_e8;
            v15 = local_f0;
            goto L_b7;
        continue_140d77804:
            v16 = *(uint32_u *)(v8 + 16);
            v7 = v16;
        }
    }
    local_f0 = 0;
    *(uint32_u *)local_e8 = 0;
    *(uint32_u *)&local_e8[4] = 0;
    v14 = 0;
    v15 = 0;
L_b7:
    *(uint64_u *)local_48 = 1;
    v17 = (struct s_140d77770_32 *)sub_14038e7a0(local_d8, v14 != 0 ? v15 : (uint64_t)&g_141a682c0);
    *(uint64_u *)&local_48[8] = EOS_EpicAccountId_FromString(v17->f0x80_64) /* likely */;
    v18 = (void *)local_58;
    if (v18 != NULL) {
        *(uint8_t *)v18 = 0;
        if (local_58 != (uint64_t)local_d8) {
            sub_14038f780();
        }
    }
    *(ptr_u *)local_38 = "VoiceReporting_RocketLeague";
    EOS_EULATracking_QueryUserAgreementStatus(a1->f0x78_64, local_48, a1, sub_140d6b2e0) /* likely */;
    *(uint64_u *)local_e8 = 0;
    v19 = local_f0;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
    }
    return;
}
