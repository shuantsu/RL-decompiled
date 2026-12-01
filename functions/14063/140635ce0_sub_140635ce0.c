/* sub_140635ce0 @ 0x140635ce0
 * 75 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140635cf1 sub_140635d30
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140635ce0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14062f6b0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140635ce0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140635ce0_0) == 8, "");

// 0x140635ce0 sub_140635ce0 (75 bytes)
// likely: the result (heuristic)
void *sub_140635ce0(struct s_140635ce0_0 *a1, void *a2)
{
    int32_t v1;
    uint64_t v2;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    sub_140635d30(a1, &shadow_0, a2);
    v1 = shadow_0;
    if (v1 == -1) {
        return NULL;
    }
    v2 = (int64_t)v1 * 56 + a1->f0x0_64;
    return (void *)(v2 == 0 ? 0 : v2 + 8);
}
