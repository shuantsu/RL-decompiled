/* sub_14058b840 @ 0x14058b840
 * 185 bytes, 3 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14058b84f sub_14038f5c0
 *   0x14058b868 class_141ba3ad8::class_141ba3ad8 (2)
 *   0x14058b899 sub_140437a00
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c09320 g_141c09320 stored
 *   0x141c09388 g_141c09388 stored
 * interface:
 *   signature: i64@rax sub_14058b840()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c09320; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x118_64, f0x120_64, f0x3ba_16, f0x3c0_16, f0x3c6_16, f0x3ca_64, f0x3d2_64, f0x3da_16, f0x3de_16, f0x3e2_32, f0x3e6_16 */

// 0x14058b840 sub_14058b840 (185 bytes)
// likely: the result (heuristic)
struct class_141c09320 *sub_14058b840(void)
{
    struct class_141c09320 *v1;

    v1 = (struct class_141c09320 *)sub_14038f5c0(1000) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    class_141ba3ad8__ctor_2((struct class_141ba3ad8 *)v1);
    v1->f0x118_64 = 0;
    v1->f0x120_64 = 0;
    v1->vt = (void *)&g_141c09320;
    v1->f0x28_64 = (uint64_t)&g_141c09388;
    sub_140437a00((void *)v1 + 320);
    v1->f0x3ba_16 = 0;
    v1->f0x3c0_16 = 0;
    v1->f0x3c6_16 = 0;
    v1->f0x3ca_64 = 0;
    v1->f0x3d2_64 = 0;
    v1->f0x3da_16 = 0;
    v1->f0x3de_16 = 0;
    v1->f0x3e2_32 = 0;
    v1->f0x3e6_16 = 0;
    return v1;
}
