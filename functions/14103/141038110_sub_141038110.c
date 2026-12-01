/* sub_141038110 @ 0x141038110
 * 107 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141038168 sub_141037540
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fea0 g_14238fea0 arg
 * interface:
 *   signature: i64@rax sub_141038110(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141037610_0 (likely: the first parameter of 19 functions, structs.tsv)
 */
struct s_14105c4d0_0; /* likely: accessed elsewhere (types.h) */

// 0x141038110 sub_141038110 (107 bytes)
// likely: the result (heuristic)
void *sub_141038110(struct s_14105c4d0_0 *a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1, v2, v3;
    void *v4;

    v1 = ((uint64_t)a3 << 56) | a2;
    v2 = ((v1 >> 33) ^ v1) * 0xff51afd7ed558ccd;
    v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v4 = (void *)sub_141037540(a1, &g_14238fea0, (v3 >> 33) ^ v3);
    if (v4 != NULL) {
        *(uint64_u *)v4 = v1;
    }
    return v4;
}
