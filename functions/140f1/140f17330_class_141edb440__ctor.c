/* class_141edb440::class_141edb440 @ 0x140f17330
 * name: class_141edb440::class_141edb440 (vtable); C name class_141edb440__ctor
 * 62 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f1733d class_141eda310::class_141eda310
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141edb440 g_141edb440 stored
 *   0x141edbc80 g_141edbc80 stored
 *   0x141edbc98 g_141edbc98 addr|stored
 * constructor candidate of class_141edb440 [likely: installs]
 * interface:
 *   signature: void class_141edb440__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141edb440; /* likely: a class, its layout is in types.h; fields used here: f0x568_64 */

// 0x140f17330 class_141edb440__ctor (62 bytes)
// likely: that there is no result (heuristic)
void class_141edb440__ctor(struct class_141edb440 *this)
{
    if (this != NULL) {
        class_141eda310__ctor((struct class_141eda310 *)this);
        this->vt = (void *)&g_141edb440;
        this->class_141a62110_base.vt = (void *)&g_141edbc80;
        this->f0x568_64 = (uint64_t)&g_141edbc98;
    }
    return;
}
