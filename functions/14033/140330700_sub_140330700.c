/* sub_140330700 @ 0x140330700
 * 55 bytes, 5 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14033072d sub_140301160
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140330700(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140330700_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140330700_1) == 96, "");

// 0x140330700 sub_140330700 (55 bytes)
// likely: that there is no result (heuristic)
void sub_140330700(void *a1, struct s_140330700_1 *a2, void *a3)
{
    uint64_t local_18;
    uint64_t local_10;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if (a2 != NULL) {
        if (a3 == NULL) {
            a3 = (void *)a2->f0x58_64;
        }
        local_18 = (uint64_t)a3;
        local_10 = (uint64_t)a2;
        sub_140301160(a1 + 40, shadow_1, &local_18, 0);
    }
    return;
}
