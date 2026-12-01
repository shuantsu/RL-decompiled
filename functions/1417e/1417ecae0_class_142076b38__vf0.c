/* class_142076b38::vf0 @ 0x1417ecae0
 * name: class_142076b38::vf0 (vtable); C name class_142076b38__vf0
 * 61 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417ecb00 sub_1417ee040
 *   0x1417ecb13 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142076b38 g_142076b38 stored
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_142076b38 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x142076b38 vtable_142076b38 [code]
 * interface:
 *   signature: void class_142076b38__vf0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142076b38; /* likely: a class, its layout is in types.h */

// 0x1417ecae0 class_142076b38__vf0 (61 bytes)
// likely: that there is no result (heuristic)
void class_142076b38__vf0(struct class_142076b38 *this)
{
    void *v1;
    uint64_t local_18;

    if (this != NULL) {
        local_18 = 0xfffffffffffffffe;
        this->vt = (void *)&g_142076b38;
        sub_1417ee040(this);
        v1 = *(ptr_u *)&g_1425578d0;
        VCALL(v1, 5)(v1, this) /* likely */;
    }
    return;
}
