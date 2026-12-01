/* class_141cfd2c0::class_141cfd2c0 @ 0x14181c920
 * name: class_141cfd2c0::class_141cfd2c0 (vtable); C name class_141cfd2c0__ctor
 * 54 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14181c941 class_142076bf0::~class_142076bf0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141cfd2c0 g_141cfd2c0 addr|stored
 *   0x142082a28 g_142082a28 stored
 *   0x142082b10 g_142082b10 stored
 * constructor candidate of class_141cfd2c0 [likely: installs]
 * interface:
 *   signature: void class_141cfd2c0__ctor(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cfd2c0; /* likely: a class, its layout is in types.h */

// 0x14181c920 class_141cfd2c0__ctor (54 bytes)
// likely: that there is no result (heuristic)
void class_141cfd2c0__ctor(struct class_141cfd2c0 *this)
{
    void *v1;

    this->vt = (void *)&g_142082a28;
    v1 = (void *)this + 16;
    *(ptr_u *)v1 = (void *)&g_142082b10;
    class_142076bf0__dtor((struct class_142076bf0 *)v1);
    this->vt = (void *)&g_141cfd2c0;
    return;
}
