/* sub_140a53b70 @ 0x140a53b70
 * 45 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d8a20
 * calls:
 *   0x140a53b79 sub_14038f5c0
 *   0x140a53b8b class_141d26d38::class_141d26d38
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i64@rax sub_140a53b70()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d26d38; /* likely: a class, its layout is in types.h */

// 0x140a53b70 sub_140a53b70 (45 bytes)
// likely: the result (heuristic)
struct class_141d26d38 *sub_140a53b70(void)
{
    struct class_141d26d38 *v1;

    v1 = (struct class_141d26d38 *)sub_14038f5c0(1056) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    return (struct class_141d26d38 *)class_141d26d38__ctor(v1);
}
