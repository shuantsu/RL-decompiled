/* sub_140581920 @ 0x140581920
 * 79 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14058195f sub_1402ed320
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141bf5b88 u"bInitializeShadersOnDemand"
 *   0x141bf5bc0 u"Engine.ISVHacks"
 * globals:
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b9700 g_1423b9700 stored
 *   0x1424f7664 g_1424f7664 read|arg 4
 *   0x1424f7668 g_1424f7668 read|write 4
 * interface:
 *   signature: i32@rax sub_140581920()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x140581920 sub_140581920 (79 bytes)
// likely: the result (heuristic)
int32_t sub_140581920(void)
{
    struct s_1402ec580_0 *v1;

    if (*(uint32_u *)&g_1424f7668 == 0) {
        v1 = *(ptr_u *)&g_1423b0d78;
        *(uint32_u *)&g_1424f7668 = 1;
        sub_1402ed320(v1, u"Engine.ISVHacks", u"bInitializeShadersOnDemand", &g_1424f7664, &g_1423b9700);
    }
    return *(uint32_u *)&g_1424f7664;
}
