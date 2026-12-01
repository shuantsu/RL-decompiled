/* sub_1413c2c50 @ 0x1413c2c50
 * 133 bytes, 3 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c2c75 (indirect)
 *   0x1413c2ca2 sub_141373e20
 *   0x1413c2cad sub_1413c31f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142010438 g_142010438 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1413c2c50(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141373e20_1 (likely: the first parameter of 32 functions, structs.tsv)
 */
struct s_141373e20_1; /* likely: accessed elsewhere (types.h) */

struct class_142010438; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x28_32 */

// 0x1413c2c50 sub_1413c2c50 (133 bytes)
// likely: the result (heuristic)
struct class_142010438 *sub_1413c2c50(struct s_141373e20_1 *a1, uint32_t a2)
{
    void *v1;
    struct class_142010438 *v2;

    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct class_142010438 *)VCALL(v1, 10)(v1, 56, 0) /* likely */;
    if (v2 == NULL) {
        return v2;
    }
    v2->vt = (void *)&g_141dfa7f0;
    v2->f0x8_32 = 1;
    v2->vt = (void *)&g_142010438;
    sub_141373e20((void *)v2 + 16, a1);
    v2->f0x28_32 = a2;
    sub_1413c31f0(v2);
    return v2;
}
