/* sub_1412996f0 @ 0x1412996f0
 * 74 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412996fb __chkstk
 *   0x141299715 sub_1411e9e10
 *   0x14129972a sub_1411e9e10
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fb71c8 "Require Explicit Policy"
 *   0x141fb71e0 "Inhibit Policy Mapping"
 * interface:
 *   signature: i64@rax sub_1412996f0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412996f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141243b90_0 * */
    uint64_t f0x8_64; /* struct s_141243b90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412996f0_1) == 16, "");

struct s_141243b90_0; /* likely: accessed elsewhere (types.h) */

// 0x1412996f0 sub_1412996f0 (74 bytes)
// likely: the result (heuristic)
uint64_t sub_1412996f0(uint64_t a1, struct s_1412996f0_1 *a2, uint64_t a3)
{
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    __chkstk();
    sub_1411e9e10("Require Explicit Policy", a2->f0x0_64, &shadow_2);
    sub_1411e9e10("Inhibit Policy Mapping", a2->f0x8_64, &shadow_2);
    return shadow_2;
}
