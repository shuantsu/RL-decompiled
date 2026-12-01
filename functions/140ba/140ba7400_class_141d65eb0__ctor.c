/* class_141d65eb0::class_141d65eb0 @ 0x140ba7400
 * name: class_141d65eb0::class_141d65eb0 (vtable); C name class_141d65eb0__ctor
 * 34 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba740d class_141b62698::class_141b62698
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d65eb0 g_141d65eb0 addr|stored
 * constructor candidate of class_141d65eb0 [likely: installs]
 * interface:
 *   signature: void class_141d65eb0__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d65eb0; /* likely: a class, its layout is in types.h */

// 0x140ba7400 class_141d65eb0__ctor (34 bytes)
// likely: that there is no result (heuristic)
void class_141d65eb0__ctor(struct class_141d65eb0 *this)
{
    if (this != NULL) {
        class_141b62698__ctor((struct class_141b62698 *)this);
        this->vt = (void *)&g_141d65eb0;
    }
    return;
}
