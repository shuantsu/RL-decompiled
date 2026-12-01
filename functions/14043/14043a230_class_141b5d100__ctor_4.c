/* class_141b5d100::class_141b5d100 (4) @ 0x14043a230
 * name: class_141b5d100::class_141b5d100 (4) (vtable); C name class_141b5d100__ctor_4
 * 281 bytes, 9 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14043a267 sub_1403a8120
 *   0x14043a287 (indirect)
 *   0x14043a2a1 sub_140324820
 *   0x14043a2b4 sub_140438ab0
 *   0x14043a2c0 sub_1402d35a0
 *   0x14043a2d8 sub_140324820
 *   0x14043a2fd (indirect)
 *   0x14043a308 class_141b5d380::class_141b5d380
 *   0x14043a326 sub_1403a8120
 *   0x14043a32e class_141b72ed8::class_141b72ed8 (3)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b5d100 g_141b5d100 stored
 *   0x141b5d378 g_141b5d378 stored
 *   0x141b915d0 g_141b915d0 stored
 *   0x141b918e0 g_141b918e0 stored
 *   0x141b918e8 g_141b918e8 stored
 * constructor candidate of class_141b5d100 [likely: installs]
 * interface:
 *   signature: void class_141b5d100__ctor_4(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5d100; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0xb8_64, f0xc0_64, f0xc8_64, f0x210_64, f0x218_64, f0x290_64 */

// 0x14043a230 class_141b5d100__ctor_4 (281 bytes)
// likely: that there is no result (heuristic)
void class_141b5d100__ctor_4(struct class_141b5d100 *this)
{
    void *v1, *v4;
    uint64_t v2, v3;

    this->vt = (void *)&g_141b915d0;
    this->f0x60_64 = (uint64_t)&g_141b918e0;
    this->f0x68_64 = (uint64_t)&g_141b918e8;
    sub_1403a8120(this);
    v1 = (void *)this->f0x290_64;
    if (v1 != NULL) {
        VCALL(v1, 4)(v1, (uint64_t)v1 != (uint64_t)this + 600) /* likely */;
        this->f0x290_64 = 0;
    }
    this->f0x218_64 = 0;
    v2 = this->f0x210_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x210_64 = 0;
    }
    sub_140438ab0((void *)this + 432);
    sub_1402d35a0((void *)this + 344);
    this->f0xc8_64 = 0;
    v3 = this->f0xc0_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0xc0_64 = 0;
    }
    v4 = (void *)this->f0xb8_64;
    if (v4 != NULL) {
        VCALL(v4, 4)(v4, (uint64_t)v4 != (uint64_t)this + 128) /* likely */;
        this->f0xb8_64 = 0;
    }
    class_141b5d380__ctor((struct class_141b5d380 *)&this->f0x68_64);
    this->vt = (void *)&g_141b5d100;
    this->f0x60_64 = (uint64_t)&g_141b5d378;
    sub_1403a8120(this);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    return;
}
