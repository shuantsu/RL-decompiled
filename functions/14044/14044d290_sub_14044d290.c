/* sub_14044d290 @ 0x14044d290
 * 242 bytes, 4 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14044d31d sub_140376a60
 *   0x14044d374 sub_14044d100
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b87b98 u"%d-%d-%dT%d:%d:%d.%d+%d:%d"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_14044d290(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14044d290_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044d290_1) == 12, "");

// 0x14044d290 sub_14044d290 (242 bytes)
// likely: the result (heuristic)
uint64_t sub_14044d290(uint64_t a1, struct s_14044d290_1 *a2)
{
    uint64_t v1;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint8_t local_14[12];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = 0;
    shadow_1 = 0;
    if (a2->f0x8_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = a2->f0x0_64;
    }
    sub_140376a60(v1, u"%d-%d-%dT%d:%d:%d.%d+%d:%d", &local_18, &local_1c, &local_20, &local_28, &shadow_3, &local_24, local_14, &shadow_2, &shadow_1) /* likely */;
    return sub_14044d100(a1, local_18, local_1c, local_20, local_28 + shadow_2, shadow_3 + shadow_1, local_24, (shadow_1 | shadow_2) != 0);
}
