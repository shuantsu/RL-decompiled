/* sub_140875100 @ 0x140875100
 * 144 bytes, 5 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140875128 sub_1408723a0
 *   0x140875140 sub_1408728e0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140875100(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140707860_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1408723a0_2; /* likely: accessed elsewhere (types.h) */

// 0x140875100 sub_140875100 (144 bytes)
// likely: the result (heuristic)
uint64_t sub_140875100(struct s_1408723a0_2 *a1, uint64_t a2, void *a3)
{
    uint64_t v1;
    void *v2;
    uint8_t local_18[16];
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = sub_1408723a0(&shadow_3, local_18, a1, a2) /* likely */;
    if (v1 != 0) {
        return (int32_t)shadow_3 + v1;
    }
    v2 = (void *)sub_1408728e0(&shadow_3, a1, a2);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    *(ptr_u *)a3 = v2;
    return (int32_t)shadow_3 + (uint64_t)v2;
}
