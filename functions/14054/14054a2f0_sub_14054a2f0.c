/* sub_14054a2f0 @ 0x14054a2f0
 * 158 bytes, 11 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14054a34d sub_1402ed320
 *   0x14054a36a sub_14039fd60
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bed068 u"bAllowDebugViewmodesOnConsoles"
 *   0x141bed0a8 u"Engine.Engine"
 * globals:
 *   0x1423b0ce0 g_1423b0ce0 read 4
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b9700 g_1423b9700 stored
 *   0x1424f69cc g_1424f69cc read 4
 *   0x1424f721c g_1424f721c read|arg 4
 *   0x1424f7220 g_1424f7220 read|write 4
 * interface:
 *   signature: i32@rax sub_14054a2f0(i32 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x14054a2f0 sub_14054a2f0 (158 bytes)
// likely: the result (heuristic)
int32_t sub_14054a2f0(uint32_t a1)
{
    struct s_1402ec580_0 *v1;

    if ((*(uint32_u *)&g_1423b0ce0 & 0x2b82) != 0) {
        return 0;
    }
    if (*(uint32_u *)&g_1424f7220 == 0) {
        v1 = *(ptr_u *)&g_1423b0d78;
        *(uint32_u *)&g_1424f7220 = 1;
        sub_1402ed320(v1, u"Engine.Engine", u"bAllowDebugViewmodesOnConsoles", &g_1424f721c, &g_1423b9700);
    }
    if (*(uint32_u *)&g_1424f721c != 0) {
        return 1;
    }
    if (a1 - 1 >= 2 && a1 - 7 >= 6) {
        if (((uint32_t)sub_14039fd60() & 0x2002) == 0 && *(uint32_u *)&g_1424f69cc == 0) {
            return 1;
        }
    }
    return 0;
}
