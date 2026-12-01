/* sub_140f91350 @ 0x140f91350
 * 65 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f91380 sub_14038f5c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140f91350(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f91290_0 (likely: the first parameter of 2 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_140f91350_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f91350_0) == 16, "");

// 0x140f91350 sub_140f91350 (65 bytes)
// likely: the result (heuristic)
struct s_140f91350_0 *sub_140f91350(struct s_140f91350_0 *a1, uint64_t a2)
{
    uint64_t v1;

    a1->f0x8_32 = a2;
    a1->f0x0_64 = 0;
    a1->f0xc_32 = 0;
    v1 = (int32_t)(a2 + 1);
    a1->f0x0_64 = sub_14038f5c0(mulhi_u64(v1, 8) != 0 ? 0xffffffffffffffff : v1 << 3) /* likely */;
    return a1;
}
