/* sub_1404addf0 @ 0x1404addf0
 * 166 bytes, 3 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c26c0
 * calls:
 *   0x1404addff sub_14038f5c0
 *   0x1404ade14 class_141ba3ad8::class_141ba3ad8 (2)
 *   0x1404ade4b sub_140437a00
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bb01d8 g_141bb01d8 stored
 *   0x141bb0240 g_141bb0240 stored
 * interface:
 *   signature: i64@rax sub_1404addf0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bb01d8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x11a_16, f0x11e_32, f0x122_16, f0x3a0_64, f0x3a8_64, f0x3b0_64, f0x3b8_64, f0x3c0_32, f0x3c6_16 */

// 0x1404addf0 sub_1404addf0 (166 bytes)
// likely: the result (heuristic)
struct class_141bb01d8 *sub_1404addf0(void)
{
    struct class_141bb01d8 *v1;

    v1 = (struct class_141bb01d8 *)sub_14038f5c0(976) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    class_141ba3ad8__ctor_2((struct class_141ba3ad8 *)v1);
    v1->f0x11a_16 = 0;
    v1->f0x11e_32 = 0;
    v1->f0x122_16 = 0;
    v1->vt = (void *)&g_141bb01d8;
    v1->f0x28_64 = (uint64_t)&g_141bb0240;
    sub_140437a00((void *)v1 + 296);
    v1->f0x3a0_64 = 0;
    v1->f0x3a8_64 = 0;
    v1->f0x3b0_64 = 0;
    v1->f0x3b8_64 = 0;
    v1->f0x3c0_32 = 0;
    v1->f0x3c6_16 = 0;
    return v1;
}
