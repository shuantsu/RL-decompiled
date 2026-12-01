/* sub_1416c3550 @ 0x1416c3550
 * 144 bytes, 3 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c357b (indirect)
 *   0x1416c35c8 sub_1416c35e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416c3550(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416c30b0_0 (likely: the first parameter of 36 functions, structs.tsv)
 */
struct s_1416c3550_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[648];
    uint64_t f0x2a8_64; /* struct s_1416c3550_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c3550_0) == 688, "");

struct s_1416c3550_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint32_t f0x150_32;
    uint8_t _pad_0x154[4];
    uint32_t f0x158_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c3550_32) == 348, "");

struct s_1416c35e0_2; /* likely: accessed elsewhere (types.h) */

// 0x1416c3550 sub_1416c3550 (144 bytes)
// likely: the result (heuristic)
struct s_1416c35e0_2 *sub_1416c3550(struct s_1416c3550_0 *a1)
{
    struct s_1416c3550_32 *v1;
    struct s_1416c35e0_2 *v2;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_1416c3550_32 *)a1->f0x2a8_64;
    v2 = (struct s_1416c35e0_2 *)((fn_t)a1->f0x18_64)((int64_t)(int32_t)((v1->f0x158_32 << 5) + v1->f0x150_32)) /* likely */;
    if (v2 != NULL) {
        shadow_0 = ((uint64_t)v1->f0x158_32 << 5) + (uint64_t)v2;
        shadow_1 = (uint64_t)v2 + 32;
        sub_1416c35e0(a1, 0, v2, &shadow_1, &shadow_0);
        return v2;
    }
    return v2;
}
