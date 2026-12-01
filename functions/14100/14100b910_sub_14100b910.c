/* sub_14100b910 @ 0x14100b910
 * 86 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100b91e sub_14100b5d0
 *   0x14100b94e memmove (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14100b910(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140faf660_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14100b910_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100b910_0) == 12, "");

// 0x14100b910 sub_14100b910 (86 bytes)
// likely: the result (heuristic)
int8_t sub_14100b910(struct s_14100b910_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3;
    uint8_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = sub_14100b5d0(a1, a2, &shadow_2);
    v2 = shadow_2 != 0 ? v1 : 0;
    if (v2 == 0) {
        return 0;
    }
    v3 = a1->f0x0_64 + ((uint64_t)(a1->f0x8_32 - 1) << 3);
    if (v2 < v3) {
        memmove(v2, v2 + 8, (uint32_t)(v3 - v2) & 0xfffffff8) /* likely */;
    }
    a1->f0x8_32 = a1->f0x8_32 - 1;
    return 1;
}
