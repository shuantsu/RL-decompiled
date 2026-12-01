/* sub_140e12960 @ 0x140e12960
 * 128 bytes, 4 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e1297f sub_140370630
 *   0x140e129b4 sub_1402e4f10
 *   0x140e129c3 sub_1402e5da0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140e12960(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e12960_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e12960_0) == 156, "");

// 0x140e12960 sub_140e12960 (128 bytes)
// likely: the result (heuristic)
struct s_140e12960_0 *sub_140e12960(struct s_140e12960_0 *a1, void *a2)
{
    void *v1;
    uint64_t local_18;
    uint32_t local_10;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (void *)a1 + 160;
    if (sub_140370630(v1, *(uint64_u *)a2) == 0) {
        local_18 = *(uint64_u *)a2;
        local_10 = a1->f0x98_32;
        sub_1402e4f10(v1, shadow_0, &local_18, 0);
        sub_1402e5da0((void *)a1 + 144, a2);
    }
    return a1;
}
