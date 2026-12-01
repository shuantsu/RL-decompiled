/* sub_140d6b2e0 @ 0x140d6b2e0
 * 207 bytes, 4 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d6b30a sub_140550b30
 *   0x140d6b346 EOS_EpicAccountId_ToString (import)
 *   0x140d6b356 sub_140312940
 *   0x140d6b36f sub_140d71870
 *   0x140d6b384 sub_140324820
 *   0x140d6b392 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_140d6b2e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d6b2e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140d71870_0 * */
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6b2e0_0) == 32, "");

struct s_140d71870_0; /* likely: accessed elsewhere (types.h) */

// 0x140d6b2e0 sub_140d6b2e0 (207 bytes)
// likely: that there is no result (heuristic)
void sub_140d6b2e0(struct s_140d6b2e0_0 *a1)
{
    struct s_140d71870_0 *v1;
    uint32_t v2, v3;
    uint64_t v4;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint128_t local_50;
    uint128_t local_40;
    uint8_t local_30;

    if ((uint32_t)sub_140550b30() != 0) {
        v1 = (struct s_140d71870_0 *)a1->f0x8_64;
        v2 = a1->f0x1c_32;
        v3 = a1->f0x18_32;
        local_50 = 0;
        local_40 = 0;
        local_30 = 0;
        local_68 = 33;
        EOS_EpicAccountId_ToString(a1->f0x10_64, &local_50, &local_68) /* likely */;
        sub_140312940(&local_60, &local_50);
        sub_140d71870(v1, &local_60, v3, v2, 0);
        local_58 = 0;
        v4 = local_60;
        if (v4 != 0) {
            sub_140324820(v4) /* likely */;
        }
    }
    return;
}
