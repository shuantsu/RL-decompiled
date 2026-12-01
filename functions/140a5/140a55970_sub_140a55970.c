/* sub_140a55970 @ 0x140a55970
 * 128 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d8b40
 * calls:
 *   0x140a5597b sub_14038f5c0
 *   0x140a55990 class_141ba3ad8::class_141ba3ad8 (2)
 *   0x140a559b1 sub_140437a00
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d270b8 g_141d270b8 stored
 *   0x141d27120 g_141d27120 stored
 * interface:
 *   signature: void sub_140a55970()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d270b8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x390_64, f0x398_64, f0x3a0_64, f0x3a8_32, f0x3ac_16, f0x3b0_16 */

// 0x140a55970 sub_140a55970 (128 bytes)
// likely: that there is no result (heuristic)
void sub_140a55970(void)
{
    struct class_141d270b8 *v1;

    v1 = (struct class_141d270b8 *)sub_14038f5c0(952) /* likely */;
    if (v1 == NULL) {
        return;
    }
    class_141ba3ad8__ctor_2((struct class_141ba3ad8 *)v1);
    v1->vt = (void *)&g_141d270b8;
    v1->f0x28_64 = (uint64_t)&g_141d27120;
    sub_140437a00((void *)v1 + 280);
    v1->f0x390_64 = 0;
    v1->f0x398_64 = 0;
    v1->f0x3a0_64 = 0;
    v1->f0x3a8_32 = 0;
    v1->f0x3ac_16 = 0;
    v1->f0x3b0_16 = 0;
    return;
}
