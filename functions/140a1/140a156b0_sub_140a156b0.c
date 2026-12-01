/* sub_140a156b0 @ 0x140a156b0
 * 150 bytes, 3 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d70f0
 * calls:
 *   0x140a156bb sub_14038f5c0
 *   0x140a156d0 class_141ba3ad8::class_141ba3ad8 (2)
 *   0x140a156dc sub_140437af0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d23230 g_141d23230 stored
 *   0x141d23298 g_141d23298 stored
 * interface:
 *   signature: void sub_140a156b0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d23230; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x2c0_64, f0x2c8_64, f0x2d0_64, f0x2d8_64, f0x2e0_64, f0x2e8_64, f0x2f0_64, f0x2f8_64, f0x300_16 */

// 0x140a156b0 sub_140a156b0 (150 bytes)
// likely: that there is no result (heuristic)
void sub_140a156b0(void)
{
    struct class_141d23230 *v1;

    v1 = (struct class_141d23230 *)sub_14038f5c0(776) /* likely */;
    if (v1 == NULL) {
        return;
    }
    class_141ba3ad8__ctor_2((struct class_141ba3ad8 *)v1);
    sub_140437af0((void *)v1 + 280);
    v1->vt = (void *)&g_141d23230;
    v1->f0x28_64 = (uint64_t)&g_141d23298;
    v1->f0x2c0_64 = 0;
    v1->f0x2c8_64 = 0;
    v1->f0x2d0_64 = 0;
    v1->f0x2d8_64 = 0;
    v1->f0x2e0_64 = 0;
    v1->f0x2e8_64 = 0;
    v1->f0x2f0_64 = 0;
    v1->f0x2f8_64 = 0;
    v1->f0x300_16 = 0;
    return;
}
