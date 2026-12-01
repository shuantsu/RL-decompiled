/* sub_141384050 @ 0x141384050
 * 122 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141384060 sub_141383f80
 *   0x141384073 sub_1413c6360
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141384050(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cc20; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xc8_32, f0xcc_32 */

struct s_141384050_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141384050_0) == 208, "");

// 0x141384050 sub_141384050 (122 bytes)
// likely: the result (heuristic)
struct s_141384050_0 *sub_141384050(struct s_141384050_0 *a1, struct class_14200cc20 *a2)
{
    sub_141383f80(a1, a2);
    sub_1413c6360((void *)a1 + 144, (void *)a2 + 144);
    *(uint128_u *)((void *)a1 + 160) = *(uint128_u *)((void *)a2 + 160);
    *(uint128_u *)((void *)a1 + 176) = *(uint128_u *)((void *)a2 + 176);
    a1->f0xc0_64 = a2->f0xc0_64;
    a1->f0xc8_32 = a2->f0xc8_32;
    a1->f0xcc_32 = a2->f0xcc_32;
    return a1;
}
