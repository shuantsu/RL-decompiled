/* sub_140a158e0 @ 0x140a158e0
 * 75 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d7150
 * calls:
 *   0x140a158eb sub_14038f5c0
 *   0x140a15900 class_141d23668::class_141d23668 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d23668 g_141d23668 stored
 *   0x141d236d0 g_141d236d0 stored
 * interface:
 *   signature: i64@rax sub_140a158e0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d23668; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

// 0x140a158e0 sub_140a158e0 (75 bytes)
// likely: the result (heuristic)
struct class_141d23668 *sub_140a158e0(void)
{
    struct class_141d23668 *v1;

    v1 = (struct class_141d23668 *)sub_14038f5c0(1080) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    class_141d23668__ctor_2(v1);
    v1->vt = (void *)&g_141d23668;
    v1->f0x28_64 = (uint64_t)&g_141d236d0;
    return v1;
}
