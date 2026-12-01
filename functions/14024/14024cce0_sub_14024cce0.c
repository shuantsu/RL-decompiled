/* sub_14024cce0 @ 0x14024cce0
 * 112 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14024cce9 sub_14038f5c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x141e2c4f8 g_141e2c4f8 stored
 *   0x14250f700 g_14250f700 write 8
 * interface:
 *   signature: void sub_14024cce0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2c4f8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_64, f0x18_64, f0x20_8, f0x28_32, f0x30_64, f0x38_32, f0x40_64, f0x48_64, f0x50_64, f0x58_32 */

// 0x14024cce0 sub_14024cce0 (112 bytes)
// likely: that there is no result (heuristic)
void sub_14024cce0(void)
{
    struct class_141e2c4f8 *v1;

    v1 = (struct class_141e2c4f8 *)sub_14038f5c0(96) /* likely */;
    if (v1 == NULL) {
        *(uint64_u *)&g_14250f700 = 0;
        return;
    }
    v1->f0x8_32 = 0x3e99999a;
    v1->vt = (void *)&g_141e2c4f8;
    v1->f0x10_64 = 0;
    v1->f0x18_64 = 0;
    v1->f0x20_8 = 0;
    v1->f0xc_32 = 0x40000000;
    v1->f0x28_32 = 0;
    v1->f0x30_64 = 0;
    v1->f0x38_32 = 0;
    v1->f0x40_64 = 0;
    v1->f0x48_64 = 0;
    v1->f0x50_64 = 0;
    v1->f0x58_32 = 0;
    *(ptr_u *)&g_14250f700 = v1;
    return;
}
