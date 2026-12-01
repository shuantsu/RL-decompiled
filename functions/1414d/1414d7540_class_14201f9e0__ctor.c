/* class_14201f9e0::class_14201f9e0 @ 0x1414d7540
 * name: class_14201f9e0::class_14201f9e0 (vtable); C name class_14201f9e0__ctor
 * 138 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d7570 class_14201b088::~class_14201b088
 *   0x1414d7596 (indirect)
 *   0x1414d75b5 (indirect)
 * tail calls:
 *   class_14201a638::class_14201a638 (2)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201f9e0 g_14201f9e0 stored
 *   0x14201fa28 g_14201fa28 stored
 *   0x14201fad0 g_14201fad0 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_14201f9e0 [likely: installs]
 * interface:
 *   signature: void class_14201f9e0__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201f9e0; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64 */

// 0x1414d7540 class_14201f9e0__ctor (138 bytes)
// likely: that there is no result (heuristic)
void class_14201f9e0__ctor(struct class_14201f9e0 *this)
{
    void *v1, *v2, *v3, *v5, *v6, *v7, *v9;
    uint32_t v4, v8;

    this->vt = (void *)&g_14201f9e0;
    this->class_14201a6b0_base.vt = (void *)&g_14201fa28;
    v1 = (void *)this + 120;
    *(ptr_u *)v1 = (void *)&g_14201fad0;
    class_14201b088__dtor((struct class_14201b088 *)v1);
    v2 = (void *)(this->f0x70_64 & 0xfffffffffffffffc);
    v3 = v2 + 8;
    v4 = *(uint32_u *)v3;
    *(uint32_u *)v3 = v4 - 1;
    if (v4 == 1) {
        v5 = *(ptr_u *)&g_14251f348;
        VCALL(v5, 12)(v5, v2) /* likely */;
    }
    v6 = (void *)(this->f0x68_64 & 0xfffffffffffffffc);
    v7 = v6 + 8;
    v8 = *(uint32_u *)v7;
    *(uint32_u *)v7 = v8 - 1;
    if (v8 == 1) {
        v9 = *(ptr_u *)&g_14251f348;
        VCALL(v9, 12)(v9, v6) /* likely */;
    }
    class_14201a638__ctor_2((struct class_14201a638 *)this); return;
}
