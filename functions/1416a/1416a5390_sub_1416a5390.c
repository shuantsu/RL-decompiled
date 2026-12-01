/* sub_1416a5390 @ 0x1416a5390
 * 180 bytes, 5 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416a53e5 sub_1416a5450
 *   0x1416a5425 sub_1416a5450
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416a5390(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416a5390_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a5390_0) == 56, "");

// 0x1416a5390 sub_1416a5390 (180 bytes)
// likely: the result (heuristic)
uint64_t sub_1416a5390(struct s_1416a5390_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    int64_t v2;
    uint64_t v3;
    void *v4;
    uint8_t v5;
    uint64_t local_28;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a5;
    local_28 = a1->f0x30_64;
    shadow_0 = 0;
    v2 = a3;
    v3 = sub_1416a5450(&local_28, a1, a2, v2, a4, v1, &shadow_0);
    if ((int32_t)v3 <= 0) {
        do {
            v4 = (void *)local_28;
            v5 = *(uint8_t *)v4;
            local_28 = (uint64_t)v4 + 1;
            if (v5 == 0) break;
            v3 = sub_1416a5450(&local_28, a1, a2, v2, a4, v1, &shadow_0);
        } while ((int32_t)v3 < 1);
    }
    return v3;
}
