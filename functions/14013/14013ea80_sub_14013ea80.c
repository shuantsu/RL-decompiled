/* sub_14013ea80 @ 0x14013ea80
 * 118 bytes, 4 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14013eb00
 * calls:
 *   0x14013eaa1 sub_1401382e0
 *   0x14013eac9 (indirect)
 *   0x14013ead6 sub_1401430c0
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14013ea80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1401382e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14013ea80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013ea80_0) == 148, "");

struct s_1401382e0_1; /* likely: accessed elsewhere (types.h) */

struct s_1401430c0_1; /* likely: accessed elsewhere (types.h) */

// 0x14013ea80 sub_14013ea80 (118 bytes)
// likely: the result (heuristic)
struct s_1401382e0_0 *sub_14013ea80(struct s_14013ea80_0 *a1, struct s_1401382e0_0 *a2, struct s_1401382e0_1 *a3)
{
    uint32_t v1, v2;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    sub_1401382e0(a2, a3);
    if (a1->f0x90_32 >= 2) {
        v1 = 1;
        do {
            sub_1401430c0(a2, VCALL(a1, 17)(a1, a2) /* likely */);
            v2 = v1 + 1;
            v1 = v2;
        } while (v1 < a1->f0x90_32);
    }
    return a2;
}
