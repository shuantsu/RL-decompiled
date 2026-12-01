/* class_141eca578::class_141eca578 @ 0x140f19e60
 * name: class_141eca578::class_141eca578 (vtable); C name class_141eca578__ctor
 * 34 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f19e6d class_141eca308::class_141eca308
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141eca578 g_141eca578 addr|stored
 * constructor candidate of class_141eca578 [likely: installs]
 * interface:
 *   signature: void class_141eca578__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eca578; /* likely: a class, its layout is in types.h */

// 0x140f19e60 class_141eca578__ctor (34 bytes)
// likely: that there is no result (heuristic)
void class_141eca578__ctor(struct class_141eca578 *this)
{
    if (this != NULL) {
        class_141eca308__ctor((struct class_141eca308 *)this);
        this->vt = (void *)&g_141eca578;
    }
    return;
}
