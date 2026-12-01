/* class_142071a38::vf0 @ 0x1417a8600
 * name: class_142071a38::vf0 (vtable); C name class_142071a38__vf0
 * 103 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417a8620 sub_1417a8d30
 *   0x1417a862c class_14207c950::class_14207c950 (2)
 *   0x1417a8638 sub_141770460
 *   0x1417a8641 class_142072ed0::class_142072ed0 (2)
 *   0x1417a865d (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142071a38 g_142071a38 stored
 *   0x1420767b0 g_1420767b0 stored
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_142071a38 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x142071a38 vtable_142071a38 [code]
 * interface:
 *   signature: void class_142071a38__vf0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142071a38; /* likely: a class, its layout is in types.h */

// 0x1417a8600 class_142071a38__vf0 (103 bytes)
// likely: that there is no result (heuristic)
void class_142071a38__vf0(struct class_142071a38 *this)
{
    void *v1;
    uint64_t local_18;

    if (this != NULL) {
        local_18 = 0xfffffffffffffffe;
        this->vt = (void *)&g_142071a38;
        sub_1417a8d30(this);
        class_14207c950__ctor_2((struct class_14207c950 *)((uint64_t)this + 232));
        sub_141770460();
        class_142072ed0__ctor_2((struct class_142072ed0 *)((uint64_t)this + 16));
        this->vt = (void *)&g_1420767b0;
        v1 = *(ptr_u *)&g_1425578d0;
        VCALL(v1, 5)(v1, this) /* likely */;
    }
    return;
}
