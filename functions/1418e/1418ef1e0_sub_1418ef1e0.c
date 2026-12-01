/* sub_1418ef1e0 @ 0x1418ef1e0
 * 64 bytes, 4 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a00fdd
 * calls:
 *   0x1418ef1ed sub_141747170
 *   0x1418ef201 (indirect)
 *   0x1418ef211 class_1420a0ed8::class_1420a0ed8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i64@rax sub_1418ef1e0()  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a0ed8; /* likely: a class, its layout is in types.h */

// 0x1418ef1e0 sub_1418ef1e0 (64 bytes)
// likely: the result (heuristic)
uint64_t sub_1418ef1e0(void)
{
    void *v1;
    struct class_1420a0ed8 *v2;
    struct class_1420a0ed8 *v3;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    v1 = (void *)sub_141747170();
    v2 = (struct class_1420a0ed8 *)VCALL(v1, 0)(v1, 88, 1) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_1420a0ed8 *)class_1420a0ed8__ctor(v2);
    }
    return (uint64_t)v3;
}
