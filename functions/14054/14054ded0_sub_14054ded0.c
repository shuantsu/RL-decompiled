/* sub_14054ded0 @ 0x14054ded0
 * 80 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14054def3 sub_14054f0f0
 *   0x14054df12 sub_14054f0f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141becde0 u"bin"
 *   0x141becde8 u"GlobalShaderCache"
 *   0x141bece10 u"bin"
 *   0x141bece18 u"GlobalShaderCache"
 * globals:
 *   0x1424f69d0 g_1424f69d0 read 4
 * interface:
 *   signature: i64@rax sub_14054ded0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_14054f0f0_0; /* likely: accessed elsewhere (types.h) */

// 0x14054ded0 sub_14054ded0 (80 bytes)
// likely: the result (heuristic)
struct s_14054f0f0_0 *sub_14054ded0(struct s_14054f0f0_0 *a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1424f69d0 == 0) {
        sub_14054f0f0(a1, u"GlobalShaderCache", u"bin", a2);
        return a1;
    }
    sub_14054f0f0(a1, u"GlobalShaderCache", u"bin", 0);
    return a1;
}
