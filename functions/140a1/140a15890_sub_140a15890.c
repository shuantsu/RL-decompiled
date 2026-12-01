/* sub_140a15890 @ 0x140a15890
 * 75 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d7130
 * calls:
 *   0x140a1589b sub_14038f5c0
 *   0x140a158b0 class_141d235f0::class_141d235f0 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d235f0 g_141d235f0 stored
 *   0x141d23658 g_141d23658 stored
 * interface:
 *   signature: i64@rax sub_140a15890()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d235f0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

// 0x140a15890 sub_140a15890 (75 bytes)
// likely: the result (heuristic)
struct class_141d235f0 *sub_140a15890(void)
{
    struct class_141d235f0 *v1;

    v1 = (struct class_141d235f0 *)sub_14038f5c0(1072) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    class_141d235f0__ctor_2(v1);
    v1->vt = (void *)&g_141d235f0;
    v1->f0x28_64 = (uint64_t)&g_141d23658;
    return v1;
}
