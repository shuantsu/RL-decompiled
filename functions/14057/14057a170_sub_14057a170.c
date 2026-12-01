/* sub_14057a170 @ 0x14057a170
 * 104 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14057a1a7 sub_14032f2c0
 *   0x14057a1c0 sub_1405620c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14057a170(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14057a170_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057a170_1) == 268, "");

// 0x14057a170 sub_14057a170 (104 bytes)
// likely: that there is no result (heuristic)
void sub_14057a170(void *a1, struct s_14057a170_1 *a2)
{
    uint128_t v1;
    uint128_t local_28;
    uint64_t local_18;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    v1 = *(uint128_u *)((void *)a2 + 144);
    local_18 = (uint64_t)a2;
    local_28 = v1;
    sub_14032f2c0(a1 + 72, shadow_0, &local_28, 0);
    a2->f0x108_32 = *(uint32_u *)sub_1405620c0(a1 + 152, shadow_0, &shadow_1, 0);
    return;
}
