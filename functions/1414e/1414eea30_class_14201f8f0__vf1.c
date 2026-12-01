/* class_14201f8f0::vf1 @ 0x1414eea30
 * name: class_14201f8f0::vf1 (vtable); C name class_14201f8f0__vf1
 * 98 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414eea5e (indirect)
 *   0x1414eea7d (indirect)
 * tail calls:
 *   class_14201a758::vf1
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14201f8f0 (slot 1, overrides class_14201a758::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x14201f8f0 vtable_14201f8f0 [code]
 * interface:
 *   signature: void class_14201f8f0__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201f8f0; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64 */

// 0x1414eea30 class_14201f8f0__vf1 (98 bytes)
// likely: that there is no result (heuristic)
void class_14201f8f0__vf1(struct class_14201f8f0 *this)
{
    void *v1, *v2, *v4, *v5, *v6, *v8;
    uint32_t v3, v7;

    v1 = (void *)(this->f0x68_64 & 0xfffffffffffffffc);
    v2 = v1 + 8;
    v3 = *(uint32_u *)v2;
    *(uint32_u *)v2 = v3 - 1;
    if (v3 == 1) {
        v4 = *(ptr_u *)&g_14251f348;
        VCALL(v4, 12)(v4, v1) /* likely */;
    }
    v5 = (void *)(this->f0x70_64 & 0xfffffffffffffffc);
    v6 = v5 + 8;
    v7 = *(uint32_u *)v6;
    *(uint32_u *)v6 = v7 - 1;
    if (v7 == 1) {
        v8 = *(ptr_u *)&g_14251f348;
        VCALL(v8, 12)(v8, v5) /* likely */;
    }
    class_14201a758__vf1((struct class_14201a758 *)this); return;
}
