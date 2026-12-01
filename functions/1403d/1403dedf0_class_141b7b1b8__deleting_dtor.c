/* class_141b7b1b8::~class_141b7b1b8 (deleting) @ 0x1403dedf0
 * name: class_141b7b1b8::~class_141b7b1b8 (deleting) (vtable); C name class_141b7b1b8__deleting_dtor
 * 158 bytes, 5 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403dee1f (indirect)
 *   0x1403dee2b WaitForSingleObject (import)
 *   0x1403dee35 CloseHandle (import)
 *   0x1403dee51 (indirect)
 *   0x1403dee7b sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7b0b8 g_141b7b0b8 stored
 *   0x141b7b1b8 g_141b7b1b8 stored
 *   0x1424f2850 g_1424f2850 read 8
 * class: class_141b7b1b8 (slot 0 * destructor of class_141b7b1b8 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141b7b1b8 vtable_141b7b1b8 [code]
 * interface:
 *   signature: i64@rax class_141b7b1b8__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7b1e0::vf1 at 0x1403df499, through class_141b7b1b8::vf0 (vf0_deleting_dtor)
 * virtual caller (likely): class_141b7b1b8::vf2 at 0x1403e0800, through class_141b7b1b8::vf0 (vf0_deleting_dtor)
 */
struct class_141b7b1b8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x1c_32 */

// 0x1403dedf0 class_141b7b1b8__deleting_dtor (158 bytes)
// likely: the result (heuristic)
struct class_141b7b1b8 *class_141b7b1b8__deleting_dtor(struct class_141b7b1b8 *this, uint8_t a2)
{
    void *v1, *v2;

    this->vt = (void *)&g_141b7b1b8;
    if (this->f0x10_64 != 0) {
        this->f0x1c_32 = 1;
        v1 = (void *)this->f0x8_64;
        VCALL(v1, 2)(v1) /* likely */;
        WaitForSingleObject(this->f0x10_64, 0xffffffff) /* likely */;
        CloseHandle(this->f0x10_64) /* likely */;
        this->f0x10_64 = 0;
        v2 = *(ptr_u *)&g_1424f2850;
        VCALL(v2, 2)(v2, this->f0x8_64) /* likely */;
        this->f0x8_64 = 0;
        this->f0x1c_32 = 0;
    }
    this->vt = (void *)&g_141b7b0b8;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
