/* sub_141317430 @ 0x141317430
 * 103 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141317435 __chkstk
 *   0x141317480 sub_1413172e0
 *   0x14131748d __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_141317430(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141317430_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141317430_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141317430_0) == 48, "");

// 0x141317430 sub_141317430 (103 bytes)
// likely: the result (heuristic)
int32_t sub_141317430(struct s_141317430_0 *a1, void *a2)
{
    bool v1;
    uint128_t v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    __chkstk();
    v1 = a1->f0x28_64 == 16;
    v2 = *(uint128_u *)a2;
    local_48 = v2;
    local_38 = v2;
    if (!v1) {
        local_28 = v2;
    }
    return sub_1413172e0(a1, (void *)a1 + 128, &local_48, v1 ? (uint32_t)32 : 48);
}
