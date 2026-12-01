/* sub_141570ec0 @ 0x141570ec0
 * 102 bytes, 7 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141570ee7 GetTimeZoneInformation (import)
 *   0x141570f19 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_141570ec0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141570ec0_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_141570ec0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141570ec0_0) == 69, "");

// 0x141570ec0 sub_141570ec0 (102 bytes)
// likely: the result (heuristic)
int32_t sub_141570ec0(struct s_141570ec0_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v3;
    uint32_t local_c8;
    uint32_t local_74;
    uint32_t local_20;

    if (a1->f0x44_8 == 0) {
        return a1->f0x40_32;
    }
    v1 = GetTimeZoneInformation(&local_c8) /* likely */;
    v2 = local_c8;
    if ((uint32_t)v1 != 1) {
        if ((uint32_t)v1 != 2) {
            v3 = v2;
        } else {
            v3 = v2 + local_20;
        }
    } else {
        v3 = v2 + local_74;
    }
    return v3 * 0xffff15a0;
}
