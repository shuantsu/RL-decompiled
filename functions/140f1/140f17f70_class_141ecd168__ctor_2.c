/* class_141ecd168::class_141ecd168 (2) @ 0x140f17f70
 * name: class_141ecd168::class_141ecd168 (2) (vtable); C name class_141ecd168__ctor_2
 * 264 bytes, 3 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f17f81 class_141ecc8e0::class_141ecc8e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ecd168 g_141ecd168 stored
 *   0x141ecd9a0 g_141ecd9a0 stored
 * constructor candidate of class_141ecd168 [likely: installs]
 * interface:
 *   signature: void class_141ecd168__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ecd168; /* likely: a class, its layout is in types.h; fields used here: f0xb18_64, f0xb20_64, f0xb78_64, f0xb80_64, f0xd88_32, f0xd90_64, f0xda8_32, f0xdb0_64, f0xdc8_32, f0xdd0_64, f0xde8_32, f0xdf0_64, f0xe08_32, f0xe10_64, f0xe28_32, f0xe30_64, … (32 in all) */

// 0x140f17f70 class_141ecd168__ctor_2 (264 bytes)
// likely: that there is no result (heuristic)
void class_141ecd168__ctor_2(struct class_141ecd168 *this)
{
    if (this != NULL) {
        class_141ecc8e0__ctor((struct class_141ecc8e0 *)this);
        this->vt = (void *)&g_141ecd168;
        this->class_141c13cf8_base.vt = (void *)&g_141ecd9a0;
        this->f0xb18_64 = 0;
        this->f0xb20_64 = 0;
        this->f0xb78_64 = 0;
        this->f0xb80_64 = 0;
        this->f0xd88_32 = 0;
        this->f0xd90_64 = 0;
        this->f0xda8_32 = 0;
        this->f0xdb0_64 = 0;
        this->f0xdc8_32 = 0;
        this->f0xdd0_64 = 0;
        this->f0xde8_32 = 0;
        this->f0xdf0_64 = 0;
        this->f0xe08_32 = 0;
        this->f0xe10_64 = 0;
        this->f0xe28_32 = 0;
        this->f0xe30_64 = 0;
        this->f0xe48_32 = 0;
        this->f0xe50_64 = 0;
        this->f0xe68_32 = 0;
        this->f0xe70_64 = 0;
        this->f0xe88_32 = 0;
        this->f0xe90_64 = 0;
        this->f0xea8_32 = 0;
        this->f0xeb0_64 = 0;
        this->f0xec8_32 = 0;
        this->f0xed0_64 = 0;
        this->f0xee8_32 = 0;
        this->f0xef0_64 = 0;
        this->f0xf08_32 = 0;
        this->f0xf10_64 = 0;
        this->f0xf28_32 = 0;
        this->f0xf30_64 = 0;
    }
    return;
}
