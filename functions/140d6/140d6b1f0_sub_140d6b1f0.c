/* sub_140d6b1f0 @ 0x140d6b1f0
 * 238 bytes, 5 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d6b214 sub_140550b30
 *   0x140d6b22c strcmp (import)
 *   0x140d6b26e EOS_EpicAccountId_ToString (import)
 *   0x140d6b27e sub_140312940
 *   0x140d6b29d sub_140d71870
 *   0x140d6b2b6 sub_140324820
 *   0x140d6b2c4 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e2a148 "VoiceReporting_RocketLeague"
 * interface:
 *   signature: void sub_140d6b1f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d6b1f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140d71870_0 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6b1f0_0) == 32, "");

struct s_140d71870_0; /* likely: accessed elsewhere (types.h) */

// 0x140d6b1f0 sub_140d6b1f0 (238 bytes)
// likely: that there is no result (heuristic)
void sub_140d6b1f0(struct s_140d6b1f0_0 *a1)
{
    struct s_140d71870_0 *v1;
    bool v2;
    uint64_t v3;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint128_t local_40;
    uint128_t local_30;
    uint8_t local_20;

    if ((uint32_t)sub_140550b30() != 0) {
        if ((uint32_t)strcmp(a1->f0x10_64, "VoiceReporting_RocketLeague") /* likely */ == 0) {
            v1 = (struct s_140d71870_0 *)a1->f0x0_64;
            v2 = a1->f0x1c_32 == 1;
            local_40 = 0;
            local_30 = 0;
            local_20 = 0;
            local_58 = 33;
            EOS_EpicAccountId_ToString(a1->f0x8_64, &local_40, &local_58) /* likely */;
            sub_140312940(&local_50, &local_40);
            sub_140d71870(v1, &local_50, v2, 1, 1);
            local_48 = 0;
            v3 = local_50;
            if (v3 != 0) {
                sub_140324820(v3) /* likely */;
            }
        }
    }
    return;
}
