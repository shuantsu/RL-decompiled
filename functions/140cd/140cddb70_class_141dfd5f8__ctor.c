/* class_141dfd5f8::class_141dfd5f8 @ 0x140cddb70
 * name: class_141dfd5f8::class_141dfd5f8 (vtable); C name class_141dfd5f8__ctor
 * 72 bytes, 4 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cddb87 sub_1413655e0
 *   0x140cddbae (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfd5f8 g_141dfd5f8 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_141dfd5f8 [likely: installs]
 * interface:
 *   signature: void class_141dfd5f8__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfd5f8; /* likely: a class, its layout is in types.h; fields used here: f0x30_64 */

// 0x140cddb70 class_141dfd5f8__ctor (72 bytes)
// likely: that there is no result (heuristic)
void class_141dfd5f8__ctor(struct class_141dfd5f8 *this)
{
    void *v1, *v3;
    uint32_t v2;

    this->vt = (void *)&g_141dfd5f8;
    sub_1413655e0((void *)this + 24);
    v1 = (void *)this->f0x30_64;
    if (v1 != NULL) {
        v2 = *(uint32_u *)v1;
        *(uint32_u *)v1 = v2 - 1;
        if (v2 == 1) {
            v3 = *(ptr_u *)&g_14251f348;
            VCALL(v3, 12)(v3, v1) /* likely */;
        }
    }
    return;
}
