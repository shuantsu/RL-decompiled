/* sub_14086f6e0 @ 0x14086f6e0
 * 165 bytes, 1 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14086f707 sub_1402d2e70
 *   0x14086f76b sub_1409cc530
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14086f6e0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14086f6e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14086f6e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[704];
    uint64_t f0x2c0_64; /* struct s_14086f6e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086f6e0_0) == 712, "");

struct s_14086f6e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_1409cc530_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086f6e0_32) == 160, "");

struct s_1409cc530_0; /* likely: accessed elsewhere (types.h) */

// 0x14086f6e0 sub_14086f6e0 (165 bytes)
// likely: that there is no result (heuristic)
void sub_14086f6e0(struct s_14086f6e0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    struct s_14086f6e0_32 *v1;
    uint32_t local_28;
    uint32_t local_24;
    uint8_t local_20[24];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12
    uint8_t stack_arg_1[8]; // in the caller's frame: entry sp + 48

    sub_1402d2e70(local_20, stack_arg_1);
    v1 = (struct s_14086f6e0_32 *)a1->f0x2c0_64;
    shadow_0_4 = v_sitof32x4((uint128_t)a5);
    shadow_0 = v_sitof32x4((uint128_t)a4);
    local_28 = v_sitof32x4((uint128_t)a2);
    local_24 = v_sitof32x4((uint128_t)a3);
    sub_1409cc530(v1->f0x98_64, &local_28, &shadow_0, local_20, 0);
    return;
}
