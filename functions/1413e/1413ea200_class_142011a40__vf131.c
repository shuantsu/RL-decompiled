/* class_142011a40::vf131 @ 0x1413ea200
 * name: class_142011a40::vf131 (vtable); C name class_142011a40__vf131
 * 72 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ea231 (indirect)
 *   0x1413ea23f (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142011a40 (slot 131, introduced)
 * vtable slots:
 *   slot 131 of 0x142011a40 vtable_142011a40 [code]
 * interface:
 *   signature: void class_142011a40__vf131(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011a40; /* likely: a class, its layout is in types.h; fields used here: f0x6d_8 */

// 0x1413ea200 class_142011a40__vf131 (72 bytes)
// likely: that there is no result (heuristic)
void class_142011a40__vf131(struct class_142011a40 *this)
{
    uint8_t v1;
    void *v2, *v3;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t local_1c;
    uint32_t local_18;

    v1 = this->f0x6d_8;
    if (v1 != 0) {
        local_28 = 0x1000002;
        local_20 = 0;
        local_1c = 0;
        v2 = (void *)this + ((uint64_t)v1 << 2);
        local_18 = 0xff00;
        v3 = (void *)VCALL(v2, 2)(v2, 0) /* likely */;
        VCALL(v3, 8)(v3, &local_28) /* likely */;
    }
    return;
}
