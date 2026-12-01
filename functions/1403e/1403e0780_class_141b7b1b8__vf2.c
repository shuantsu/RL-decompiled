/* class_141b7b1b8::vf2 @ 0x1403e0780
 * name: class_141b7b1b8::vf2 (vtable); C name class_141b7b1b8__vf2
 * 157 bytes, 5 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e07ab (indirect)
 *   0x1403e07bc WaitForSingleObject (import)
 *   0x1403e07c6 CloseHandle (import)
 *   0x1403e07e4 (indirect)
 *   0x1403e0800 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f2850 g_1424f2850 read 8
 * class: class_141b7b1b8 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141b7b1b8 vtable_141b7b1b8 [code]
 * interface:
 *   signature: void class_141b7b1b8__vf2(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7b1b8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x1c_32 */

// 0x1403e0780 class_141b7b1b8__vf2 (157 bytes)
// likely: that there is no result (heuristic)
void class_141b7b1b8__vf2(struct class_141b7b1b8 *this, uint32_t a2, uint32_t a3)
{
    void *v1, *v2;

    this->f0x1c_32 = 1;
    v1 = (void *)this->f0x8_64;
    VCALL(v1, 2)(v1) /* likely */;
    if (a2 == 1) {
        WaitForSingleObject(this->f0x10_64, 0xffffffff) /* likely */;
    }
    CloseHandle(this->f0x10_64) /* likely */;
    this->f0x10_64 = 0;
    v2 = *(ptr_u *)&g_1424f2850;
    VCALL(v2, 2)(v2, this->f0x8_64) /* likely */;
    this->f0x8_64 = 0;
    this->f0x1c_32 = 0;
    if (a3 != 0) {
        this->vt->vf0_deleting_dtor(this, 1) /* likely */;
    }
    return;
}
