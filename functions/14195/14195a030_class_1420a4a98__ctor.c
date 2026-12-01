/* class_1420a4a98::class_1420a4a98 @ 0x14195a030
 * name: class_1420a4a98::class_1420a4a98 (vtable); C name class_1420a4a98__ctor
 * 44 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14195a047 sub_141959f60
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420a4a98 g_1420a4a98 addr|stored
 *   0x1420a4ba8 g_1420a4ba8 stored
 * constructor candidate of class_1420a4a98 [likely: installs]
 * interface:
 *   signature: void class_1420a4a98__ctor(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a4a98; /* likely: a class, its layout is in types.h */

// 0x14195a030 class_1420a4a98__ctor (44 bytes)
// likely: that there is no result (heuristic)
void class_1420a4a98__ctor(struct class_1420a4a98 *this)
{
    this->vt = (void *)&g_1420a4ba8;
    sub_141959f60();
    this->vt = (void *)&g_1420a4a98;
    return;
}
