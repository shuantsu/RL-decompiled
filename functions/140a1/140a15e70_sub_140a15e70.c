/* sub_140a15e70 @ 0x140a15e70
 * 180 bytes, 3 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a15e7b sub_14038f5c0
 *   0x140a15e94 class_141ba3ad8::class_141ba3ad8 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b94318 g_141b94318 stored
 *   0x141d23c08 g_141d23c08 stored
 * interface:
 *   signature: void sub_140a15e70()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d23c08; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x11a_16, f0x11e_64, f0x126_32, f0x130_32, f0x134_16, f0x138_32, f0x13c_16, f0x140_64, f0x148_64, f0x150_64, f0x158_64, f0x160_64, f0x168_64, f0x170_32, f0x174_16 */

// 0x140a15e70 sub_140a15e70 (180 bytes)
// likely: that there is no result (heuristic)
void sub_140a15e70(void)
{
    struct class_141d23c08 *v1;

    v1 = (struct class_141d23c08 *)sub_14038f5c0(376) /* likely */;
    if (v1 == NULL) {
        return;
    }
    class_141ba3ad8__ctor_2((struct class_141ba3ad8 *)v1);
    v1->f0x11a_16 = 0;
    v1->f0x11e_64 = 0;
    v1->f0x126_32 = 0;
    v1->f0x130_32 = 0;
    v1->f0x134_16 = 0;
    v1->f0x138_32 = 0;
    v1->f0x13c_16 = 0;
    v1->vt = (void *)&g_141d23c08;
    v1->f0x28_64 = (uint64_t)&g_141b94318;
    v1->f0x140_64 = 0;
    v1->f0x148_64 = 0;
    v1->f0x150_64 = 0;
    v1->f0x158_64 = 0;
    v1->f0x160_64 = 0;
    v1->f0x168_64 = 0;
    v1->f0x170_32 = 0;
    v1->f0x174_16 = 0;
    return;
}
