/* sub_140aa6f40 @ 0x140aa6f40
 * 132 bytes, 3 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aa6f4f sub_14038f5c0
 *   0x140aa6f64 class_141ba3ad8::class_141ba3ad8 (2)
 *   0x140aa6f95 sub_140437af0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d2ee18 g_141d2ee18 stored
 *   0x141d2ee80 g_141d2ee80 stored
 * interface:
 *   signature: i64@rax sub_140aa6f40()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d2ee18; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x118_64, f0x120_64, f0x2e8_64, f0x2f0_32 */

// 0x140aa6f40 sub_140aa6f40 (132 bytes)
// likely: the result (heuristic)
struct class_141d2ee18 *sub_140aa6f40(void)
{
    struct class_141d2ee18 *v1;

    v1 = (struct class_141d2ee18 *)sub_14038f5c0(760) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    class_141ba3ad8__ctor_2((struct class_141ba3ad8 *)v1);
    v1->f0x118_64 = 0;
    v1->f0x120_64 = 0;
    v1->vt = (void *)&g_141d2ee18;
    v1->f0x28_64 = (uint64_t)&g_141d2ee80;
    sub_140437af0((void *)v1 + 320);
    v1->f0x2e8_64 = 0;
    v1->f0x2f0_32 = 0;
    return v1;
}
