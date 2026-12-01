/* sub_140445960 @ 0x140445960
 * 183 bytes, 3 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c0320
 * calls:
 *   0x14044596b sub_14038f5c0
 *   0x140445984 class_141ba3ad8::class_141ba3ad8 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b942b0 g_141b942b0 stored
 *   0x141b94318 g_141b94318 stored
 * interface:
 *   signature: void sub_140445960()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b942b0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x118_64, f0x120_32, f0x126_16, f0x12c_16, f0x132_16, f0x136_64, f0x13e_64, f0x146_16, f0x14a_16, f0x14e_64, f0x156_64, f0x15e_16, f0x162_16, f0x168_16, f0x16e_16 */

// 0x140445960 sub_140445960 (183 bytes)
// likely: that there is no result (heuristic)
void sub_140445960(void)
{
    struct class_141b942b0 *v1;

    v1 = (struct class_141b942b0 *)sub_14038f5c0(376) /* likely */;
    if (v1 == NULL) {
        return;
    }
    class_141ba3ad8__ctor_2((struct class_141ba3ad8 *)v1);
    v1->f0x118_64 = 0;
    v1->f0x120_32 = 0;
    v1->f0x126_16 = 0;
    v1->f0x12c_16 = 0;
    v1->f0x132_16 = 0;
    v1->f0x136_64 = 0;
    v1->f0x13e_64 = 0;
    v1->f0x146_16 = 0;
    v1->f0x14a_16 = 0;
    v1->f0x14e_64 = 0;
    v1->f0x156_64 = 0;
    v1->f0x15e_16 = 0;
    v1->f0x162_16 = 0;
    v1->f0x168_16 = 0;
    v1->f0x16e_16 = 0;
    v1->vt = (void *)&g_141b942b0;
    v1->f0x28_64 = (uint64_t)&g_141b94318;
    return;
}
