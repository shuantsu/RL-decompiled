/* sub_14058b9a0 @ 0x14058b9a0
 * 168 bytes, 3 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14058b9ab sub_14038f5c0
 *   0x14058b9c4 class_141ba3ad8::class_141ba3ad8 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b92e10 g_141b92e10 stored
 *   0x141c094e0 g_141c094e0 stored
 * interface:
 *   signature: void sub_14058b9a0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c094e0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x11a_16, f0x120_16, f0x124_64, f0x12c_32, f0x132_16, f0x138_16, f0x13e_16, f0x142_64, f0x14a_64, f0x152_16, f0x156_16, f0x15a_32, f0x15e_16 */

// 0x14058b9a0 sub_14058b9a0 (168 bytes)
// likely: that there is no result (heuristic)
void sub_14058b9a0(void)
{
    struct class_141c094e0 *v1;

    v1 = (struct class_141c094e0 *)sub_14038f5c0(352) /* likely */;
    if (v1 == NULL) {
        return;
    }
    class_141ba3ad8__ctor_2((struct class_141ba3ad8 *)v1);
    v1->vt = (void *)&g_141c094e0;
    v1->f0x28_64 = (uint64_t)&g_141b92e10;
    v1->f0x11a_16 = 0;
    v1->f0x120_16 = 0;
    v1->f0x124_64 = 0;
    v1->f0x12c_32 = 0;
    v1->f0x132_16 = 0;
    v1->f0x138_16 = 0;
    v1->f0x13e_16 = 0;
    v1->f0x142_64 = 0;
    v1->f0x14a_64 = 0;
    v1->f0x152_16 = 0;
    v1->f0x156_16 = 0;
    v1->f0x15a_32 = 0;
    v1->f0x15e_16 = 0;
    return;
}
