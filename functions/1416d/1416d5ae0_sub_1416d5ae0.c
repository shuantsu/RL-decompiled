/* sub_1416d5ae0 @ 0x1416d5ae0
 * 74 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416d5b09 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416d5ae0(i64 a0@rcx, i64 a1@rdx)  [parameters likely, at least these (an indirect call may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416d5ae0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d5ae0_0) == 128, "");

// 0x1416d5ae0 sub_1416d5ae0 (74 bytes)
// likely: the result (heuristic)
int32_t sub_1416d5ae0(struct s_1416d5ae0_0 *a1, uint64_t a2)
{
    uint64_t r8; // = r8 at entry
    uint8_t local_18;
    uint8_t local_17[23];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    shadow_0 = (uint64_t)&local_18;
    ((fn_t)a1->f0x78_64)(a1, &shadow_1, r8, &shadow_0, local_17) /* likely */;
    if (shadow_0 != (uint64_t)&local_18) {
        return (int32_t)(int8_t)local_18;
    }
    return 0xffffffff;
}
