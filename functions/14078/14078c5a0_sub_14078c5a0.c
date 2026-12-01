/* sub_14078c5a0 @ 0x14078c5a0
 * 151 bytes, 6 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14078c5a9 sub_1407909d0
 *   0x14078c5ec sub_140788670
 *   0x14078c61b sub_14078c640
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14078c5a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14077e3b0_0 (likely: the first parameter of 43 functions, structs.tsv)
 */
struct s_14078c5a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_1407d0620_0 * */
    uint8_t _pad_0x70[164];
    uint32_t f0x114_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078c5a0_0) == 280, "");

struct s_1407d0620_0; /* likely: accessed elsewhere (types.h) */

// 0x14078c5a0 sub_14078c5a0 (151 bytes)
// likely: the result (heuristic)
int32_t sub_14078c5a0(struct s_14078c5a0_0 *a1)
{
    uint64_t v1;
    uint128_t v2;
    struct s_1407d0620_0 *v3;
    bool v4;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = sub_1407909d0(a1);
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    v2 = a1->f0x114_32;
    shadow_2 = 0;
    shadow_1 = 0;
    sub_140788670((void *)a1 + 260, v2, &shadow_2, &shadow_1, 0);
    v3 = (struct s_1407d0620_0 *)shadow_1;
    a1->f0x68_64 = (uint64_t)v3;
    if (v3 != NULL) {
        v4 = (uint32_t)sub_14078c640(v3, (void *)a1 + 232) /* likely */ == 0;
        return v4;
    }
    return 1;
}
